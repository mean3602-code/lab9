/*
"Enter your age: "
"Enter your height: "
"Enter your bounty: "
"Your character = "
"Zoro"
"Sanji"
"Usopp"
"Chopper"
"Franky"
"Brook"
"Jinbe"
*/
#include <iostream>
using namespace std;
int main(){
    long long age;
    long long h;
    long long b;
    cout << "Enter your age: ";
    cin >> age;
    if(age <= 25){
        cout << "Enter your height: ";
        cin >> h;
        if(h < 100){
            cout << "Your character = Chopper";
            return 0;
        }
        else if(h < 180){
            cout << "Your character = Usopp";
            return 0;
        }
        else{
            cout << "Enter your bounty: ";
            cin >> b;
            if(b <= 1100000000){
                cout << "Your character = Sanji";
            }
            else{
                cout << "Your character = Zoro";
            }
        }
    }
    else if(age <= 60){
        cout << "Enter your bounty: ";
        cin >> b;
        if(b > 500000000){
            cout << "Your character = Jinbe";
        }
        else cout << "Your character = Franky";
    }
    else{
        cout << "Your character = Brook";
    }
}