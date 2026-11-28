/*
 * XREFs of ?_SelectTileCheckbox@IndividualConflictTileElement@@AEAAJPEAVElement@DirectUI@@_N@Z @ 0x1804BFB54
 * Callers:
 *     ?_SelectTileCheckboxAndUpdateSiblingIfNeeded@IndividualConflictTileElement@@AEAAJPEAVElement@DirectUI@@_N@Z @ 0x1804BFBCC (-_SelectTileCheckboxAndUpdateSiblingIfNeeded@IndividualConflictTileElement@@AEAAJPEAVElement@Dir.c)
 * Callees:
 *     ?OnChildTileUpdatedCheckbox@IndividualConflictsDialogHWNDElement@@QEAAJKW4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLICT_CHECKBOX_STATE@@H@Z @ 0x1804B9170 (-OnChildTileUpdatedCheckbox@IndividualConflictsDialogHWNDElement@@QEAAJKW4CONFLICT_ITEM_DATA_FLA.c)
 */

int __fastcall IndividualConflictTileElement::_SelectTileCheckbox(
        IndividualConflictTileElement *this,
        struct DirectUI::Element *a2,
        bool a3)
{
  BOOL v4; // edi
  int result; // eax

  v4 = a3;
  result = DirectUI::Element::SetSelected(a2, a3);
  if ( result >= 0 )
    return IndividualConflictsDialogHWNDElement::OnChildTileUpdatedCheckbox(
             *((_QWORD *)this + 25),
             *((_DWORD *)this + 74),
             (unsigned int)(a2 != *((struct DirectUI::Element **)this + 26)) + 1,
             v4 + 1,
             *((unsigned __int8 *)this + 300));
  return result;
}
