// Lab_03_4.cpp
// < Невиняк Софія >
// Лабораторна робота № 3.4
// Розгалуження, задане плоскою фігурою.
// Варіант 21


#include <iostream>
#include <cmath>

using namespace std;

int main()
{
    double R;
    double x;
    double y;

    cout << "Enter R = "; cin >> R;
    cout << "Enter x = "; cin >> x;
    cout << "Enter y = "; cin >> y;

    if (R <= 0.0) {
        cout << "Error: R must be a positive number." << endl;
        return 1;
    }

    if (((x * x + y * y) <= R * R) &&
        (abs(y) <= abs(x)) &&
        (x * y >= 0.0))
    {
        cout << "yes" << endl;
    }
    else
    {
        cout << "no" << endl;
    }

    return 0;
}