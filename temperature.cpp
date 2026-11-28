#include <iostream>
using namespace std;

int main() {
    // Declare variables as double for decimal precision
    double celsius, fahrenheit;

    // Prompt the user for input
    cout << "Enter temperature in Celsius: ";
    cin >> celsius;

    // Conversion formula: F = (C * 9/5) + 32
    fahrenheit = (celsius * 9.0 / 5.0) + 32.0;

    // Display the result
    cout << celsius << " Celsius is equal to " << fahrenheit << " Fahrenheit." << endl;

    return 0;
}