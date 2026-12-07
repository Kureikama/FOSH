#include <iostream>
#include <string>
using namespace std;

string answer;
string escape;
string a = "FISH";
string amid = "Fish";
string alow = "fish";
string b = "Y";
string blow = "y";
string c = "Yes";
string clow = "yes";
string d = "";

int answer_number;
int tries = 0;

bool youLose;

void FISH()
{
    cout<<"Now tell me, for 1 MILLION DOLLARS, what is 2 + 2?"<<"\n"<<"Take a guess :3"<<"\n\n";
}
void you_used_majik_wrong()
{
    cout<<"WRONG!! FISH is NOT "<<answer<<"!! You do NOT get the 1 million dollars!! >:(\n";
}
void you_used_majik_wright()
{
    cout<<"Good puppy!! Yes! FISH does equal "<<answer<<"!!! :D\n\n\n\n\n";
}
void try_again()
{
    cout<<"Try again?"<<"\n"<<"Y/N?"<<"\n";
}
int main()
{
    while(tries!=10)
    {
    FISH();
    getline(cin,answer);
    if(answer==a||answer==amid||answer==alow)
    {
        answer_number = 1;
    }
        else if(youLose==true)
    {
        answer_number = 2;
    }
    else
    {
        answer_number = 1283;
    }
        switch(answer_number)
        {
        case 1:
            you_used_majik_wright();
            return 0;
        case 2:
            cout<<"I don't know how you did it, nor do I know why you did it, but you did it, whether out of stupidity or curiosity."<<"\n"<<"If you wanted to know what was at the end, you know now."<<"\n"<<"Goodbye."<<"\n\n\n\n\n\n\n\n\n\n";
            return 0;
        default:
            if(tries<10)
            {
            tries==tries+1;
            you_used_majik_wrong();
            try_again();
            getline(cin,escape);
                if(escape==b||escape==blow||escape==c||escape==clow||escape==d)
                {

                }
                else
                {
                    return 0;

                }
            }
            else
            {
                cout<<"I don't know how you did it, nor do I know why you did it, but you did it, whether out of stupidity or curiosity."<<"\n"<<"If you wanted to know what was at the end, you know now."<<"\n"<<"Goodbye."<<"\n\n\n\n\n\n\n\n\n\n";
                return 0;
            }
        }
    }
}
