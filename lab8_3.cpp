#include<iostream>
using namespace std;

char before(char x){
    char out;
    if(x == 'A'){
        out = 'Z'-(x-'A');
    }else if(x>= 'A' && x <= 'Z'){
        out = x -1;
    }else{
        return '0';
    }
    return out;
}


int main(){
	//Test Case
	cout << before('A') << "\n";
	cout << before('B') << "\n";
	cout << before('P') << "\n";
	cout << before('T') << "\n";
	cout << before('Z') << "\n";
	cout << before('a') << "\n";
	cout << before('0') << "\n";
	cout << before('c') << "\n";
	return 0;
}
