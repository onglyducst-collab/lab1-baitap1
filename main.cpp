#include <iostream>
#include <cmath>
using namespace std;

/*
    Hàm UCLN
    Chức năng: tìm ước chung lớn nhất của hai số nguyên bằng thuật toán Euclid
    Đầu vào: a, b hai số nguyên
    Đầu ra: giá trị ước chung lớn nhất của a và b
*/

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

/*
    Cấu trúc phanso
    Chức năng: lưu trữ một phân số gồm tử số và mẫu số
*/

struct phanso {
    int tu;
    int mau;
};

/*
    Hàm main
    Chức năng: nhập một phân số, kiểm tra mẫu số hợp lệ, rút gọn phân số và in ra kết quả.
    Đầu vào: tử số và mẫu số của phân số
    Đầu ra: phân số sau khi rút gọn
*/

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
