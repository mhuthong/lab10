#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

int main() {
    double loan, rate, payment_per_year;

    cout << "Enter initial loan: ";
    cin >> loan;
    cout << "Enter interest rate per year (%): ";
    cin >> rate;
    cout << "Enter amount you can pay per year: ";
    cin >> payment_per_year;

    cout << setw(13) << left << "EndOfYear#";
    cout << setw(13) << left << "PrevBalance";
    cout << setw(13) << left << "Interest";
    cout << setw(13) << left << "Total";
    cout << setw(13) << left << "Payment";
    cout << setw(13) << left << "NewBalance";
    cout << "\n";

    cout << fixed << setprecision(2);

    int year = 1;
    double prev_balance = loan;

    while (prev_balance > 0.005) {
        double interest = prev_balance * (rate / 100.0);
        double total = prev_balance + interest;
        double payment = (total < payment_per_year) ? total : payment_per_year;
        double new_balance = total - payment;

        if (new_balance < 0.005) {
            new_balance = 0.0;
        }

        cout << setw(13) << left << year;
        cout << setw(13) << left << prev_balance;
        cout << setw(13) << left << interest;
        cout << setw(13) << left << total;
        cout << setw(13) << left << payment;
        cout << setw(13) << left << new_balance;
        cout << "\n";

        prev_balance = new_balance;
        year++;
    }

    return 0;
}