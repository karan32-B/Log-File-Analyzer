#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
#include <fstream>

using namespace std;

string toLower(string str){
    transform(str.begin(),str.end(), str.begin(), ::tolower);
    return str;
}

int main(){
    ifstream file("login.txt");

    if(!file){
        cout<<"File is not found!"<<endl;
        return 1;
    }

    string Line;
    int errorCount = 0, warningCount = 0, infoCount = 0;
    int lineNumber = 0;

    vector<int>errorLine;

    while(getline(file,Line)){
        lineNumber++;
        string lowerLine = toLower(Line);

        // count error

        if(lowerLine.find("error")!=string::npos){
            errorCount++;
            errorLine.push_back(lineNumber);
        }
        // count warning

        else if(lowerLine.find("warning")!=string::npos){
            warningCount++;
        }
        //count info

        else if(lowerLine.find("info")!=string::npos){
            infoCount++;
        }
    }
    file.close();

    // counts display
 
    cout<<"Total Error Count : "<<errorCount<<endl;
    cout<<"Total Warning Count : "<<warningCount<<endl;
    cout<<"Total INFO Count : "<<infoCount<<endl;

    // find Most frequent type
    
    cout<<"Most frequent type:";
    if(errorCount>=warningCount && errorCount>=infoCount){
        cout<<"Error"<<endl;
    }else if(warningCount>=errorCount && warningCount>=infoCount){
        cout<<"WARNING"<<endl;
    }else{
        cout<<"INFO"<<endl;
    }

    // show where the error occurs in the line with line numbers
    
    cout<<"Error found at line Numbers:";

    for(int num : errorLine){
        // cout<<num<<",";
        if(num>=2){
            cout<<num<<",";
        }
        
    }
    cout<<"."<<endl;

    cout<<endl;

    // cout<<endl;
    return 0;
    
}