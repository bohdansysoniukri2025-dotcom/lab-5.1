// Lab 5_1 (Варіант 24)
#include <iostream>
#include <cmath> 
using namespace std;

double f(const double a);

int main()
{
    double x, y;
    cout << "x = "; cin >> x;
    cout << "y = "; cin >> y;

    //(f(3) + f(x+1) + 1) / (1 - f^2(y+1))
    double result = (f(3) + f(x + 1) + 1) / (1 - pow(f(y + 1), 2));

    cout << "result = " << result << endl;
    return 0;
}

double f(const double a) // f(a) = (a^2 + 1) / (sin^2(a) + 1)
{
    return (a * a + 1) / (pow(sin(a), 2) + 1);
}