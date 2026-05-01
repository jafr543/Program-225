#include <iostream>
#include <string>
#include <ctime>
#include <vector>

using namespace std;

short EnterNumber(string massage)
{
short Number;
cout << massage;
cin >> Number;
return Number;
}

bool IsLeapyear(short Year)
{
    return(Year%400==0) || (Year%4==0 && Year%100!=0);
}

short daysinMonth(short month,short year)
{
    if(month<1 || month>12)
    return 0;

    short arr31[12]={31,28,31,30,31,30,31,31,30,31,30,31};

    return (month==2)? (IsLeapyear(year)? 29 : 28) : (month=arr31[month-1]);
}

struct stDate
{
    short Year;
    short Month;
    short Day;

};

struct stPeriods
{
    stDate DateSt;
    stDate DateEn;
};

vector<string> SplitString(string S1, string Delim)
{
vector<string> vString;
short pos = 0;
string sWord;

while ((pos = S1.find(Delim)) != std::string::npos)
{
sWord = S1.substr(0, pos);
if (sWord != "")
{
vString.push_back(sWord);
}
S1.erase(0, pos + Delim.length());
}
if (S1 != "")
{
vString.push_back(S1);
}
return vString;
}

string ReplaceWordinSting(string S1,string WordtoReplace,string sRepalceTo)
{
    short pos = S1.find(WordtoReplace);
    while(pos!=std::string::npos)
    {
          S1 = S1.replace(pos, WordtoReplace.length(),sRepalceTo);

               pos = S1.find(WordtoReplace);
    }

    return S1;
}

string DateToString(stDate Date)
{
return to_string(Date.Day) + "/" + to_string(Date.Month) +
"/" + to_string(Date.Year);
}

stDate StringToDate(string DateString)
{
stDate Date;
vector <string> vDate;
vDate = SplitString(DateString, "/");
Date.Day = stoi(vDate[0]);
Date.Month = stoi(vDate[1]);
Date.Year = stoi(vDate[2]);
return Date;
}

string ReadStringDate(string Message)
{
string DateString;
cout << Message;
getline(cin >> ws, DateString);
return DateString;

}

string FormateDate(stDate Date,string Formate = "dd/mm/yyyy")
{
    string FormatedDate="";
    FormatedDate = ReplaceWordinSting(Formate,"dd",to_string(Date.Day));
    FormatedDate = ReplaceWordinSting(FormatedDate,"mm",to_string(Date.Month));
    FormatedDate = ReplaceWordinSting(FormatedDate,"yyyy",to_string(Date.Year));

    return FormatedDate;
}

int main()
{
    string sDate = ReadStringDate("Pleas Enter Date dd/mm/yyyy? ");

    stDate Date = StringToDate(sDate);

    cout << "\n" << FormateDate(Date);
    cout << "\n" << FormateDate(Date,"yyyy/dd/mm");
    cout << "\n" << FormateDate(Date,"mm/dd/yyyy");
    cout << "\n" << FormateDate(Date,"mm-dd-yyyy");
    cout << "\n" << FormateDate(Date,"dd-mm-yyyy");


    cout << "\n" << FormateDate(Date,"Day:dd, Month:mm, Year:yyyy");


system("pause>0");

}
