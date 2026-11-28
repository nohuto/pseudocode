/*
 * XREFs of ?get_accChildCount@CDelegateAccessibleImpl@@UEAAJPEAJ@Z @ 0x18050B0D0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CDelegateAccessibleImpl::get_accChildCount(CDelegateAccessibleImpl *this, int *a2)
{
  __int64 v2; // rdi

  v2 = *((_QWORD *)this + 1);
  if ( v2 )
    return (*(__int64 (__fastcall **)(_QWORD, int *))(*(_QWORD *)v2 + 64LL))(*((_QWORD *)this + 1), a2);
  else
    return 2147549183LL;
}
