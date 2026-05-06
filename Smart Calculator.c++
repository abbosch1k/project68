#include <iostream>
using namespace std;

int main() {
    double a, b;
    int choice;

    cout << "=== Smart Calculator ===" << endl;
    cout << "1. Add (+)" << endl;
    cout << "2. Subtract (-)" << endl;
    cout << "3. Multiply (*)" << endl;
    cout << "4. Divide (/)" << endl;
    cout << "Choose: ";
    cin >> choice;

    cout << "Enter first number: ";
    cin >> a;
    cout << "Enter second number: ";
    cin >> b;

    switch(choice) {
        case 1:
            cout << "Result: " << a + b;
            break;
        case 2:
            cout << "Result: " << a - b;
            break;
        case 3:
            cout << "Result: " << a * b;
            break;
        case 4:
            if(b != 0)
                cout << "Result: " << a / b;
            else
                cout << "Error: Division by zero!";
            break;
        default:
            cout << "Invalid choice!";
    }

    return 0;
}
