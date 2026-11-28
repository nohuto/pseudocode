/*
 * XREFs of ?GetCount@CFontPropertySetStg@@UEAAJPEAK@Z @ 0x180115290
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CFontPropertySetStg::GetCount(CFontPropertySetStg *this, unsigned int *a2)
{
  __int64 v2; // rdi

  v2 = *((_QWORD *)this + 4);
  if ( v2 )
    return (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(*(_QWORD *)v2 + 24LL))(*((_QWORD *)this + 4), a2);
  else
    return 2147549183LL;
}
