#include<iostream>
using namespace std;


int main (){
string name [3];
int grades[3];

   
    for(int i = 0; i < 3 ; i++){
        cout<<"    Student"<<i+1<< endl;
        cout<<"Enter Name "<<i + 1<<":" << endl;
        cin.ignore();
        getline(cin,name[i]);

         cout<<"Enter Grade "<<i + 1<<":" << endl;
        cin>>grades[i];

        
    }

    

         cout<<"====== STUDENT RECORDS ======"<<endl;
         for(int i = 0; i < 3; i++){
       
        cout<<"Student "<<i+1<<endl;
        cout<<"---------------"<<endl;
        cout<<"Name: "<<name[i]<<endl;
        cout<<"Grade: "<<grades[i]<<endl;
        cout<<endl;


    }

        cout<<"====== PASSED STUDENTS ======="<< endl << endl;
            for(int i = 0; i < 3; i++){
                if (grades[i] >= 75){
                     cout<<"Student "<<i+1<<endl;
                     cout<<"---------------"<<endl;
                     cout<<"Name: "<<name[i]<<endl;
                     cout<<"Grade: "<<grades[i]<<endl;
                     cout<<endl;
                }
            }








    return 0;
}