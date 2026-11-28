/*
 * XREFs of ?_DiscardKeyFocusTile@IndividualConflictsDialogHWNDElement@@AEAAXXZ @ 0x1804BD580
 * Callers:
 *     ?OnKeyFocusMoved@IndividualConflictsDialogHWNDElement@@UEAAXPEAVElement@DirectUI@@0@Z @ 0x1804B96E0 (-OnKeyFocusMoved@IndividualConflictsDialogHWNDElement@@UEAAXPEAVElement@DirectUI@@0@Z.c)
 *     ?_EnsureConflictItemIsRealizedForKeyFocus@IndividualConflictsDialogHWNDElement@@AEAAXK_NPEAPEAVElement@DirectUI@@@Z @ 0x1804BD76C (-_EnsureConflictItemIsRealizedForKeyFocus@IndividualConflictsDialogHWNDElement@@AEAAXK_NPEAPEAVE.c)
 * Callees:
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ @ 0x18015AF70 (-EndDefer@AutoDefer@DirectUI@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?ResetTileContentToDiscovering@IndividualConflictTileElement@@QEAAJKK_N@Z @ 0x1804BA344 (-ResetTileContentToDiscovering@IndividualConflictTileElement@@QEAAJKK_N@Z.c)
 *     ?_SetConflictTileVisibility@IndividualConflictsDialogHWNDElement@@AEAAJPEAVElement@DirectUI@@_N@Z @ 0x1804BFC74 (-_SetConflictTileVisibility@IndividualConflictsDialogHWNDElement@@AEAAJPEAVElement@DirectUI@@_N@.c)
 *     ?_UpdateSpacerHeights@IndividualConflictsDialogHWNDElement@@AEAAXXZ @ 0x1804C0368 (-_UpdateSpacerHeights@IndividualConflictsDialogHWNDElement@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall IndividualConflictsDialogHWNDElement::_DiscardKeyFocusTile(IndividualConflictsDialogHWNDElement *this)
{
  __int64 v2; // rax
  struct DirectUI::Element *v3; // rbx
  IndividualConflictsDialogHWNDElement *v4; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v5; // [rsp+28h] [rbp-20h] BYREF

  if ( *((_DWORD *)this + 109) )
  {
    v4 = this;
    v5 = 0;
    DirectUI::Element::StartDefer(this, &v5);
    v2 = 344LL;
    if ( *((_DWORD *)this + 109) != 1 )
      v2 = 360LL;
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
