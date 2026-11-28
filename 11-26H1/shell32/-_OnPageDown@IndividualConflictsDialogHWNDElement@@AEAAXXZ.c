/*
 * XREFs of ?_OnPageDown@IndividualConflictsDialogHWNDElement@@AEAAXXZ @ 0x1804BF144
 * Callers:
 *     ?OnInput@IndividualConflictsDialogHWNDElement@@UEAAXPEAUInputEvent@DirectUI@@@Z @ 0x1804B9640 (-OnInput@IndividualConflictsDialogHWNDElement@@UEAAXPEAUInputEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?_GetConflictTileElement@IndividualConflictsDialogHWNDElement@@AEAAPEAVIndividualConflictTileElement@@K@Z @ 0x1801D21C0 (-_GetConflictTileElement@IndividualConflictsDialogHWNDElement@@AEAAPEAVIndividualConflictTileEle.c)
 *     ?_EnsureConflictItemIsRealizedForKeyFocus@IndividualConflictsDialogHWNDElement@@AEAAXK_NPEAPEAVElement@DirectUI@@@Z @ 0x1804BD76C (-_EnsureConflictItemIsRealizedForKeyFocus@IndividualConflictsDialogHWNDElement@@AEAAXK_NPEAPEAVE.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall IndividualConflictsDialogHWNDElement::_OnPageDown(DirectUI::BaseScrollViewer **this)
{
  int YOffset; // eax
  unsigned int v3; // r9d
  int v4; // r8d
  int v5; // r10d
  int v6; // r10d
  __int64 v7; // rcx
  unsigned int v8; // eax
  unsigned __int8 v9; // r8
  unsigned int v10; // ecx
  unsigned int v11; // ebx
  struct DirectUI::Element *v12; // [rsp+30h] [rbp+8h] BYREF

  YOffset = DirectUI::BaseScrollViewer::GetYOffset(this[41]);
  v3 = *((_DWORD *)this + 110);
  v4 = *((_DWORD *)this + 107) * v3;
  if ( v4 < YOffset || (v5 = *((_DWORD *)this + 111), v3 + v4 > v5 + YOffset) || (v6 = v5 - v3, YOffset + v6 - v4 < v3) )
  {
    v8 = v4 + *((_DWORD *)this + 111);
    v9 = *((_BYTE *)this + 432);
    v10 = *((_DWORD *)this + 102) - 1;
    v12 = 0LL;
    v11 = v8 / v3;
    if ( v8 / v3 >= v10 )
      v11 = v10;
    IndividualConflictsDialogHWNDElement::_EnsureConflictItemIsRealizedForKeyFocus(
      (IndividualConflictsDialogHWNDElement *)this,
      v11,
      v9,
      &v12);
    (*(void (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)v12 + 168LL))(v12);
    DirectUI::BaseScrollViewer::SetYOffset(this[41], *((_DWORD *)this + 110) * (v11 + 1) - *((_DWORD *)this + 111));
  }
  else
  {
    v7 = *(_QWORD *)((char *)IndividualConflictsDialogHWNDElement::_GetConflictTileElement(
                               (IndividualConflictsDialogHWNDElement *)this,
                               (v6 + YOffset) / v3)
                   + (-(__int64)(*((_BYTE *)this + 432) != 0) & 0xFFFFFFFFFFFFFFF8uLL)
                   + 216);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 168LL))(v7);
  }
}
