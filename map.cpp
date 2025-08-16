#include <iostream>
#include <unordered_map>
using namespace std;

int main(){
    // creation
    unordered_map<string, int> mapping;

    // insertion
    pair<string , int > p = make_pair("Ujjwal" , 24);
    pair<string , int> q("Dipansh" , 21);
    pair<string , int> r;
    r.first = "Sahil" ;
    r.second = 20 ;

    // insertion
    mapping.insert(p);
    mapping.insert(q);
    mapping.insert(r);
    mapping["Anand"] = 24;
    // access
    cout<<"Size of map :" << mapping.size() << endl;
    cout<<mapping.at("Ujjwal")<<endl;
    cout<<mapping["Sahil"]<<endl;
    cout<<mapping["Anand"]<<endl;
    // Searching
    cout<<mapping.count("ujjwal")<<endl;

    if(mapping.find("ahil") != mapping.end()){
        cout<<"Found"<<endl;
    }else{
        cout<<"Not found"<<endl;
    }

    return 0;
}