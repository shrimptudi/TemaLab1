#include <iostream>
using namespace std;
struct Date {
    string nume="Petre", prenume="Ovidiu-Mihail", oras="Buzau", liceu="Liceul Teoretic de Informatica Alexandru Marghiloman", hobbyuri[10]={"Motociclism","Tenis de masa","Bautura","Gaming","Citit"};
    int nr_hobbyuri=5;
}p;
void afisare() {
    cout<<"Nume: "<<p.nume<<"\nPrenume: "<<p.prenume<<"\nOras: "<<p.oras<<"\nLiceu: "<<p.liceu<<"\nHobby-uri:\n";
    for(int i=0; i<p.nr_hobbyuri; i++)
        cout<<" - "<<p.hobbyuri[i]<<"\n";
}
void sortare() {
    for(int i=0; i<p.nr_hobbyuri-1; i++)
        for(int j=0; j<p.nr_hobbyuri-i-1; j++)
            if(p.hobbyuri[j]>p.hobbyuri[j+1]) swap(p.hobbyuri[j], p.hobbyuri[j+1]);
}
int main()
{
    char x;
    cout<<"Afisare date? Y/N \n";
    cin>>x;
    if (x=='Y')
        afisare();
    cout<<"Sortare date? Y/N \n";
    cin>>x;
    if (x=='Y') {
        sortare();
        afisare();
    }
    return 0;
};