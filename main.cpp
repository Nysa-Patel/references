#include <iostream>
using namespace std;

void addStuff(string& lowerstring) {
    transform(lowerstring.begin(), lowerstring.end(), lowerstring.begin(),
                   [](unsigned char c){ return tolower(c); });
}

void multiply(int& multiplynumber){
    multiplynumber *= 2;
}

int main(){
    //problem 1
    int number;
    string regstring= "USERNAME";
    addStuff(regstring);
    cout << regstring;

    //problem 2
    cout << "Enter an integer: ";
    cin >> number;
    multiply(number);
    cout << number;

}
