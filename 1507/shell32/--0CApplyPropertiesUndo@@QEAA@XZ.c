/*
 * XREFs of ??0CApplyPropertiesUndo@@QEAA@XZ @ 0x180254218
 * Callers:
 *     ?_ApplyPropertyChangesToItem@@YAJPEAUIShellItem@@PEAUIPropertyChangeArray@@PEAUITransferAdviseSink@@PEAPEAU2@@Z @ 0x180254D94 (-_ApplyPropertyChangesToItem@@YAJPEAUIShellItem@@PEAUIPropertyChangeArray@@PEAUITransferAdviseSi.c)
 * Callees:
 *     SHGetThreadUndoManager @ 0x180016370 (SHGetThreadUndoManager.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

CApplyPropertiesUndo *__fastcall CApplyPropertiesUndo::CApplyPropertiesUndo(CApplyPropertiesUndo *this)
{
  int v1; // esi
  _QWORD *v2; // rdi
  LPVOID *ppv; // r15

  v1 = 0;
  v2 = (_QWORD *)((char *)this + 8);
  ppv = (LPVOID *)((char *)this + 16);
  *(_QWORD *)this = 0LL;
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  if ( (int)SHGetThreadUndoManager((void **)this + 1) >= 0
    && CoCreateInstance(&CLSID_CommonParentUndoUnit, 0LL, 1u, &GUID_a1faf330_ef97_11ce_9bc9_00aa00608e01, ppv) >= 0 )
  {
    LOBYTE(v1) = (*(int (__fastcall **)(_QWORD, LPVOID))(*(_QWORD *)*v2 + 24LL))(*v2, *ppv) >= 0;
    *(_DWORD *)this = v1;
  }
  return this;
}
