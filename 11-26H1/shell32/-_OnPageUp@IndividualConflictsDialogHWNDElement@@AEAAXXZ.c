/*
 * XREFs of ?_OnPageUp@IndividualConflictsDialogHWNDElement@@AEAAXXZ @ 0x1804BF264
 * Callers:
 *     ?OnInput@IndividualConflictsDialogHWNDElement@@UEAAXPEAUInputEvent@DirectUI@@@Z @ 0x1804B9640 (-OnInput@IndividualConflictsDialogHWNDElement@@UEAAXPEAUInputEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?_GetConflictTileElement@IndividualConflictsDialogHWNDElement@@AEAAPEAVIndividualConflictTileElement@@K@Z @ 0x1801D21C0 (-_GetConflictTileElement@IndividualConflictsDialogHWNDElement@@AEAAPEAVIndividualConflictTileEle.c)
 *     ?_EnsureConflictItemIsRealizedForKeyFocus@IndividualConflictsDialogHWNDElement@@AEAAXK_NPEAPEAVElement@DirectUI@@@Z @ 0x1804BD76C (-_EnsureConflictItemIsRealizedForKeyFocus@IndividualConflictsDialogHWNDElement@@AEAAXK_NPEAPEAVE.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall IndividualConflictsDialogHWNDElement::_OnPageUp(DirectUI::BaseScrollViewer **this)
{
  int YOffset; // eax
  unsigned int v3; // r10d
  int v4; // r9d
  __int64 v5; // rcx
  unsigned int v6; // ecx
  unsigned int v7; // edi
  unsigned __int8 v8; // r8
  struct DirectUI::Element *v9; // [rsp+30h] [rbp+8h] BYREF

  YOffset = DirectUI::BaseScrollViewer::GetYOffset(this[41]);
  v3 = *((_DWORD *)this + 110);
  v4 = *((_DWORD *)this + 107) * v3;
  if ( v4 < YOffset || v3 + v4 > YOffset + *((_DWORD *)this + 111) || v4 - YOffset < v3 )
  {
    v6 = *((_DWORD *)this + 111);
    if ( v4 > v6 )
      v7 = (v4 + v3 - v6 - 1) / v3;
    else
      v7 = 0;
    v8 = *((_BYTE *)this + 432);
    v9 = 0LL;
    IndividualConflictsDialogHWNDElement::_EnsureConflictItemIsRealizedForKeyFocus(
      (IndividualConflictsDialogHWNDElement *)this,
      v7,
      v8,
      &v9);
    (*(void (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)v9 + 168LL))(v9);
    DirectUI::BaseScrollViewer::SetYOffset(this[41], *((_DWORD *)this + 110) * v7);
  }
  else
  {
    v5 = *(_QWORD *)((char *)IndividualConflictsDialogHWNDElement::_GetConflictTileElement(
                               (IndividualConflictsDialogHWNDElement *)this,
                               (YOffset + v3 - 1) / v3)
                   + (-(__int64)(*((_BYTE *)this + 432) != 0) & 0xFFFFFFFFFFFFFFF8uLL)
                   + 216);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 168LL))(v5);
  }
}
