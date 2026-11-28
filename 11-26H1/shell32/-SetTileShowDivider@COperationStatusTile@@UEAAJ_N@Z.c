/*
 * XREFs of ?SetTileShowDivider@COperationStatusTile@@UEAAJ_N@Z @ 0x1803F8570
 * Callers:
 *     <none>
 * Callees:
 *     ?IsVisible@COperationStatusTile@@UEAAJPEA_N@Z @ 0x1801A74B0 (-IsVisible@COperationStatusTile@@UEAAJPEA_N@Z.c)
 */

__int64 __fastcall COperationStatusTile::SetTileShowDivider(COperationStatusTile *this, char a2)
{
  unsigned int v4; // ebx
  DirectUI::Element *v5; // rbx
  unsigned __int16 v6; // ax
  DirectUI::Element *Descendent; // rax
  int v8; // edx
  bool v10; // [rsp+30h] [rbp+8h] BYREF

  v10 = 0;
  v4 = -2147467259;
  if ( (int)COperationStatusTile::IsVisible(this, &v10) >= 0 && v10 )
  {
    v5 = (DirectUI::Element *)*((_QWORD *)this + 16);
    v6 = StrToID(L"eltDivider");
    Descendent = DirectUI::Element::FindDescendent(v5, v6);
    v8 = 3;
    if ( !a2 )
      v8 = -3;
    return (unsigned int)DirectUI::Element::SetLayoutPos(Descendent, v8);
  }
  return v4;
}
