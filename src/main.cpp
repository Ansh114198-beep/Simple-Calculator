#include <iostream>
#include <limits>

using namespace std;

int add(int a, int b) { return a + b; }
int sub(int a, int b) { return a - b; }
int mul(int a, int b) { return a * b; }
int divide_int(int a, int b) { return a / b; }
int modulo(int a, int b) { return a % b; }

void clear_stdin() {
    cin.clear();
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
}

int main() {
    cout << "Simple Calculator (integers)\n";
    while (true) {
        cout << "\nChoose an operation:\n";
        cout << "1) Add\n2) Subtract\n3) Multiply\n4) Divide\n5) Modulo\n6) Exit\n";
        cout << "Enter choice (1-6): ";

        int choice;
        if (!(cin >> choice)) {
            cout << "Invalid input. Please enter a number between 1 and 6.\n";
            clear_stdin();
            continue;
        }

        if (choice == 6) {
            cout << "Goodbye!\n";
            break;
        }

        if (choice < 1 || choice > 6) {
            cout << "Please choose a valid option (1-6).\n";
            continue;
        }

        int a, b;
        cout << "Enter first integer: ";
        if (!(cin >> a)) {
            cout << "Invalid integer input.\n";
            clear_stdin();
            continue;
        }
        cout << "Enter second integer: ";
        if (!(cin >> b)) {
            cout << "Invalid integer input.\n";
            clear_stdin();
            continue;
        }

        switch (choice) {
            case 1:
                cout << a << " + " << b << " = " << add(a, b) << "\n";
                break;
            case 2:
                cout << a << " - " << b << " = " << sub(a, b) << "\n";
                break;
            case 3:
                cout << a << " * " << b << " = " << mul(a, b) << "\n";
                break;
            case 4:
                if (b == 0) {
                    cout << "Error: Division by zero is not allowed.\n";
                } else {
                    cout << a << " / " << b << " = " << divide_int(a, b) << "\n";
                }
                break;
            case 5:
                if (b == 0) {
                    cout << "Error: Modulo by zero is not allowed.\n";
                } else {
                    cout << a << " % " << b << " = " << modulo(a, b) << "\n";
                }
                break;
            default:
                cout << "Unknown option.\n";
                break;
        }
    }
    return 0;
}
