/*
 * XREFs of ?_DiscardKeyFocusTile@IndividualConflictsDialogHWNDElement@@AEAAXXZ @ 0x180453894
 * Callers:
 *     ?OnKeyFocusMoved@IndividualConflictsDialogHWNDElement@@UEAAXPEAVElement@DirectUI@@0@Z @ 0x180450640 (-OnKeyFocusMoved@IndividualConflictsDialogHWNDElement@@UEAAXPEAVElement@DirectUI@@0@Z.c)
 *     ?_EnsureConflictItemIsRealizedForKeyFocus@IndividualConflictsDialogHWNDElement@@AEAAXK_NPEAPEAVElement@DirectUI@@@Z @ 0x180453AAC (-_EnsureConflictItemIsRealizedForKeyFocus@IndividualConflictsDialogHWNDElement@@AEAAXK_NPEAPEAVE.c)
 * Callees:
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ @ 0x1800BA8E8 (-EndDefer@AutoDefer@DirectUI@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?ResetTileContentToDiscovering@IndividualConflictTileElement@@QEAAJKK_N@Z @ 0x180450E90 (-ResetTileContentToDiscovering@IndividualConflictTileElement@@QEAAJKK_N@Z.c)
 *     ?_SetConflictTileVisibility@IndividualConflictsDialogHWNDElement@@AEAAJPEAVElement@DirectUI@@_N@Z @ 0x1804562C8 (-_SetConflictTileVisibility@IndividualConflictsDialogHWNDElement@@AEAAJPEAVElement@DirectUI@@_N@.c)
 *     ?_UpdateSpacerHeights@IndividualConflictsDialogHWNDElement@@AEAAXXZ @ 0x180456914 (-_UpdateSpacerHeights@IndividualConflictsDialogHWNDElement@@AEAAXXZ.c)
 */

void __fastcall IndividualConflictsDialogHWNDElement::_DiscardKeyFocusTile(struct DirectUI::Element **this)
{
  IndividualConflictsDialogHWNDElement *v2; // rcx
  struct DirectUI::Element *v3; // rdi
  IndividualConflictsDialogHWNDElement *v4; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v5; // [rsp+28h] [rbp-20h] BYREF

  if ( *((_DWORD *)this + 105) )
  {
    v5 = 0;
    v4 = (IndividualConflictsDialogHWNDElement *)this;
    DirectUI::Element::StartDefer((DirectUI::Element *)this, &v5);
    if ( *((_DWORD *)this + 105) == 1 )
      v3 = this[42];
    else
      v3 = this[44];
    IndividualConflictsDialogHWNDElement::_SetConflictTileVisibility(v2, v3, 0);
    IndividualConflictTileElement::ResetTileContentToDiscovering(v3, -1, 0, 0);
    *((_DWORD *)this + 105) = 0;
    IndividualConflictsDialogHWNDElement::_UpdateSpacerHeights((IndividualConflictsDialogHWNDElement *)this);
    DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v4);
  }
}
