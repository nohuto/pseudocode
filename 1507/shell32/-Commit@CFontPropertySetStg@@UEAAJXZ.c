/*
 * XREFs of ?Commit@CFontPropertySetStg@@UEAAJXZ @ 0x18035CE50
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CFontPropertySetStg::Commit(CFontPropertySetStg *this)
{
  __int64 v1; // rdi

  v1 = *((_QWORD *)this + 4);
  if ( v1 )
    return (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v1 + 56LL))(*((_QWORD *)this + 4));
  else
    return 2147549183LL;
}
