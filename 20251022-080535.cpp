#include <iostream>
using namespace std;

int main() {
    double hoursWorked, hourlyRate, salary;

    // Get the number of hours worked
    cout << "Enter the number of hours worked: ";
    cin >> hoursWorked;

    // Get the hourly rate
    cout << "Enter the hourly rate: ";
    cin >> hourlyRate;

    // Calculate the salary
    salary = hoursWorked * hourlyRate;

    // Display the salary
    cout << "Salary: $" << salary << endl;

    return 0;
}