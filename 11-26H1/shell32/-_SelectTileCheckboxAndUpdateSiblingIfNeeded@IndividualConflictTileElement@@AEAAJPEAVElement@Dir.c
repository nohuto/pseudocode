/*
 * XREFs of ?_SelectTileCheckboxAndUpdateSiblingIfNeeded@IndividualConflictTileElement@@AEAAJPEAVElement@DirectUI@@_N@Z @ 0x1804BFBCC
 * Callers:
 *     ?OnEvent@IndividualConflictTileElement@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1804B92E0 (-OnEvent@IndividualConflictTileElement@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?_SelectTileCheckbox@IndividualConflictTileElement@@AEAAJPEAVElement@DirectUI@@_N@Z @ 0x1804BFB54 (-_SelectTileCheckbox@IndividualConflictTileElement@@AEAAJPEAVElement@DirectUI@@_N@Z.c)
 */

__int64 __fastcall IndividualConflictTileElement::_SelectTileCheckboxAndUpdateSiblingIfNeeded(
        IndividualConflictTileElement *this,
        struct DirectUI::Element *a2,
        bool a3)
{
  char v3; // bl
  char v7; // di
  int v8; // ebx
  struct DirectUI::Element *v9; // rdi

  v3 = *((_BYTE *)this + 300);
  if ( !v3 || DirectUI::Element::GetSelected(a2) )
  {
    v7 = 0;
    if ( v3 )
      return 0;
  }
  else
  {
    v7 = 1;
  }
  v8 = IndividualConflictTileElement::_SelectTileCheckbox(this, a2, a3);
  if ( v8 >= 0 && v7 )
  {
    v9 = (struct DirectUI::Element *)*((_QWORD *)this + 26);
    if ( a2 == v9 )
      v9 = (struct DirectUI::Element *)*((_QWORD *)this + 27);
    if ( DirectUI::Element::GetSelected(v9) )
      return (unsigned int)IndividualConflictTileElement::_SelectTileCheckbox(this, v9, !a3);
  }
  return (unsigned int)v8;
}
