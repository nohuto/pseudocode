/*
 * XREFs of ?SetShowScrollBarFiller@COperationStatusTile@@UEAAJ_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall COperationStatusTile::SetShowScrollBarFiller(COperationStatusTile *this, char a2)
{
  __int64 v2; // rbx
  unsigned __int16 v4; // ax
  __int64 Descendent; // rax
  __int64 v6; // rdx

  v2 = *((_QWORD *)this + 16);
  v4 = StrToID((__int64)L"eltScrollBarFiller");
  Descendent = DirectUI::Element::FindDescendent(v2, v4);
  v6 = 2LL;
  if ( !a2 )
  {
    v6 = 4294967293LL;
  }
  return DirectUI::Element::SetLayoutPos(Descendent, v6);
}
