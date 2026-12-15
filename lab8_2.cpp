#include <iostream>
#include <string>
using namespace std;

int main(){

    string name;
    cout << "Fahsai: Sawadee ka...Can you tell me your name?" << endl;
    cout << "?????: ";
    getline(cin,name);

    long int id;
    cout << "Fahsai: Wow!!! " << name << " is a really cool name." << endl;
    cout << "Fahsai: I think you are an Engineering student. What is your student ID?" << endl;
    cout << name << ": ";
    cin >> id;
    long int GEAR = (id / 10000000) - 12;
    cout << "Fahsai: I think you may be GEAR " << GEAR << ". I have a free movie ticket for you." << endl;
    cout << "Fahsai: Let's go to the cinema together!!!" << endl;
    cout << "Fahsai: What movie do you want to watch?" << endl;
    string movie;
    cout << name << ": ";
    cin.ignore();
    getline(cin,movie);
    
    cout << "Fahsai: So....which day are you free to go with me?" << endl;
    string day;
    cout << name << ": ";
    getline(cin,day);
    cout << "Fahsai: " << day << "....that is OK!!! I'm looking forward to watching " << movie << " with you." << endl;
    string quote;
    cout << name << ": ";
    cin.ignore();
    getline(cin,quote);
    cout << "Fahsai: 555+ see you " << day << ". Bye Bye \\(^ ^)/";

    return 0;
}