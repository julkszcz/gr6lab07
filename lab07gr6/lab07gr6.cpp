
#include <iostream>
using namespace std;

int main()
{
    //zad 2.1
    /*
    const int size = 3;
    int tab[size] = { 10, 20, 30 }; 

    for (int i = 0; i < size; i++); {
        cout << "Indeks: " << i << "  wartosc w tab:" << tab[i] << endl;
    }
    
    int* ptr[size];
    for(int i = 0; i < size; i++) {
        ptr[i] = &tab[i];
    }
    
   */
    // zadania 6.2

    //zad 1
    /*
    int liczba;
    int* wsk = &liczba;
    
    cout << "Podaj wartosc ";
    cin >> *wsk;

    cout << "wartość zmiennej: " << liczba << endl;
    cout << "Wartość przed wskaznikem: " << *wsk << endl;

    return 0;
    
    */

    //zad 2
    /*
    int jakas_tablica[10] = { 0 };
    int*wsk;
    wsk = jakas_tablica; 
    wsk = &jakas_tablica[0]; 
    int i;

    for (i = 0; i < 7; i++) {
        wsk++;
        
    }
    for (i = 1; i <= 77; i++) {

 (*wsk)++;
    }


        cout << jakas_tablica[7] << endl;

    return 0;
    */

    // zad 3

    int roz_tab;
    float tab[roz_tab];

    cout << "Jaki rozmiar tablicy potrzebujesz ?" << endl;
    cin >> roz_tab << endl;

    float* wsk;





}