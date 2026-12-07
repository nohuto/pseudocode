/*
 * XREFs of ?LaunchConflictDialog@COperationStatusTile@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$element_cast@VConflictItemTile@@@@YAPEAVConflictItemTile@@PEAVElement@DirectUI@@@Z
 *     ?LaunchConflictDialog@ConflictItemTile@@QEAAJXZ
 */

__int64 __fastcall COperationStatusTile::LaunchConflictDialog(COperationStatusTile *this)
{
  __int64 v1; // rbx
  unsigned int v2; // edi
  unsigned __int16 v3; // ax
  __int64 Descendent; // rax
  __int64 v5; // rax
  ConflictItemTile *v6; // rbx

  v1 = *((_QWORD *)this + 16);
  v2 = -2147467259;
  v3 = StrToID((__int64)L"IdTileDecideForEach");
  Descendent = DirectUI::Element::FindDescendent(v1, v3);
  v5 = element_cast<ConflictItemTile>(Descendent);
  v6 = (ConflictItemTile *)v5;
  if ( v5 && (unsigned int)DirectUI::Element::GetLayoutPos(v5) != -3 )
  {
    return (unsigned int)ConflictItemTile::LaunchConflictDialog(v6);
  }
  return v2;
}
