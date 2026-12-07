/*
 * XREFs of ?SetTileShowDivider@COperationStatusTile@@UEAAJ_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?IsVisible@COperationStatusTile@@UEAAJPEA_N@Z
 */

__int64 __fastcall COperationStatusTile::SetTileShowDivider(COperationStatusTile *this, char a2)
{
  unsigned int v4; // ebx
  __int64 v5; // rbx
  unsigned __int16 v6; // ax
  __int64 Descendent; // rax
  __int64 v8; // rdx
  bool v10; // [rsp+30h] [rbp+8h] BYREF

  v10 = 0;
  v4 = -2147467259;
  if ( (int)COperationStatusTile::IsVisible(this, &v10) >= 0 && v10 )
  {
    v5 = *((_QWORD *)this + 16);
    v6 = StrToID((__int64)L"eltDivider");
    Descendent = DirectUI::Element::FindDescendent(v5, v6);
    v8 = 3LL;
    if ( !a2 )
    {
      v8 = 4294967293LL;
    }
    return (unsigned int)DirectUI::Element::SetLayoutPos(Descendent, v8);
  }
  return v4;
}
