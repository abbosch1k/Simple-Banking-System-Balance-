#include <iostream>
using namespace std;

int main() {
    double balance = 100;
    cout << "Your balance: $" << balance << "\n";
    cout << "Withdraw amount: ";
    double w; cin >> w;
    if(w<=balance) { balance-=w; cout << "New balance: $" << balance; }
    else cout << "Not enough money!";
}
