#include<iostream>
using namespace std;

int main(){
	int p,q,jumlah;
	char pilih;
	
	cout <<"kalkulator sederhana"<<endl;
	cout<<"a.penjumlahan"<<endl;
	cout<<"b.pengurangan"<<endl;
	cout<<"c.perkalian"<<endl;
	cout<<"d.pembagian"<<endl;
	
	cout<<"masukan oprasi bilangan: ";
	cin>>pilih;
	
	cout<<"masukan angka : ";
	cin>>p;
	cout<<"masukan angka lagi: ";
	cin>>q;
	
	if(pilih=='a'){
		jumlah=p+q; 
		
		cout<<"hasil penjumlahan dari "<<p<<" + "<<q<<" = "<<jumlah;
	}
	else if(pilih=='b'){
		jumlah=p-q; 
		
		cout<<"hasil pengurangan dari "<<p<<" - "<<q<<" = "<<jumlah;
    }
    else if(pilih=='c'){
		jumlah=p*q; 
		
		cout<<"hasil perkalian dari "<<p<<" x "<<q<<" = "<<jumlah;
    }
    else if(pilih=='d'){
		jumlah=p/q; 
		
		cout<<"hasil pembagian dari "<<p<<" : "<<q<<" = "<<jumlah;
    }
    else{
    	cout<<"masukan pilihan yang sudah di sediakan";
	}
}