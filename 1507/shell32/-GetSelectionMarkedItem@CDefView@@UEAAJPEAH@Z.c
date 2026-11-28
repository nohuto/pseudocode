/*
 * XREFs of ?GetSelectionMarkedItem@CDefView@@UEAAJPEAH@Z @ 0x180276C20
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CDefView::GetSelectionMarkedItem(CDefView *this, int *a2)
{
  __int64 v2; // rdi

  v2 = *((_QWORD *)this + 150);
  if ( v2 )
    return (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v2 + 256LL))(v2, 0xFFFFFFFFLL, 3LL);
  else
    return 2147500037LL;
}
