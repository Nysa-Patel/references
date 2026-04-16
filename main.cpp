#include <iostream>
using namespace std;
#include <algorithm> // Required for transform
#include <cctype>
#include <random>

void addStuff(string& lowerstring) {
    transform(lowerstring.begin(), lowerstring.end(), lowerstring.begin(),
                   [](unsigned char c){ return tolower(c); });
}

void multiply(int& multiplynumber){
    multiplynumber *= 2;
}

int valuerandom(int x){
    random_device rd;
    mt19937 gen(rd());
    uniform_int_distribution<> distrib(1, 100);
    x += distrib(gen);
    return x;

}

int main(){
    //problem 1
    int number;
    int usernum;
    string regstring= "USERNAME";
    addStuff(regstring);
    cout << regstring << endl;

    //problem 2
    cout << "Enter an integer: ";
    cin >> number;
    multiply(number);
    cout << number << endl;
    
    //problem 3
    cout << "Enter an integer: ";
    cin >> usernum;
    int newnumber = valuerandom(usernum);
    cout << "New: " << newnumber;
   
}
