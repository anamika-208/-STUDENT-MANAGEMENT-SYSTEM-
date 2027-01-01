#include<iostream>
#include <iomanip>
#include<string>
using namespace std;
int main(){

cout<<"****  STUDENT MANAGEMENT SYSTEM  ****"<<endl;

string name[50];
int roll[50];
float marks[50];
int count=0;

int choice;

do {
cout<<"1. Add Students"<<endl;
cout<<"2. Display Students"<<endl;
cout<<"3. search Students"<<endl;
cout<<"4. Update Students"<<endl;
cout<<"5. Delete Students"<<endl;
cout<<"6. Exiting..."<<endl;

cout<<"Enter your choice : ";
cin>>choice;

switch(choice){
case 1: { cout << "Add Students" << endl;
          if(count >= 50) {
          cout << "Student limit reached!" << endl;
          break;
        }

         cout << "Enter student name : ";
         cin.ignore();
         getline(cin, name[count]);

        int newRoll;
        bool duplicate;
       do {
        duplicate = false;
        cout << "Enter roll number : ";
        cin >> newRoll;
        for(int i = 0; i < count; i++) {
        if(roll[i] == newRoll) {
        duplicate = true;
        cout << "Roll number already exists! Try again." << endl;
        break;
        }
        }
        } 
        while(duplicate == true);
        roll[count] = newRoll;
        cout << "Enter marks : ";
        cin >> marks[count];
        count++;
        cout << "Student added successfully!" << endl;
        break;
            }
break;


case 2: {
         cout << "\nDisplay Students" << endl;
         cout << left
         << setw(10) << "Index"
         << setw(22) << "Name"
         << setw(12) << "Roll No."
         << setw(10) << "Marks" << endl;
         cout << "-----------------------------------------------" << endl;
         for(int i = 0; i < count; i++)
        {
         cout << left
              << setw(10) << i
              << setw(22) << name[i]
              << setw(12) << roll[i]
              << setw(10) << marks[i] << endl;
        }
        break;
        }
break;

case 3: {cout<<"search Student "<<endl;
        int searchRoll;
        bool found=false;
        cout<<"Enter roll number : ";
        cin>>searchRoll;
        for(int j=0; j<count;j++){
        if(roll[j]==searchRoll){
        cout<<"name : "<<name[j]<<endl;
        cout<<"roll no. : "<<roll[j]<<endl;
        cout<<"marks : "<<marks[j]<<endl;
        found=true;
        break;
        }
        }
        if(found==true){
                cout<<"student found"<<endl;
        }
        else{
                cout<<"student not found"<<endl;
        }
         }
break;


case 4:{ cout<<"Update Students"<<endl;
        int updateRoll;
        int index=-1;
        bool found=false;
        cout<<"Enter roll nummber : ";
        cin>>updateRoll;
        for(int j=0; j<count;j++){
        if(roll[j]==updateRoll){
        cout<<"name : "<<name[j]<<endl;
        cout<<"roll no. : "<<roll[j]<<endl;
        cout<<"marks : "<<marks[j]<<endl;
        found=true;
        index=j;
        break;
        }
        }
        if(found==true){
        float newMarks;
        cout<<"Enter updated Marks : ";
        cin>>newMarks;
        marks[index]=newMarks;
        cout<<"Student Infomation Updated Successfully ! "<<endl;
        cout<<"name : "<<name[index]<<endl;
        cout<<"roll no. : "<<roll[index]<<endl;
        cout<<"Updated marks : "<<marks[index]<<endl;

        }
        else{
                cout<<"student not found"<<endl;
        }
        
        }
break;


case 5: {cout<<"Delete Students"<<endl;
        int deletedRoll;
        bool found=false;
        int deletedIndex=-1;
        cout<<"Enter roll number : ";
        cin>>deletedRoll;
        // Searching loop
        for(int j=0; j<count; j++){
        if(deletedRoll==roll[j]){
        deletedIndex=j;
        found=true;
        break;}
        }
        
        if(found==true){
        // Shifting loop
        for(int j=deletedIndex; j<count-1; j++){
        name[j]=name[j+1];
        roll[j]=roll[j+1];
        marks[j]=marks[j+1];
        }
        count--;
        cout << "\nUpdated Student List\n";
        cout << left
             << setw(10) << "Index"
             << setw(22) << "Name"
             << setw(12) << "Roll No."
             << setw(10) << "Marks" << endl;
       cout << "-----------------------------------------------" << endl;
       for(int j = 0; j < count; j++)
       {
        cout << left
             << setw(10) << j
             << setw(22) << name[j]
             << setw(12) << roll[j]
             << setw(10) << marks[j] << endl;
        }
        }
        else{cout<<"student not found"<<endl;}
        }
break;


case 6: cout<<"Exiting..."<<endl;
break;
default: cout<<"Invalid choice"<<endl;

}


}while(choice!=6);
cout<<count<<endl;
return 0;
}
