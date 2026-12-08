Celsius to Fahrenheit Conversion in C++
Formula: F = (C × 9/5) + 32
C++ Code
#include <iostream>
using namespace std;
int main() {
    double celsius, fahrenheit;
    cout << "Enter temperature in Celsius: ";
    cin >> celsius;
    fahrenheit = (celsius * 9.0 / 5.0) + 32;
    cout << "Temperature in Fahrenheit: " << fahrenheit;
    return 0;
}
Simple explanation
1. double celsius, fahrenheit; creates two variables that can store decimal numbers.
2. cin collects the temperature entered by the user.
3. The formula converts the Celsius value into Fahrenheit.
4. cout displays the converted temperature.
Example
If the user enters 25°C:
F = (25 × 9/5) + 32 = 45 + 32 = 77°F
Output
Enter temperature in Celsius: 25
Temperature in Fahrenheit: 77
Why use double? The double data type can store decimal values such as 25.5, unlike an integer,
which stores whole numbers.