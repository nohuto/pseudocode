/*
 * XREFs of ?_SetConflictTileVisibility@IndividualConflictsDialogHWNDElement@@AEAAJPEAVElement@DirectUI@@_N@Z @ 0x1804562C8
 * Callers:
 *     ?_DiscardKeyFocusTile@IndividualConflictsDialogHWNDElement@@AEAAXXZ @ 0x180453894 (-_DiscardKeyFocusTile@IndividualConflictsDialogHWNDElement@@AEAAXXZ.c)
 *     ?_InitializeRealizedTiles@IndividualConflictsDialogHWNDElement@@AEAAJW4CONFLICT_FILTER@@@Z @ 0x1804548E8 (-_InitializeRealizedTiles@IndividualConflictsDialogHWNDElement@@AEAAJW4CONFLICT_FILTER@@@Z.c)
 *     ?_SwapConflictTilesAndSetVisibility@IndividualConflictsDialogHWNDElement@@AEAAJPEAVElement@DirectUI@@_N01@Z @ 0x180456514 (-_SwapConflictTilesAndSetVisibility@IndividualConflictsDialogHWNDElement@@AEAAJPEAVElement@Direc.c)
 * Callees:
 *     <none>
 */

int __fastcall IndividualConflictsDialogHWNDElement::_SetConflictTileVisibility(
        IndividualConflictsDialogHWNDElement *this,
        struct DirectUI::Element *a2,
        bool a3)
{
  int result; // eax

  result = DirectUI::Element::SetVisible(a2, a3);
  if ( result >= 0 )
    return DirectUI::Element::SetLayoutPos(a2, a3 ? 1 : -3);
  return result;
}
