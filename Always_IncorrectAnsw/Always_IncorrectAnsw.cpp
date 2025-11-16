#include <iostream>
using namespace std;

int main() {
    int childMax, teenMax, adultMax, age;
    int errors = 0;

    // Child
    while (true) {
        cout << "Enter max age for child: ";
        cin >> childMax;

        if (cin.fail() || childMax <= 0) {
            cin.clear();
            cin.ignore(10000, '\n');
            cout << "Invalid. Try again.\n";
            errors++;
        }
        else break;

        if (errors >= 10) {
            cout << "You are mocking the system.\n";
            return 0;
        }
    }

    // Teen
    while (true) {
        cout << "Enter max age for teenager: ";
        cin >> teenMax;

        if (cin.fail() || teenMax <= childMax) {
            cin.clear();
            cin.ignore(10000, '\n');
            cout << "Invalid. Try again.\n";
            errors++;
        }
        else break;

        if (errors >= 10) {
            cout << "You are mocking the system.\n";
            return 0;
        }
    }

    // Adult
    while (true) {
        cout << "Enter max age for adult: ";
        cin >> adultMax;

        if (cin.fail() || adultMax <= teenMax) {
            cin.clear();
            cin.ignore(10000, '\n');
            cout << "Invalid. Try again.\n";
            errors++;
        }
        else break;

        if (errors >= 10) {
            cout << "You are mocking the system.\n";
            return 0;
        }
    }

    // Age
    while (true) {
        cout << "Enter person's age: ";
        cin >> age;

        if (cin.fail() || age < 0 || age > adultMax) {
            cin.clear();
            cin.ignore(10000, '\n');
            cout << "Invalid. Try again.\n";
            errors++;
        }
        else break;

        if (errors >= 10) {
            cout << "You are mocking the system.\n";
            return 0;
        }
    }

    // Result
    if (age <= childMax) cout << "Result: child\n";
    else if (age <= teenMax) cout << "Result: teenager\n";
    else cout << "Result: adult\n";

    return 0;
}