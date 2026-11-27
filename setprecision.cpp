#include <iostream>
#include <iomanip>
using namespace std;
int main(){
    double pi = 3.1419265;
    double x = 123.5678;

    cout << pi << endl;
    cout << x << endl;
    cout << "-----------------" << endl;
    cout << setprecision(3) << pi << endl;
    cout << setprecision(3) << x << endl;
    cout << "-----------------" << endl;
    cout << fixed << setprecision(3) << endl;
    cout << pi <<endl;
    cout << x << endl;
    cout << 2.3 << endl;
    cout << 16 << endl;
    cout << "-----------------" << endl;
    cout << defaultfloat << setprecision(6);
    cout << pi << endl;
    cout << x << endl;

    return 0;
}