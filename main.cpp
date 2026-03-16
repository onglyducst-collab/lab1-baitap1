#include <iostream>
#include <cmath>
using namespace std;

int UCLN(int a, int b) {
    a = abs(a);
    b = abs(b);
    while (b != 0) {
        int r = a % b;
        a = b;
        b = r;
    }
    return a;
}
struct phanso {
    int tu;
    int mau;
};
int main() {
    phanso ps;
    cin >> ps.tu >> ps.mau;
    if (ps.mau == 0) {
        cout << "Mau so khong hop le";
        return 0;
    }
    if (ps.tu == 0) {
        cout << "0";
        return 0;
    }
    int c = UCLN(ps.tu, ps.mau);
    ps.tu /= c;
    ps.mau /= c;
    if (ps.mau < 0) {
        ps.tu = -ps.tu;
        ps.mau = -ps.mau;
    }
    cout << ps.tu << "/" << ps.mau;
    return 0;
}
