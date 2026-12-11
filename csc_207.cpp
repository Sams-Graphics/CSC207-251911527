#include <iostream>
using namespace std;

int main() {
    double Fahrenheit, Celsius;
    
    cout << "Enter temperature in Celsius: " << endl;
    cin >> Celsius;

    Fahrenheit = (Celsius * (9.0 / 5.0)) + 32.0;

    cout << "The temperature in Fahrenheit: " << Fahrenheit << " F" << endl;

    return 0;
}