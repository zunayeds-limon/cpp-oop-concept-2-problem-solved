#include <iostream>
using namespace std;

class Subscriber {
private:
    int subscriberID;
    float callMinutes;
    float internetGB;

public:
    void input() {
        cin >> subscriberID >> callMinutes >> internetGB;
    }

    float calculateBill() {
        return (callMinutes * 1.50) + (internetGB * 100);
    }

    void display() {
        cout << "Subscriber ID : " << subscriberID << endl;
        cout << "Monthly Bill : " << calculateBill() << endl;
    }

    int getID() {
        return subscriberID;
    }
};

int main() {
    Subscriber s[5];

    // Input for 5 subscribers
    for (int i = 0; i < 5; i++) {
        s[i].input();
    }

    float maxBill = s[0].calculateBill();
    int maxIndex = 0;

    // Display + find highest bill
    for (int i = 0; i < 5; i++) {
        s[i].display();

        if (s[i].calculateBill() > maxBill) {
            maxBill = s[i].calculateBill();
            maxIndex = i;
        }
    }

    cout << "Highest Monthly Bill : " << maxBill << endl;
    cout << "Subscriber ID : " << s[maxIndex].getID() << endl;

    return 0;
}