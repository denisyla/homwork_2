#include <iostream>
#include <cmath>
using namespace std;

int main() {
    double v, a;
    cin >> v >> a;
    cout << (v*v*sin(2*a*M_PI/180))/9.81;
    return 0;
}
