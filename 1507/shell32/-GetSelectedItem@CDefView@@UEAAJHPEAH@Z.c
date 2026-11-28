/*
 * XREFs of ?GetSelectedItem@CDefView@@UEAAJHPEAH@Z @ 0x180276A40
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CDefView::GetSelectedItem(CDefView *this, unsigned int a2, int *a3)
{
  __int64 v3; // rdi

  *a3 = -1;
  v3 = *((_QWORD *)this + 150);
  if ( v3 )
    return (*(__int64 (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v3 + 256LL))(v3, a2, 1LL);
  else
    return 2147500037LL;
}
