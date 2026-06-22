#include <iostream>
#include <cstdlib>
#include <ctime>
#include <cstring>
using namespace std;

string getPassword(int length) {
    string password="";
    string characters ="qwertyuiopasdfghjklzxcvbnmQWERTYUIOPASDFGHJKLZXCVBNM!@#$%^&*";
    int charSize= characters.size();
    srand(time(0));
    int randomIndex;
    for (int i=0; i<length; i++){
        randomIndex= rand()%charSize;
        password= password + characters [randomIndex];

    }
    return password;
}

int main(){
    int length;
    cout<< "Enter password length::"<<endl;
    cin>> length;
    string password = getPassword(length);
    cout << "generated password::" << password;
    return 0;
}