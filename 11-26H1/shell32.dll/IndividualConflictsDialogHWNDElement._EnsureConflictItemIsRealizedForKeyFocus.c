/*
 * XREFs of ?_EnsureConflictItemIsRealizedForKeyFocus@IndividualConflictsDialogHWNDElement@@AEAAXK_NPEAPEAVElement@DirectUI@@@Z
 * Callers:
 *     ?_OnKeyboardNavigate@IndividualConflictsDialogHWNDElement@@AEAAXPEAUKeyboardNavigateEvent@DirectUI@@@Z
 *     ?_OnPageDown@IndividualConflictsDialogHWNDElement@@AEAAXXZ
 *     ?_OnPageUp@IndividualConflictsDialogHWNDElement@@AEAAXXZ
 * Callees:
 *     ?_DiscardKeyFocusTile@IndividualConflictsDialogHWNDElement@@AEAAXXZ
 *     ?_GetConflictTileElement@IndividualConflictsDialogHWNDElement@@AEAAPEAVIndividualConflictTileElement@@K@Z
 *     ?_UpdateRealizedTileRange@IndividualConflictsDialogHWNDElement@@AEAAJK@Z
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ
 *     ?s_IndexInRange@IndividualConflictsDialogHWNDElement@@CA_NKKK@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
void __fastcall IndividualConflictsDialogHWNDElement::_EnsureConflictItemIsRealizedForKeyFocus(
        IndividualConflictsDialogHWNDElement *this,
        unsigned int a2,
        unsigned __int8 a3,
        struct DirectUI::Element **a4)
{
  int updated; // edi
  IndividualConflictsDialogHWNDElement *v9; // [rsp+20h] [rbp-48h] BYREF
  int v10; // [rsp+28h] [rbp-40h] BYREF

  *a4 = 0LL;
  if ( IndividualConflictsDialogHWNDElement::s_IndexInRange(a2, *((_DWORD *)this + 105), *((_DWORD *)this + 104)) )
  {
    goto LABEL_5;
  }
  v9 = this;
  v10 = 0;
  DirectUI::Element::StartDefer((__int64)this, (__int64)&v10);
  updated = IndividualConflictsDialogHWNDElement::_UpdateRealizedTileRange(this, a2);
  if ( updated >= 0 )
  {
    IndividualConflictsDialogHWNDElement::_DiscardKeyFocusTile(this);
  }
  DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v9);
  if ( updated >= 0 )
  {
LABEL_5:
    *a4 = (struct DirectUI::Element *)*((_QWORD *)IndividualConflictsDialogHWNDElement::_GetConflictTileElement(
                                                    this,
                                                    a2)
                                      + (a3 ^ 1u)
                                      + 26);
  }
}
