/*
 * XREFs of ?RemoveAllRoots@CScopeDialog@@UEAAJXZ @ 0x1803819D0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CScopeDialog::RemoveAllRoots(CScopeDialog *this)
{
  __int64 v1; // rdi

  v1 = *((_QWORD *)this + 8);
  if ( v1 )
    return (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v1 + 72LL))(*((_QWORD *)this + 8));
  else
    return 2147549183LL;
}
