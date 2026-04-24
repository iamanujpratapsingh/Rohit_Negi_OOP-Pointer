#include <bits/stdc++.h>
using namespace std;


class Student{
    private:  //Bydefult
    // public:// Access Modifier

        string name;
        int age, roll_no;
        string grade;
        
     //Function Getter and Setter
    public:
        void setname(string s){
            name = s;
        }

   

};


int main(){
    Student S1;
    S1.name = "Anuj";
    S1.age = 10;
    S1.roll_no = 21;
    S1.grade = "A+";

    cout << S1.name << "\t"; 

    Student S2;
    S2.name = "Mohit";
    S2.age = 44;
    S2.roll_no = 29;
    S2.grade = "B+";

    cout << S2.name;

    


    return 0;
}