#include <iostream>
#include <unordered_map>
using namespace std;

int main(){
    unordered_map<char , int> mapping;
    string n = "Ujjwal Anand";
    for(int i=0 ; i < n.length() ; i++){
        char ch = n[i];
        mapping[ch]++;
    }
    

    for(auto i : mapping){
        cout << i.first << " -> " << i.second << endl;
    }

}