#include <iostream>

constexpr int N_ELEMENTS = 100;

int main()
{
    int *b = new int[N_ELEMENTS];                       //NELEMENTS-->N_ELEMENTS
    std::cout << "1-100 ertekek duplazasa" << std::endl;//'1-100 ertekek duplazasa'-->std::cout << "1-100 ertekek duplazasa" << std::endl;
    int osszeg=0;                                       //kiegészítés a törtszám esélye miatt
    for (int i = 0; i<N_ELEMENTS;i++)                   //int i=0;-->int i=0; i<N_ELEMENTS;i++
    {
        b[i] = (i+1) * 2;                               //b[i] = i * 2;-->b[i] = (i+1) * 2;
        std::cout << "Ertek:" << b[i] <<std::endl;      //std::cout << "Ertek:"-->std::cout << "Ertek:" << b[i] <<std::endl;
        osszeg += b[i];                                  //atlag += b[i]-->atlag += b[i];
    }                                                   //A második és harmadik for ciklust összevontam az elsővel, mert felesleges ismétlés lenne többször lefuttatni egy for ciklust. Technikailag ez nem feltétlen egs hiba, de inkább kijavítottam
    /*for (int i = 0; i<N_ELEMENTS; i++)                //int i = 0; i; i++-->int i = 0; i<N_ELEMENTS; i++
    {
        std::cout << "Ertek:" <<b[i] <<std::endl;       //std::cout << "Ertek:"-->std::cout << "Ertek:" << b[i] <<std::endl;                   
    }*/    
    std::cout << "Atlag szamitasa: " << std::endl;
    double atlag=static_cast<double>(osszeg) / N_ELEMENTS;//int atlag=0; -->double atlag=static_cast<double>(osszeg) / N_ELEMENTS;   Ez nem feltétlen hiba a jelenlegi szituációban, viszont előfordulhat, hogy az átlag számításánál nem osztható maradék nélkül az összeg, ezért törtszámot kapunk                                 
    /*for (int i = 0; i < N_ELEMENTS; i++)              //int i = 0; i < N_ELEMENTS, i++-->int i = 0; i < N_ELEMENTS; i++
    {
        atlag += b[i];                                  //atlag += b[i]-->atlag += b[i];
    }*/
    /*atlag /= N_ELEMENTS;*/
    std::cout << "Atlag: " << atlag << std::endl;
    delete[] b;                                         //Plusz sor került be, ahol a memória felszabadul
    
    std::cout<<"Extra kiiratás a git házi feladathoz"<<std::endl;
    return 0;
}
