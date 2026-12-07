/*
 * XREFs of ?_DiscardKeyFocusTile@IndividualConflictsDialogHWNDElement@@AEAAXXZ
 * Callers:
 *     ?_EnsureConflictItemIsRealizedForKeyFocus@IndividualConflictsDialogHWNDElement@@AEAAXK_NPEAPEAVElement@DirectUI@@@Z
 *     ?OnKeyFocusMoved@IndividualConflictsDialogHWNDElement@@UEAAXPEAVElement@DirectUI@@0@Z
 * Callees:
 *     ?_SetConflictTileVisibility@IndividualConflictsDialogHWNDElement@@AEAAJPEAVElement@DirectUI@@_N@Z
 *     ?_UpdateSpacerHeights@IndividualConflictsDialogHWNDElement@@AEAAXXZ
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ
 *     ?ResetTileContentToDiscovering@IndividualConflictTileElement@@QEAAJKK_N@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
void __fastcall IndividualConflictsDialogHWNDElement::_DiscardKeyFocusTile(IndividualConflictsDialogHWNDElement *this)
{
  __int64 v2; // rax
  struct DirectUI::Element *v3; // rbx
  IndividualConflictsDialogHWNDElement *v4; // [rsp+20h] [rbp-28h] BYREF
  int v5; // [rsp+28h] [rbp-20h] BYREF

  if ( *((_DWORD *)this + 109) )
  {
    v4 = this;
    v5 = 0;
    DirectUI::Element::StartDefer((__int64)this, (__int64)&v5);
    v2 = 344LL;
    if ( *((_DWORD *)this + 109) != 1 )
    {
      v2 = 360LL;
    }
    v3 = *(struct DirectUI::Element **)((char *)this + v2);
    IndividualConflictsDialogHWNDElement::_SetConflictTileVisibility(
      (IndividualConflictsDialogHWNDElement *)0x168,
      v3,
      0);
    IndividualConflictTileElement::ResetTileContentToDiscovering(v3, -1, 0, 0);
    *((_DWORD *)this + 109) = 0;
    IndividualConflictsDialogHWNDElement::_UpdateSpacerHeights(this);
    DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v4);
  }
}
