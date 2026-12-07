/*
 * XREFs of SepFoldAntiTamperRelaxationIfeo
 * Callers:
 *     SeConstructAntiTamperPolicy
 * Callees:
 *     SepFoldAntiTamperRelaxation
 */

void __fastcall SepFoldAntiTamperRelaxationIfeo(_BYTE *a1, _BYTE *a2, char a3, char a4)
{
  char v5; // r8
  char v6; // r9

  v5 = 1;
  if ( a3 == 1 )
  {
    v6 = a4 == 0;
  }
  else if ( a3 == 2 )
  {
    v6 = a4 != 0;
  }
  else
  {
    v6 = 0;
    v5 = 0;
  }
  SepFoldAntiTamperRelaxation(a1, a2, v5, v6);
}
