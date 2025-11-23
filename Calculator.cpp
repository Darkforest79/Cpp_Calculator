#include <iostream>
#include <ctime>
#include <cmath>


using namespace std;

string Name;
char Antwort;
char Operator;
double c = 299792500;
double pi = 3;
double grav = 10;
double planck = 7 * pow(10,-34);
int Eins;
int Zwei;
int Drei;
int Vier;
int Fuenf;
int Sechs;
int Sieben;
int Acht;
int Neun;
int Zehn;
int temp;

double Konstanten[] = {c, pi, grav, planck};

void calculator();
double Gesamtpreis(double Preise[], int size);
void sort(int array [], int sizeone);
int factorial(int Num);

int main(){

    cout<< "Was ist dein Name?" << '\n';
    cin >> Name;
    cout<< "Dein Name ist " << Name << ". Richtig oder?" << '\n';
    cin >> Antwort;

    switch(Antwort){

            case 'J':
                cout<<"super!" << '\n' << '\n';
                break;

            case 'N':
                cout<<"Wieso nicht? Ach was solls." << '\n' << '\n';
                break;

            return 0;
        }
    
    cout<< sizeof(Konstanten) << " bytes binhaltet der Speicher der Konstanten.\n" << '\n';

    cout<< "Du willst wissen was der Vollpreis ist. Dann gib mehrere Angaben ein (Achtung es geht nur bis zu 5 Variablen!)" << '\n';
                
    double m;
    double n;
    double q;
    double o;
    double p;
    double Endpreis;
    int size;

    cin >> m;
    cin >> n;
    cin >> q;
    cin >> o;
    cin >> p;

    double Preise[] = {m,n,o,p,q};
    size = sizeof(Preise)/sizeof(Preise[0]);
    Endpreis = Gesamtpreis(Preise, size);

    cout<< Endpreis << " $" << '\n' << '\n';

    int array [10];
    int sizeone = sizeof(array)/sizeof(array[0]);
    
    for(int i = 0; i < sizeone; i++){
        cout<< "Geben sie die Zahlen ein, die sie sortieren wollen: " << i + 1 << '\n';
        cin >> temp;
        if(array [i] = -1){
            break;
        }
        else{
            array[i] = temp;
        }
    }

    sort(array, sizeone);

    for(int i = 0; i < sizeone; i++){
        cout<< i << " " << '\n' << '\n';
    }

    do {
        
        calculator();

    }while(true);
        
}

void calculator(){

        for(double Konstante : Konstanten){

            cout<< Konstante << '\n' << '\n';
                
        }

        cout<< "1. Lichtgeschwindigkeit, 2. Pi, 3. Erdbeschleunigung, 4. Plancksches Wirkungsquantum" << '\n' << '\n';

        cout<< "Was wollen wir ausrechnen?" << '\n';
        cin >> Operator;

        switch(Operator){

            case '+':

                double x;
                double y;
                double sum;

                cout<< "Addition soll es sein. Geben sie folgende Variablen ein." << '\n';
            
                cout<< "x = ";
                cin >> x;

                cout<< "y = ";
                cin >> y;

                cout<< "x = " << x << " y = " << y << '\n';
                sum = x + y;

                cout<< "Die Summe beinhaltet: " << sum << '\n' << '\n';
                
                break;

            case '-':

                double d;
                double e;
                double diff;

                cout<< "Subtraktion soll es sein. Geben sie folgende Variablen ein." << '\n';
                
                cout<< "d = ";
                cin >> d;

                cout<< "e = ";
                cin >> e;

                cout<< "x = " << d << " y = " << e << '\n';
                diff = d - e;

            cout<< "Die Differenz beinhaltet: " << diff << '\n' << '\n';

                break;

            case '*':

                double g;
                double k;
                double prod;

                cout<< "Multiplikation soll es sein. Geben sie folgende Variablen ein." << '\n';

                cout<< "g = ";
                cin >> g;

                cout<< "k = ";
                cin >> k;

                cout<< "g = " << g << " k = " << k << '\n';
                prod = g * k;

                cout<< "Der Produkt beinhaltet: " << prod << '\n' << '\n';

                break;

            case '/':

                double h;
                double u;
                double Qout;

                cout<< "Division soll es sein. Geben sie folgende Variablen ein" << '\n';

                cout<< "h = ";
                cin >> h;

                cout<< "u = ";
                cin >> u;

                cout<< "h = " << h << " u = " << u << '\n';
                Qout = h / u;

                cout<< "Das Qoutient beinhaltet: " << Qout << '\n' << '\n';

                break;

            case 'R':

                int Nummer;
                int Ergebnis;

                cout<< "Randomiziert soll es sein. Geben sie folgende Variablen ein" << '\n';
                cin >> Nummer;
                
                srand(time(NULL));

                Ergebnis = (rand() % Nummer) + 1;

                cout<< Ergebnis << '\n';

                break;

            case 'T':

                double a;
                double b;
                double c;

                cout<< "Du willst die Hypotenuse ausrechnen. Geben sie folgenden Messangaben ein: " << '\n';

                cout<< "a = ";
                cin >> a;

                cout<< "b = ";
                cin >> b;

                cout<< "a = " << a << " b = " << b << '\n';
                c = sqrt(pow(a,2) + pow(b,2));

                cout<< "Die Hypotenuse ist " << c << " m lang" << '\n' << '\n';
            
            case 'A':

                char Flaeche;

                cout<< "Die Flaeche soll es sein. Waehlen sie die gewuenschte Flaeche: " << '\n';
                cin >> Flaeche;

                switch(Flaeche){

                    case 'K':

                        double r;
                        double A_K;

                        cout<< "Die Kreisflaeche soll es sein. Geben sie mir den Radius in m an: " << '\n';

                        cout<< "r = "; 
                        cin >> r;

                        A_K = pow(r,2)* Konstanten[1];

                        cout<< "Die Kreisflaeche beinhaltet " << A_K << " m^2" << '\n' << '\n';
                    
                        break;
                    
                    case 'Q':

                        double l;
                        double A_Q;

                        cout<< "Die flaeche des Quadrat soll es sein: Geben sie mir die folgende Angabe in m an: " << '\n';

                        cin >> l;

                        A_Q = pow(l,2);

                        cout<< "Die Flaeche des Quadrats beinhaltet " << A_Q << " m^2" << '\n' << '\n';
                    
                        break;

                    
                }
                
                break;

            case 't':

                double t;
                double s;

                cout<< "Die Zeit soll es sein. Geben sie folgenden Weg in m an: " << '\n';

                cout<< "s = ";
                cin >> s;

                t = s/Konstanten[0];

                cout<< "Die Zeit fuer den Weg beinhaltet " << t << " s" << '\n' << '\n';

            default:

                cout<< "Ich konnte kein Operator in der Art finden, ueberpruefen sie ihre Aufgabe." << '\n' << '\n';
                break;

            case 'F':
                
            int Num;

            cout<< "factoriell soll es sein. Geben sie die gewünschte Zahl ein: \n";

            cin >> Num;

            int pfactorial(Num);

            Num = factorial(Num);

            cout<< "Das factorielle Ergebnis ist " << Num << '\n' << '\n';


        }
}

double Gesamtpreis(double Preise[], int size){

    double Vollpreis;
    
    for(int i = 0; i < size; i++ ){

        Vollpreis += Preise[i];
    }

    return Vollpreis;
}

void sort(int array [], int sizeone){

    int temp;
    for(int i = 0; i < sizeone - 1; i++){
        for(int j = 0; j < sizeone - i - 1; j++){
            if(array[j] > array[j + 1]){
                temp = array [j];
                array[j] = array[j + 1];
                array[j + 1] = temp;
            }
        }
    }

}

int factorial(int Num){
    if (Num > 1){
        return Num * factorial(Num - 1);
    }
    else{
        return 1;
    }
}