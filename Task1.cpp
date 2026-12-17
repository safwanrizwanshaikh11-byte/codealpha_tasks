#include <iomanip>
#include <iostream>
using namespace std;

float calculateGPA(float totalPoints, int totalCredit) {

    if (totalCredit == 0) {
        return 0;
    }

    return totalPoints / totalCredit;
}


int main(){

	cout << "==============================="<<endl;
    cout << "        CGPA CALCULATOR       "<<endl;
    cout << "==============================="<<endl;
    
    int courses;
    string name;
    int semester;
    int rollNum;
    cout << "Enter your name: ";
    getline(cin,name);

    cout <<"Enter Your Roll Number: ";
    cin >> rollNum;

    cout <<"Enter your Semester (1-8) ";
    cin >> semester;
    if(semester < 0 || semester > 8){
        cout <<"Invaild Number of Semester! ";
    }else{
    cout <<"Enter your courses: ";
    cin>> courses;
}
    if (courses <= 0){
    	cout << "Invalid Number Of Courses! "<< endl;
    	
	return 0;
}

float grade[courses];
int credithours [courses];

float totalpoints = 0;
int totalcredit = 0;

for(int i = 0; i < courses; i++){
	cout << "\n Courses: "<< i + 1<<endl;
	
	cout << "Enter Grade point (0-4) "<<endl;
	cin >> grade[i];
	    if(grade[i] < 0 || grade[i] > 4){
        cout << "Invalid input!"<<endl;
        return 0;
}
cout<<"Enter credit Hours: ";
cin >> credithours[i];
if (credithours[i] <= 0){
	cout<< "Invalid credit hours! "<< endl;
	return 0;
}
totalpoints += grade[i]*credithours[i];
totalcredit += credithours[i];
	
}
    float gpa = calculateGPA(totalpoints, totalcredit);
string letterGrade;
string  status;
    if(gpa > 3.5){
      status = "Excellent! ";
      letterGrade = "A";

    }else if(gpa > 3){
        status = " Very Good! ";
        letterGrade = "B";
    }else if(gpa){
        status = "Good!";
        letterGrade = "c";
    }

    else{
        status = "Need Improvement!";
        letterGrade ="Fail";
    }

    cout << "\n==================================" << endl;
    cout << "            Final Report            " << endl;
      cout << "==================================" << endl;

    
	cout << fixed << setprecision(2);
    for(int i = 0; i < courses; i++){
    	cout<<"Courses "<<i+1
    	<< "| Grade: "<< grade[i]
    		<< "| Credit Hours: " <<credithours[i]
    		<< endl;
	}
    cout << "Total Courses: " << courses <<endl;
	cout << "Total Credit Hours: "<< totalcredit << endl;
	cout << "Total Grade Points: "<< totalpoints << endl;
	cout << "Student Name: "<<name<<endl;
    cout << "Student Roll Number: "<<rollNum<<endl;
    cout << "Student semseter: "<<semester<<endl;
    cout << "Student Status: " <<status<<endl;
    cout << "Student Gradre: "<<letterGrade<<endl;
	cout << "Your GPA "<< gpa <<endl;
	
    cout << "==================================" << endl;
 
   return 0;
}



