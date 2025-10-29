#include <iostream>
#include <cmath>
using namespace std;

const double pi = 3.1416;

double jarak(double x1, double y1, double x2, double y2) {
    double d = sqrt(pow(x2 - x1, 2) + pow(y2 - y1, 2));
    return d;
}

double jarijari(double x1, double y1, double x2, double y2) {
    return jarak(x1,y1,x2,y2);
}

double keliling(double r) {
    return 2 * pi * r;
}

double luas(double r) {
    return pi * pow(r, 2);
}

int main() {
    double x1, y1, x2, y2;
    double r, d, k, l;

    cout << "Aku adalah lingkaran" << endl;

    cout << "Titik pusatku ada di mana? (x1, y1)        : ";
    cin >> x1 >> y1;

    cout << "Aku memiliki titik ujung di mana? (x2, y2) : ";
    cin >> x2 >> y2;

    r = jarijari(x1, y1, x2, y2);
    d = 2 * r;
    k = keliling(r);
    l = luas(r);

    cout << "\nJari-jariku adalah     : " << r << endl;
    cout << "Diameterku adalah      : " << d << endl;
    cout << "Kelilingku adalah      : " << k << endl;
    cout << "Luasku adalah          : " << l << endl;
    cout << endl;

    return 0;
}