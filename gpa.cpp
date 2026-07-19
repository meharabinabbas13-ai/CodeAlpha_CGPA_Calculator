#include<iostream>
#include<string>
using namespace std;

int main() {
    int number;
    string name;
    float grade;
    int credit;
    float gradepoints;
    float totalgradepoints = 0;
    float totalcredithours = 0;
    float GPA;
    float CGPA; 

    float prevCredithours, prevCGPA, prevGradepoints;
    
    cout << "Enter your total credit hours completed before this semester: ";
    cin >> prevCredithours;
    cout << "Enter your CGPA before this semester (enter 0 if this is your first semester): ";
    cin >> prevCGPA;
    cin.ignore();
    
    prevGradepoints = prevCGPA * prevCredithours;

    cout<<"The number of courses are ";
    cin >> number;
    cin.ignore();

    for(int i=1; i<=number ; i++){
    
    cout<<"The name of the subject is ";
    getline(cin, name);    
    cout<<"The grade in this subject is ";
    cin>>grade;
    cout<<"The credit hours for the subject is ";
    cin>>credit;
    cin.ignore();

    gradepoints = grade*credit;
    cout<<"Subject: "<<name<<" | Grade: "<<grade<<" | Grade Points: "<<gradepoints<<endl;

    totalgradepoints += gradepoints;
    totalcredithours += credit;

    
}
    GPA = totalgradepoints/totalcredithours;
    float overallGradepoints = prevGradepoints + totalgradepoints;
    float overallCredithours = prevCredithours + totalcredithours;
    CGPA = overallGradepoints/overallCredithours;

    if(GPA>4&&CGPA>4){
        cout<<"The information you have provide is not right please check again and provide the correct information";
    }
    else{
    cout<<"\n----This semester summary----"<<endl;
    cout<<"The total grade points in this semester are "<<totalgradepoints<<endl;
    cout<<"The total credit hours in this semester are "<<totalcredithours<<endl;
    cout<<"The GPA in this semester is "<<GPA<<endl;
    
    cout<<"\n-----Overall Summary----"<<endl;
    cout<<"The overall credit hours are "<<overallCredithours<<endl;
    cout<<"The CGPA you have got is "<<CGPA<<endl;}
return 0;
}