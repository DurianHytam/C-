#include <iostream>
#include <iomanip> //presicion for floating num
#include <limits>
using namespace std;

void lihatSaldo(double saldo);
double deposit();
double withdraw(double saldo);

int main(){
    
    double saldo = 0;
    int pilihan = 0;

    
    do
    {
        cout << "\n*****WELCOME*****\n";
        cout << "1. Lihat Saldo\n";
        cout << "2. Deposit\n";
        cout << "3. Withdraw\n";
        cout << "4. Keluar\n";
        cout << "*****************\n";
        cout << "Pilihan : ";
        cin >> pilihan;
        cout << '\n';

        cin.clear();
        fflush(stdin); //clear input buffer
        
        switch(pilihan){
        case 1: lihatSaldo(saldo);
                break;
        case 2: saldo += deposit();
                lihatSaldo(saldo);
                break;
        case 3: saldo -= withdraw(saldo);
                //lihatSaldo(saldo);
                break;
        case 4: cout << "*******************Terimakasih Sudah Berkunjung*******************\n";
        default : "Pilihan tidak valid!\n";
    }
    } while (pilihan != 4);
    
    return 0;
}
void lihatSaldo(double saldo){
    cout << "Jumlah saldo yang anda punya : Rp" << saldo;
};
double deposit(){
    double jumlah = 0;

    cout << "Masukan nominal deposit : ";
    cin >> jumlah;

    if (jumlah > 0){
        return jumlah;
    }
    else{
        cout << "Nominal tidak valid!\n";
        return 0;
    }
      
};
double withdraw(double saldo){

    double jumlah = 0;

    cout << "Nominal yang akan ditarik : ";
    cin >> jumlah;

    if(jumlah > saldo){
        cout << "Saldo anda tidak mencukupi :(\n";
        cout << "Jumlah saldo anda hanya : Rp" << saldo << endl;
        return 0;
    }
    else if(jumlah <= 0){
        cout << "Nominal tidak valid! TOLOL";
        return 0;
    }
    else{
        cout << "Anda telah menarik uang sejumlah : Rp" << jumlah << endl;
        cout << "Sisa saldo anda adalah : Rp" << saldo - jumlah << endl;
        return jumlah;
    }


};
