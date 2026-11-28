/*
 * XREFs of ?GetMemoryUsage@CPropertyStoreUndoUnit@@UEAAJPEAK@Z @ 0x1802547B0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CPropertyStoreUndoUnit::GetMemoryUsage(CPropertyStoreUndoUnit *this, unsigned int *a2)
{
  __int64 result; // rax
  __int64 v3; // rdi

  *a2 = 1;
  result = 0LL;
  v3 = *((_QWORD *)this + 5);
  if ( v3 )
    return (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(*(_QWORD *)v3 + 24LL))(*((_QWORD *)this + 5), a2);
  return result;
}
