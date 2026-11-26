// Simple Calculator in C++
// The user enters two numbers and chooses an operation:
// addition, subtraction, multiplication or division.

#include <iostream>
#include <limits>
#include <cstdlib>

using namespace std;

// Reads a valid number from the user (handles non-numeric input)
double readNumber(const string &prompt) {
    double value;
    while (true) {
        cout << prompt;
        if (cin >> value) {
            return value;
        }
        if (cin.eof()) {                                     // input stream closed
            cout << "\nNo more input. Exiting.\n";
            exit(0);
        }
        cout << "Invalid input! Please enter a valid number.\n";
        cin.clear();                                         // reset error state
        cin.ignore(numeric_limits<streamsize>::max(), '\n'); // discard bad input
    }
}

// Reads a valid operator (+, -, *, /) from the user
char readOperator() {
    char op;
    while (true) {
        cout << "Choose an operation (+, -, *, /): ";
        if (cin >> op) {
            if (op == '+' || op == '-' || op == '*' || op == '/') {
                return op;
            }
            cout << "Invalid operation! Please choose +, -, * or /.\n";
        } else {
            if (cin.eof()) {
                cout << "\nNo more input. Exiting.\n";
                exit(0);
            }
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
        }
    }
}

void calculate() {
    double num1 = readNumber("\nEnter first number: ");
    double num2 = readNumber("Enter second number: ");
    char op = readOperator();

    cout << "\nResult: ";
    switch (op) {
        case '+':
            cout << num1 << " + " << num2 << " = " << num1 + num2 << "\n";
            break;
        case '-':
            cout << num1 << " - " << num2 << " = " << num1 - num2 << "\n";
            break;
        case '*':
            cout << num1 << " * " << num2 << " = " << num1 * num2 << "\n";
            break;
        case '/':
            if (num2 == 0) {
                cout << "Error! Division by zero is not allowed.\n";
            } else {
                cout << num1 << " / " << num2 << " = " << num1 / num2 << "\n";
            }
            break;
    }
}

int main() {
    char again;

    cout << "=====================================\n";
    cout << "        WELCOME TO THE CALCULATOR    \n";
    cout << "=====================================\n";

    do {
        calculate();

        cout << "\nDo you want to calculate again? (y/n): ";
        cin >> again;
    } while (again == 'y' || again == 'Y');

    cout << "\nThanks for using the calculator. Goodbye!\n";
    return 0;
}
