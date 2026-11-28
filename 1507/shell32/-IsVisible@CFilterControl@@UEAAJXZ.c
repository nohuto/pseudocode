/*
 * XREFs of ?IsVisible@CFilterControl@@UEAAJXZ @ 0x1802B3C90
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CFilterControl::IsVisible(CFilterControl *this)
{
  __int64 v1; // rdi

  v1 = *((_QWORD *)this + 8);
  if ( v1 )
    return (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v1 + 144LL))(*((_QWORD *)this + 8));
  else
    return 1LL;
}
