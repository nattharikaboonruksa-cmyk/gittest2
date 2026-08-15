#include <iostream>
#include <cmath>
using namespace std;
int main (){
    float a,b,c;
    cout << "Enter the lengths of the two sides adjacent to the right agle\n" ;
    cout << "(a b) : ";
    cin >> a >> b;
    c = sqrt(pow(a,2)+pow(b,2)); //เพื่อหาค่า C
    cout <<"Hypotenus = " << c << endl;
    return(0);
}
