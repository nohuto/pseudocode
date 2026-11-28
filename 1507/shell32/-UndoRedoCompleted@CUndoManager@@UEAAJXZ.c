/*
 * XREFs of ?UndoRedoCompleted@CUndoManager@@UEAAJXZ @ 0x18028BBB0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CUndoManager::UndoRedoCompleted(CUndoManager *this)
{
  __int64 v1; // rdi
  bool v3; // cf

  v1 = *((_QWORD *)this + 21);
  if ( v1 )
    return (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v1 + 160LL))(*((_QWORD *)this + 21));
  v3 = *((_BYTE *)this + 192) != 0;
  *((_BYTE *)this + 192) = 0;
  return v3 ? 0 : 0x8000FFFF;
}
