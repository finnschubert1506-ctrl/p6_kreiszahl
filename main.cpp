// ******************************************************************************************
// * Kreiszahl nach leibniz berechen
// *
// * Autor: Finn Schubert
// * Datei: main.cpp
// * Datum: 02.11.2026
// *
// *  Berechnet die Kreiszahl nach der Leibniz-Reihe und gibt die Anzahl der Summanden aus, 
// *  die benötigt werden, um die Kreiszahl auf 6 Nachkommastellen genau zu berechnen.
// *******************************************************************************************

#include "fhswf_service.h"
#include <math.h>
int main() 
{
	do
	{


		//initalisierung der variablen
		double kreiszahl = 0.0;
		int anzahl_summanden, anzahl_s6;

		//eingabe der anzahl der summanden plus fehler auffang
		do
		{
			printf("geben sie die positive anzahl der summanden ein: ");
			scanf("%d", &anzahl_summanden);
			tastaturpuffer_leeren();

		} while (anzahl_summanden <= 0);




		//berechnung der kreiszahl nach leibniz
		for (int i = 0; i < anzahl_summanden; i++)
		{
			if (i % 2 == 0)
			{
				kreiszahl += 1.0 / (2 * i + 1);
			}
			else
			{
				kreiszahl -= 1.0 / (2 * i + 1);
			}

		}
		kreiszahl *= 4.0;

		//ausgabe der kreiszahl mit n summanden
		printf("Kreiszahl mit %d Summanden: %f", anzahl_summanden, kreiszahl);

		// berechnung der anzahl der summanden um die kreiszahl auf 6 nachkommastellen zu berechnen
		kreiszahl = 0.0;
		int j = 0;
		while (round(kreiszahl * 4 * 1000000) != 3141593)
		{
			if (j % 2 == 0)
			{
				kreiszahl += 1.0 / (2 * j + 1);
			}
			else
			{
				kreiszahl -= 1.0 / (2 * j + 1);
			}
			j++;
		}
		anzahl_s6 = j;

		// ausgabe der anzahl der summanden um die kreiszahl auf 6 nachkommastellen zu berechnen
		printf("\nAnzahl der Summanden um Kreiszahl auf 6 Nachkommastellen zu berechnen: %d", anzahl_s6);
		getchar();
		
		
	} 
	while (1);
	return 0;
} 