/*
 * XREFs of ?SetTileShowDivider@COperationStatusTile@@UEAAJ_N@Z @ 0x180336E60
 * Callers:
 *     <none>
 * Callees:
 *     ?IsVisible@COperationStatusTile@@UEAAJPEA_N@Z @ 0x180332800 (-IsVisible@COperationStatusTile@@UEAAJPEA_N@Z.c)
 */

__int64 __fastcall COperationStatusTile::SetTileShowDivider(DirectUI::Element **this, char a2)
{
  unsigned int v4; // ebx
  __int64 v5; // rdx
  unsigned __int16 v6; // ax
  DirectUI::Element *Descendent; // rax
  int v8; // edx
  bool v10; // [rsp+30h] [rbp+8h] BYREF

  v4 = -2147467259;
  if ( (int)COperationStatusTile::IsVisible((COperationStatusTile *)this, &v10) >= 0 && v10 )
  {
    v6 = StrToID(L"eltDivider", v5);
    Descendent = DirectUI::Element::FindDescendent(this[16], v6);
    v8 = 3;
    if ( !a2 )
      v8 = -3;
    return (unsigned int)DirectUI::Element::SetLayoutPos(Descendent, v8);
  }
  return v4;
}
