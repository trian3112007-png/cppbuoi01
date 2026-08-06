#include <iostream>
#include <string>
using namespace std ;
int main() {
    string Hoten , Lophoc ;
    cout << "Nhap ho ten:";
    getline(cin,Hoten) ;
    cout << "Nhap lop hoc:";
    getline(cin, Lophoc) ;
    cout << "Xin chao, "<< Hoten <<', lop '<<Lophoc<<'!';
    return 0; 
}