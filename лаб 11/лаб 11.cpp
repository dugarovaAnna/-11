#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    int x, y;
    cin >> x;
    cin >> y;
    float z;
    z = x / ((y / 100.) * (y / 100.));
    cout << fixed << setprecision(2) << z;
    return 0;
}