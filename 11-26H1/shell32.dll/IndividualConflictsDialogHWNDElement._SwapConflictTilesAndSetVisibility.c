/*
 * XREFs of ?_SwapConflictTilesAndSetVisibility@IndividualConflictsDialogHWNDElement@@AEAAJPEAVElement@DirectUI@@_N01@Z
 * Callers:
 *     ?_EnsureKeyFocusTileIsAtCorrectEdge@IndividualConflictsDialogHWNDElement@@AEAAXXZ
 *     ?_PreserveKeyFocusTile@IndividualConflictsDialogHWNDElement@@AEAAJPEAVIndividualConflictTileElement@@KPEAPEAV2@@Z
 *     ?_RestoreKeyFocusTile@IndividualConflictsDialogHWNDElement@@AEAAJPEAVIndividualConflictTileElement@@PEAPEAV2@@Z
 * Callees:
 *     ?_SetConflictTileVisibility@IndividualConflictsDialogHWNDElement@@AEAAJPEAVElement@DirectUI@@_N@Z
 */

__int64 __fastcall IndividualConflictsDialogHWNDElement::_SwapConflictTilesAndSetVisibility(
        IndividualConflictsDialogHWNDElement *this,
        struct DirectUI::Element *a2,
        unsigned __int8 a3,
        struct DirectUI::Element *a4,
        unsigned __int8 a5)
{
  int Index; // ebx
  int v10; // eax
  struct DirectUI::Element *v11; // rcx
  unsigned int v12; // ebp
  int v13; // ebx
  int v14; // eax
  struct DirectUI::Element *v15; // rcx
  unsigned int v16; // ebx
  __int64 result; // rax
  IndividualConflictsDialogHWNDElement *v18; // rcx
  IndividualConflictsDialogHWNDElement *v19; // rcx

  Index = DirectUI::Element::GetIndex((__int64)a2);
  v10 = DirectUI::Element::GetIndex((__int64)a4);
  v11 = a2;
  if ( Index >= v10 )
  {
    v11 = a4;
  }
  v12 = DirectUI::Element::GetIndex((__int64)v11);
  v13 = DirectUI::Element::GetIndex((__int64)a2);
  v14 = DirectUI::Element::GetIndex((__int64)a4);
  v15 = a2;
  if ( v13 <= v14 )
  {
    v15 = a4;
  }
  v16 = DirectUI::Element::GetIndex((__int64)v15);
  result = DirectUI::Element::ShiftChild(*((_QWORD *)this + 44), v16, v12);
  if ( (int)result >= 0 )
  {
    result = DirectUI::Element::ShiftChild(*((_QWORD *)this + 44), v12 + 1, v16);
    if ( (int)result >= 0 )
    {
      result = IndividualConflictsDialogHWNDElement::_SetConflictTileVisibility(v18, a2, a3);
      if ( (int)result >= 0 )
      {
        return IndividualConflictsDialogHWNDElement::_SetConflictTileVisibility(v19, a4, a5);
      }
    }
  }
  return result;
}
