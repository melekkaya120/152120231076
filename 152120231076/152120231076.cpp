// SORU 1A
//3804 milisaniye sürdü
#include <iostream>
#include <chrono>  
using namespace std;
using namespace std::chrono;  

int main() {
    int m = 5;

   
    auto baslangic = high_resolution_clock::now();

    int* dizi = new int[m];

    cout << m << " tane eleman gir:" << endl;
    for (int i = 0; i < m; i++) {
        cout << i + 1 << ". eleman: ";
        cin >> dizi[i];
    }

    cout << "\nDizinin elemanlari: ";
    for (int i = 0; i < m; i++) {
        cout << dizi[i] << " ";
    }
    cout << endl;

    delete[] dizi;

    
    auto bitis = high_resolution_clock::now();

    
    auto sure = duration_cast<milliseconds>(bitis - baslangic);

    cout << "\nProgramin calisma suresi: " << sure.count() << " milisaniye" << endl;

    return 0;
}
