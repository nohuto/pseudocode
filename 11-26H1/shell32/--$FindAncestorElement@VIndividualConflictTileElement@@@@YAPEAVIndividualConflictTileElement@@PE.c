/*
 * XREFs of ??$FindAncestorElement@VIndividualConflictTileElement@@@@YAPEAVIndividualConflictTileElement@@PEAVElement@DirectUI@@@Z @ 0x1804B5A14
 * Callers:
 *     ?OnKeyFocusMoved@IndividualConflictsDialogHWNDElement@@UEAAXPEAVElement@DirectUI@@0@Z @ 0x1804B96E0 (-OnKeyFocusMoved@IndividualConflictsDialogHWNDElement@@UEAAXPEAVElement@DirectUI@@0@Z.c)
 *     ?_OnKeyboardNavigate@IndividualConflictsDialogHWNDElement@@AEAAXPEAUKeyboardNavigateEvent@DirectUI@@@Z @ 0x1804BEEF0 (-_OnKeyboardNavigate@IndividualConflictsDialogHWNDElement@@AEAAXPEAUKeyboardNavigateEvent@Direct.c)
 * Callees:
 *     <none>
 */

struct DirectUI::Element *__fastcall FindAncestorElement<IndividualConflictTileElement>(struct DirectUI::Element *a1)
{
  return _FindAncestorElement(a1, IndividualConflictTileElement::Class);
}
