#include <iostream>
using namespace std;
int main(){
    string first_name;
    string* address = &first_name; //ค่าที่เก็บใน First_name แต่ใช้ address ในการเข้าถึง
    cout <<"Please enter your firstname :  ";
    cin >> first_name;
    cout <<"Hello,"<<first_name << "!\n";

    cout << "Stored at address   : " << &first_name << "\n";
    cout << "Value from address  : " << *address << "\n";
    return(0);
}