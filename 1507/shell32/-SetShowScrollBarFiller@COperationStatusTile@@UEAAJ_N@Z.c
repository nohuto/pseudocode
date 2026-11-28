/*
 * XREFs of ?SetShowScrollBarFiller@COperationStatusTile@@UEAAJ_N@Z @ 0x180336CC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall COperationStatusTile::SetShowScrollBarFiller(DirectUI::Element **this, __int64 a2)
{
  char v3; // di
  unsigned __int16 v4; // ax
  DirectUI::Element *Descendent; // rax
  int v6; // edx

  v3 = a2;
  v4 = StrToID(L"eltScrollBarFiller", a2);
  Descendent = DirectUI::Element::FindDescendent(this[16], v4);
  v6 = 2;
  if ( !v3 )
    v6 = -3;
  return DirectUI::Element::SetLayoutPos(Descendent, v6);
}
