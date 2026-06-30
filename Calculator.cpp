#include <iostream>
#include <vector>
#include <iomanip>
#include <string>
#include <cmath>
using namespace std;

static int ID = 1;

enum eOperation {
    Exit = 0, Add = 1, Sub = 2, Multi = 3,
    Div = 4, Modulus = 5, Power = 6,
    Sqrt = 7, Percentage = 8, Average = 9,
    OpHis = 10, FindOp = 11
};

struct sOpInfo
{
    eOperation TypeOp = eOperation::Add;
    vector<short>Numbers;
    float result = 0;
    bool Error = false;
    short IdOperation = 1;
    bool Find = false;
};

eOperation ReadChoice()
{
    short Choice = 0; cin >> Choice;

    return eOperation(Choice);
}

void GoBackToMainMenuCalculator()
{
    cout << "\n\nPress Any Key For Go Back To Main Menu Calculator ...";
    system("pause>0");
    system("cls");
}

void ExitScreen()
{
    system("cls");
    cout << "\n============================\n";
    cout << "\tGood Luck!";
    cout << "\n============================\n\n";

    cout << "Do You Liked This Calculator Program ? Y/N ? ";
    char YN = 'Y'; cin >> YN;
    if (YN == 'Y' || YN == 'y')
    {
        cout << "\nThank You (:\n\n";
    }
    else
    {
        cout << "\nNo Proplem ):\n\n";
    }

}

string OperationToChar(eOperation Op)
{
    string CharOp[] = { "+","-","*","/","%","^","(sqrt) ","(Prc) % ","Avg" };
    return CharOp[Op - 1];
}

sOpInfo AddScreen(eOperation Op)
{
    system("cls");
    cout << "\n----------------------------------------------------\n";
    cout << "\t\t::Add Screen::\n";
    cout << "\n----------------------------------------------------\n";

    sOpInfo InfoOp;
    cout << "Enter How Many Numbers Do You Want To Add ? ";
    int Num = 0; cin >> Num;
    cout << endl << endl;

    cout << "Start Input The Number ...\n\n";
    int Counter = 0, InputNumbers = 0;

    cout << "Start ..\n";
    for (int i = 1; i <= Num; i++)
    {

        cin >> InputNumbers;
        InfoOp.Numbers.push_back(InputNumbers);

        cout << "  " << OperationToChar(Op) << endl;
        Counter += InputNumbers;
    }
    cout << "________\n";
    cout << Counter << endl;

    InfoOp.TypeOp = Op;
    InfoOp.result = Counter;
    return InfoOp;
}

sOpInfo SubScreen(eOperation Op)
{
    system("cls");
    cout << "\n----------------------------------------------------\n";
    cout << "\t\t::Sub Screen::\n";
    cout << "\n----------------------------------------------------\n";

    sOpInfo InfoOp;
    cout << "Enter How Many Numbers Do You Want To Sub ? ";
    int Num = 0; cin >> Num;
    cout << endl << endl;

    cout << "Start Input The Number ...\n\n";
    int Counter = 0, InputNumbers = 0;

    cout << "Start ..\n";

    cin >> InputNumbers;
    Counter = InputNumbers;//لكي يخزن اول رقم في الكاونتر ومن ثم يطرح من الرقم الجديد
    InfoOp.Numbers.push_back(InputNumbers);

    for (int i = 1; i < Num; i++)
    {
        cout << "  " << OperationToChar(Op) << endl;
        cin >> InputNumbers;

        InfoOp.Numbers.push_back(InputNumbers);
        Counter -= InputNumbers;
    }

    cout << "________\n";
    cout << Counter << endl;

    InfoOp.TypeOp = Op;
    InfoOp.result = Counter;
    return InfoOp;
}

sOpInfo MultiScreen(eOperation Op)
{
    system("cls");
    cout << "\n----------------------------------------------------\n";
    cout << "\t\t::Multi Screen::\n";
    cout << "\n----------------------------------------------------\n";

    sOpInfo InfoOp;
    cout << "Enter How Many Numbers Do You Want To Multi Numbers ? ";
    int Num = 0; cin >> Num;
    cout << endl << endl;

    cout << "Start Input The Number ...\n\n";
    int Counter = 1, InputNumbers = 1;

    cout << "Start ..\n";
    for (int i = 1; i <= Num; i++)
    {

        cin >> InputNumbers;
        InfoOp.Numbers.push_back(InputNumbers);

        cout << "  " << OperationToChar(Op) << endl;
        Counter *= InputNumbers;
    }
    cout << "________\n";
    cout << Counter << endl;

    InfoOp.TypeOp = Op;
    InfoOp.result = Counter;
    return InfoOp;
}

sOpInfo DivScreen(eOperation Op)
{
    system("cls");
    cout << "\n----------------------------------------------------\n";
    cout << "\t\t::Div Screen::\n";
    cout << "\n----------------------------------------------------\n";

    sOpInfo InfoOp;
    cout << "Enter How Many Numbers Do You Want To Div ? ";
    int Num = 0; cin >> Num;
    cout << endl << endl;

    cout << "Start Input The Number ...\n\n";
    int Counter = 0, InputNumbers = 0;

    cout << "Start ..\n";

    cin >> InputNumbers;
    Counter = InputNumbers;//لكي يخزن اول رقم في الكاونتر ومن ثم يقسم الرقم الجديد
    InfoOp.Numbers.push_back(InputNumbers);

    for (int i = 1; i < Num; i++)
    {
        cout << "  " << OperationToChar(Op) << endl;
        cin >> InputNumbers;
        if (InputNumbers != 0)
            InfoOp.Numbers.push_back(InputNumbers);
        else
        {
            cout << "Error ...\n";
            InfoOp.Error = true;
            return  InfoOp;
        }
        Counter /= InputNumbers;
    }

    cout << "________\n";
    cout << Counter << endl;

    InfoOp.TypeOp = Op;
    InfoOp.result = Counter;
    return InfoOp;
}

sOpInfo ModulusScreen(eOperation Op)
{
    system("cls");
    cout << "\n----------------------------------------------------\n";
    cout << "\t\t::Modulus Screen::\n";
    cout << "\n----------------------------------------------------\n";

    cout << "\nStart Input The Number ...\n\n";
    int InputNumber1 = 1, InputNumber2 = 1;

    sOpInfo InfoOp;
    cout << "Start ..\n";
    cin >> InputNumber1;
    cout << "  " << OperationToChar(Op) << endl;
    cin >> InputNumber2;

    InfoOp.result = InputNumber1 % InputNumber2;
    cout << "________\n";
    cout << InfoOp.result << endl;

    InfoOp.Numbers.push_back(InputNumber1);
    InfoOp.Numbers.push_back(InputNumber2);

    InfoOp.TypeOp = Op;

    return InfoOp;
}

sOpInfo PowerScreen(eOperation Op)
{

    system("cls");
    cout << "\n----------------------------------------------------\n";
    cout << "\t\t::Power Screen::\n";
    cout << "----------------------------------------------------\n";


    sOpInfo InfoOp;
    cout << "Enter Number Do You Want To power it ? ";
    int Number = 0; cin >> Number;
    cout << endl;
    InfoOp.Numbers.push_back(Number);

    cout << "Enter Power ? ";
    short Power = 1; cin >> Power;
    InfoOp.Numbers.push_back(Power);


    int Result = 1;
    for (int i = 1; i <= Power; i++)
    {
        Result *= Number;
    }
    cout << endl << endl;
    cout << Number << OperationToChar(Op) << Power << " = " << Result << endl;

    InfoOp.result = Result;
    InfoOp.TypeOp = Op;

    return InfoOp;
}

sOpInfo SqrtScreen(eOperation Op)
{
    system("cls");
    cout << "\n----------------------------------------------------\n";
    cout << "\t\t::Sqrt Screen::\n";
    cout << "----------------------------------------------------\n";


    sOpInfo InfoOp;
    cout << "Enter Number Do You Want To Sqrt it ? ";
    float Number = 0; cin >> Number;
    cout << endl;
    InfoOp.Numbers.push_back(Number);

    if (Number < 0)
    {
        cout << "Error ...\n";
        InfoOp.Error = true;
        return  InfoOp;
    }

    float Result = sqrt(Number);

    cout << "\n\nSqrt(" << Number << ") = " << Result << endl << endl;

    InfoOp.result = Result;
    InfoOp.TypeOp = Op;

    return InfoOp;
}

sOpInfo PercentageScreen(eOperation Op)
{
    system("cls");
    cout << "\n----------------------------------------------------\n";
    cout << "\t\t::Percentage Screen::\n";
    cout << "----------------------------------------------------\n";


    sOpInfo InfoOp;
    cout << "Enter Total Number To Percentage ? ";
    float Total = 0; cin >> Total;
    cout << endl;
    InfoOp.Numbers.push_back(Total);

    cout << "Enter Part Number To Percentage ? ";
    float Part = 0; cin >> Part;
    cout << endl;
    InfoOp.Numbers.push_back(Part);

    float Percentage = (Part * 100) / Total;
    cout << "Percentage = " << Percentage << "%" << endl;

    InfoOp.TypeOp = Op;
    InfoOp.result = Percentage;

    return InfoOp;
}

sOpInfo AverageScreen(eOperation Op)
{
    system("cls");
    cout << "\n----------------------------------------------------\n";
    cout << "\t\t::Average Screen::\n";
    cout << "----------------------------------------------------\n";


    sOpInfo InfoOp;
    cout << "Enter How Many Numbers Do You Want To Average ? ";
    int Num = 0; cin >> Num;
    cout << endl << endl;

    cout << "Start Input The Number ...\n\n";
    int Counter = 0, InputNumbers = 0;

    cout << "Start ..\n";
    for (int i = 1; i <= Num; i++)
    {
        cout << i << ": ";
        cin >> InputNumbers;
        InfoOp.Numbers.push_back(InputNumbers);

        Counter += InputNumbers;
        cout << endl;
    }
    int Average = Counter / Num;
    cout << "\n\nAverage Is : " << Average << endl;

    InfoOp.TypeOp = Op;
    InfoOp.result = Average;
    return InfoOp;
}

sOpInfo FindOperationFromID(vector<sOpInfo>& vOpInfo, short ID)
{
    sOpInfo Info1;
    for (sOpInfo& Info : vOpInfo)
    {
        if (Info.IdOperation == ID)
        {
            Info.Find = true;
            cout << endl;
            return Info;
        }
    }

    cout << "Does'nt Found This ID ...\n";
    return Info1;

}

string NumbersWithSpace(sOpInfo& Info)
{
    string Numbers = "";
    for (int i = 0; i < Info.Numbers.size(); i++)
    {
        Numbers += to_string(Info.Numbers[i]) + OperationToChar(Info.TypeOp);
    }

    return Numbers.substr(0, (Numbers.size() - 1));
}

sOpInfo FindScreen(vector<sOpInfo>& vOpInfo)
{
    system("cls");
    cout << "\n----------------------------------------------------\n";
    cout << "\t\t::Find Screen::\n";
    cout << "----------------------------------------------------\n";

    short ID2 = 0;
    cout << "Enter ID To Search ? "; cin >> ID2;

    cout << endl;
    sOpInfo FindInfo = FindOperationFromID(vOpInfo, ID2);

    if (FindInfo.Find == true)
    {
        float FindResult = FindInfo.result;
        cout << "\nThe Result Of This ID Is : " << FindResult << endl;
        cout << "The Numbers Of This ID Is : " << NumbersWithSpace(FindInfo) << endl;
        cout << "The Operation Of This ID Is : " << OperationToChar(FindInfo.TypeOp) << endl;
        return FindInfo;
    }
    return FindInfo;
}

void MenuHistoryScreen(vector<sOpInfo>& vOpInfo)
{
    system("cls");
    cout << "\n----------------------------------------------------\n";
    cout << "\t\t::Screen History Operation::\n";
    cout << "----------------------------------------------------\n";
    cout << "                   List Of (" << vOpInfo.size() << ") Operations" << endl;
    cout << "                   ----------------------                   \n";

    cout << "\n__________________________________________________________________________________________\n";
    cout << "| " << left << setw(25) << "ID Operation";
    cout << "| " << left << setw(15) << "Operation Type";
    cout << "| " << left << setw(30) << "Numbers / Operations";
    cout << "| " << left << setw(12) << "Result" << "|";
    cout << "\n|_________________________________________________________________________________________|\n";


    for (sOpInfo& Info : vOpInfo)
    {
        if (!Info.Error)
        {
            if (Info.TypeOp >= eOperation::Add && Info.TypeOp <= eOperation::Power)
            {
                cout << "| " << left << setw(23);
                printf("%02d", (Info.IdOperation = ::ID++));
                cout << "";
                cout << "| " << left << setw(15) << OperationToChar(Info.TypeOp);
                cout << "| " << left << setw(30) << NumbersWithSpace(Info);
                cout << "| " << left << setw(12) << Info.result << "|" << endl;
            }
            else
            {
                cout << "| " << left << setw(23);
                printf("%02d", (Info.IdOperation = ::ID++));
                cout << "";
                cout << "| " << left << setw(15) << OperationToChar(Info.TypeOp);
                cout << "| " << left << setw(30) << Info.Numbers[0];
                cout << "| " << left << setw(12) << Info.result << "|" << endl;
            }
        }

    }
    cout << "|_________________________________________________________________________________________|";


}

void ChoiceClient(vector<sOpInfo>& vOpInfo, eOperation Op)
{
    switch (Op)
    {
    case eOperation::Exit:
        ExitScreen();
        break;
    case eOperation::Add:
        vOpInfo.push_back(AddScreen(Op));
        GoBackToMainMenuCalculator();
        break;
    case eOperation::Sub:
        vOpInfo.push_back(SubScreen(Op));
        GoBackToMainMenuCalculator();
        break;
    case eOperation::Multi:
        vOpInfo.push_back(MultiScreen(Op));
        GoBackToMainMenuCalculator();
        break;
    case eOperation::Div:
        vOpInfo.push_back(DivScreen(Op));
        GoBackToMainMenuCalculator();
        break;
    case eOperation::Modulus:
        vOpInfo.push_back(ModulusScreen(Op));
        GoBackToMainMenuCalculator();
        break;
    case eOperation::Power:
        vOpInfo.push_back(PowerScreen(Op));
        GoBackToMainMenuCalculator();
        break;
    case eOperation::Sqrt:
        vOpInfo.push_back(SqrtScreen(Op));
        GoBackToMainMenuCalculator();
        break;
    case eOperation::Percentage:
        vOpInfo.push_back(PercentageScreen(Op));
        GoBackToMainMenuCalculator();
        break;
    case eOperation::Average:
        vOpInfo.push_back(AverageScreen(Op));
        GoBackToMainMenuCalculator();
        break;
    case eOperation::OpHis:
        MenuHistoryScreen(vOpInfo);
        GoBackToMainMenuCalculator();
        break;
    case eOperation::FindOp:
        FindScreen(vOpInfo);
        GoBackToMainMenuCalculator();
        break;
    default:
        GoBackToMainMenuCalculator();
        break;
    }
}

void MenuChoiceCalculator(vector<sOpInfo>& vOpInfo)
{
    cout << "\n====================================================\n";

    cout << "\t\t::Operation Menu::\n";

    cout << "  [0]Exit\n";//خروج
    cout << "  [1]Add (+)\n";//حمع  
    cout << "  [2]Subtract (-)\n";//طرح
    cout << "  [3]Multiplication (*)\n";//ضرب
    cout << "  [4]Divison (/)\n";//قسمة
    cout << "  [5]Modulus (%)\n";//باقي
    cout << "  [6]Power (^)\n";//قوة
    cout << "  [7]Sqrt (sqrt)\n";//جذر
    cout << "  [8]Percentage (%P)\n";//النسبة المئوية
    cout << "  [9]Average (Avg)\n";//المتوسط الحسابي
    cout << "  [10]Operations History\n\n";//تاريخ العمليات
    cout << "  [11]Find Number From ID Operation\n";

    cout << "\n====================================================\n";
    cout << "Input Operation Type 1 - 10 ? ";

}

int main()
{
    eOperation Op;
    vector<sOpInfo>vOpInfo;

    do
    {
        system("cls");
        MenuChoiceCalculator(vOpInfo);

        Op = ReadChoice();

        ChoiceClient(vOpInfo, Op);

    } while (Op != eOperation::Exit);

}