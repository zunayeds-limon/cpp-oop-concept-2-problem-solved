#include <iostream>
using namespace std;

class Account {
private:
    int accountNumber;
    float openingBalance;
    float depositAmount;
    float withdrawAmount;

public:
    void input() {
        cin >> accountNumber >> openingBalance >> depositAmount >> withdrawAmount;
    }

    float finalBalance() {
        return openingBalance + depositAmount - withdrawAmount;
    }

    void display() {
        cout << "Account Number : " << accountNumber << endl;
        cout << "Final Balance : " << finalBalance() << endl;
    }

    int getAccountNumber() {
        return accountNumber;
    }
};

int main() {
    Account a[4];

    // Input for 4 accounts
    for (int i = 0; i < 4; i++) {
        a[i].input();
    }

    float maxBalance = a[0].finalBalance();
    int maxIndex = 0;

    // Display + find highest balance
    for (int i = 0; i < 4; i++) {
        a[i].display();

        if (a[i].finalBalance() > maxBalance) {
            maxBalance = a[i].finalBalance();
            maxIndex = i;
        }
    }

    cout << "Highest Final Balance : " << maxBalance << endl;
    cout << "Account Number : " << a[maxIndex].getAccountNumber() << endl;

    return 0;
}