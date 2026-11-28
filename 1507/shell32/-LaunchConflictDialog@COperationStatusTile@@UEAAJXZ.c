/*
 * XREFs of ?LaunchConflictDialog@COperationStatusTile@@UEAAJXZ @ 0x180332830
 * Callers:
 *     <none>
 * Callees:
 *     ??$element_cast@VConflictItemTile@@@@YAPEAVConflictItemTile@@PEAVElement@DirectUI@@@Z @ 0x18032EF7C (--$element_cast@VConflictItemTile@@@@YAPEAVConflictItemTile@@PEAVElement@DirectUI@@@Z.c)
 *     ?LaunchConflictDialog@ConflictItemTile@@QEAAJXZ @ 0x18033289C (-LaunchConflictDialog@ConflictItemTile@@QEAAJXZ.c)
 */

__int64 __fastcall COperationStatusTile::LaunchConflictDialog(DirectUI::Element **this, __int64 a2)
{
  unsigned int v3; // edi
  unsigned __int16 v4; // ax
  struct DirectUI::Element *Descendent; // rax
  DirectUI::Element *v6; // rax
  ConflictItemTile *v7; // rbx

  v3 = -2147467259;
  v4 = StrToID(L"IdTileDecideForEach", a2);
  Descendent = DirectUI::Element::FindDescendent(this[16], v4);
  v6 = (DirectUI::Element *)element_cast<ConflictItemTile>((__int64)Descendent);
  v7 = v6;
  if ( v6 && DirectUI::Element::GetLayoutPos(v6) != -3 )
    return (unsigned int)ConflictItemTile::LaunchConflictDialog(v7);
  return v3;
}
