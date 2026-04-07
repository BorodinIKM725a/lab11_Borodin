#include <iostream>
using namespace std;

int main() {
    double a, b, * pa = &a, * pb = &b;

    cout << "Vvedit a ta b: ";
    cin >> a >> b;

    if (*pa > *pb) 
    {
        *pa += 3;
        *pb /= 3;
    }
    else 
    {
        *pa /= 2;
        *pb += 3;
    }

    cout << "a = " << a << "\nb = " << b;
}