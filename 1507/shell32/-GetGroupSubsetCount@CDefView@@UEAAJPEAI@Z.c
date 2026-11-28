/*
 * XREFs of ?GetGroupSubsetCount@CDefView@@UEAAJPEAI@Z @ 0x180275C60
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CDefView::GetGroupSubsetCount(CDefView *this, unsigned int *a2)
{
  __int64 v2; // rdi

  v2 = *((_QWORD *)this + 161);
  if ( v2 )
    return (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(*(_QWORD *)v2 + 104LL))(*((_QWORD *)this + 161), a2);
  else
    return 2147500037LL;
}
