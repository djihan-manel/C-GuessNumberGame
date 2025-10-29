//---------------------------------------------------------------------------

#include <vcl.h>
#pragma hdrstop

#include "Unit4.h"
//---------------------------------------------------------------------------
#pragma package(smart_init)
#pragma resource "*.dfm"
TForm4 *Form4;
//---------------------------------------------------------------------------
__fastcall TForm4::TForm4(TComponent* Owner)
	: TForm(Owner)
{
}
//---------------------------------------------------------------------------



void __fastcall TForm4::BtRejouerClick(TObject *Sender)
{
   Randomize();
    NombreSecret = random(100) + 1;
    Essais = 0;
	LbMessage->Caption = "";
	LbEssais->Caption = "Nomber:0";
	EdNombre->Clear();
	EdNombre->SetFocus();
}
//---------------------------------------------------------------------------


void __fastcall TForm4::FormCreate(TObject *Sender)
{
	   Randomize();
	NombreSecret = random(100) + 1;
	Essais = 0;
	LbMessage->Caption = "";
	LbEssais->Caption = "Nomber:0" ;
}
//---------------------------------------------------------------------------

void __fastcall TForm4::Button1Click(TObject *Sender)
{
try
    {
		int Proposition = StrToInt(EdNombre->Text);
		Essais++;
		LbEssais->Caption = "Nomber0: " + IntToStr(Essais);

        if (Proposition < NombreSecret)
        {
			LbMessage->Caption = "Le nomber petiter!";
		}
		else if (Proposition > NombreSecret)
        {
			LbMessage->Caption = "Le nomber groned!";
		}
        else
        {
			LbMessage->Caption =
				"bien juset " + IntToStr(Essais) + " encour.";
		}
    }
    catch(...)
    {
		ShowMessage("Donne moi le nomber joust!");
	}

	EdNombre->Clear();
	EdNombre->SetFocus();

}
//---------------------------------------------------------------------------

