/*
 * XREFs of ?GetUndoText@CCommonParentUndoUnit@@UEAAXPEAGIH@Z @ 0x18028B360
 * Callers:
 *     <none>
 * Callees:
 *     ?_PeekStack@CCommonParentUndoUnit@@AEAAPEAUIOleUndoUnit@@XZ @ 0x1800167BC (-_PeekStack@CCommonParentUndoUnit@@AEAAPEAUIOleUndoUnit@@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

void __fastcall CCommonParentUndoUnit::GetUndoText(
        CCommonParentUndoUnit *this,
        unsigned __int16 *a2,
        unsigned int a3,
        unsigned int a4)
{
  struct IOleUndoUnit *v7; // rax
  struct IOleUndoUnitVtbl *lpVtbl; // rcx
  BOOL SecuritySet[2]; // [rsp+20h] [rbp-48h] BYREF

  *a2 = 0;
  v7 = CCommonParentUndoUnit::_PeekStack((CCommonParentUndoUnit *)((char *)this - 16));
  if ( v7 )
  {
    lpVtbl = v7->lpVtbl;
    *(_QWORD *)SecuritySet = 0LL;
    if ( ((int (__fastcall *)(struct IOleUndoUnit *, GUID *, BOOL *))lpVtbl->QueryInterface)(
           v7,
           &GUID_33747358_8a56_4a62_9342_f4b86d97a8e4,
           SecuritySet) >= 0 )
    {
      (*(void (__fastcall **)(_QWORD, unsigned __int16 *, _QWORD, _QWORD))(**(_QWORD **)SecuritySet + 56LL))(
        *(_QWORD *)SecuritySet,
        a2,
        a3,
        a4);
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
    }
  }
}
