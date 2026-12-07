
#include <iostream>
#include <fstream>

using namespace std;

// Створення бінарного файлу дійсних чисел
void CreateBIN(char* fname)
{
    ofstream fout(fname, ios::binary);

    double x;
    char ch;

    do
    {
        cout << "Enter a real number: ";
        cin >> x;

        fout.write((char*)&x, sizeof(x));

        cout << "Continue? (y/n): ";
        cin >> ch;
    } while (ch == 'y' || ch == 'Y');

    fout.close();
}

// Виведення вмісту бінарного файлу
void PrintBIN(char* fname)
{
    ifstream fin(fname, ios::binary);

    double x;

    cout << "\nFile \"" << fname << "\":\n";

    while (fin.read((char*)&x, sizeof(x)))
    {
        cout << x << endl;
    }

    fin.close();
}

// Переписування додатних чисел у новий файл
void ProcessBIN1(char* fname, char* gname)
{
    ifstream f(fname, ios::binary);
    ofstream g(gname, ios::binary);

    double x;

    while (f.read((char*)&x, sizeof(x)))
    {
        if (x > 0)
        {
            g.write((char*)&x, sizeof(x));
        }
    }

    f.close();
    g.close();
}

int main()
{
    char fname[100];
    char gname[100];

    cout << "Enter the name of the source file: ";
    cin >> fname;

    cout << "Enter the name of the result file: ";
    cin >> gname;

    CreateBIN(fname);

    cout << "\nSource file:";
    PrintBIN(fname);

    ProcessBIN1(fname, gname);

    cout << "\nResult file:";
    PrintBIN(gname);

    return 0;
}

