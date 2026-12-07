/*
 * XREFs of ?_RestoreKeyFocusTile@IndividualConflictsDialogHWNDElement@@AEAAJPEAVIndividualConflictTileElement@@PEAPEAV2@@Z
 * Callers:
 *     ?_ResetAndRequestTileContentByTileRange@IndividualConflictsDialogHWNDElement@@AEAAJKK@Z
 * Callees:
 *     ?_SwapConflictTilesAndSetVisibility@IndividualConflictsDialogHWNDElement@@AEAAJPEAVElement@DirectUI@@_N01@Z
 *     ?ResetTileContentToDiscovering@IndividualConflictTileElement@@QEAAJKK_N@Z
 */

__int64 __fastcall IndividualConflictsDialogHWNDElement::_RestoreKeyFocusTile(
        struct DirectUI::Element **this,
        struct IndividualConflictTileElement *a2,
        struct IndividualConflictTileElement **a3)
{
  __int64 result; // rax

  *a3 = 0LL;
  if ( *((_DWORD *)this + 109) == 1 )
  {
    result = IndividualConflictsDialogHWNDElement::_SwapConflictTilesAndSetVisibility(
               (IndividualConflictsDialogHWNDElement *)this,
               a2,
               0,
               this[43],
               1u);
    if ( (int)result < 0 )
    {
      return result;
    }
    *a3 = this[43];
    this[43] = a2;
  }
  else
  {
    result = IndividualConflictsDialogHWNDElement::_SwapConflictTilesAndSetVisibility(
               (IndividualConflictsDialogHWNDElement *)this,
               a2,
               0,
               this[45],
               1u);
    if ( (int)result < 0 )
    {
      return result;
    }
    *a3 = this[45];
    this[45] = a2;
  }
  *((_DWORD *)this + 109) = 0;
  return IndividualConflictTileElement::ResetTileContentToDiscovering(a2, -1, 0, 0);
}
