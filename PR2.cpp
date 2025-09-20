#include <iostream>
using namespace std;

int main()
{
    double x;   // вхідний параметр
    double z1;  // результат обчислення 1-го виразу
    double z2;  // результат обчислення 2-го виразу

    cout << "x = ";
    cin >> x;

    // Варіант 1 (закоментовано)
    // z1 = 2 * x;

    // Варіант 2 (активний)
    z2 = x + x;

    cout << endl;

    // cout << "z1 = " << z1 << endl;
    cout << "z2 = " << z2 << endl;

    cin.get();
    return 0;
}
