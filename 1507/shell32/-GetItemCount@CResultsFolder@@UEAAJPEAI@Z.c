/*
 * XREFs of ?GetItemCount@CResultsFolder@@UEAAJPEAI@Z @ 0x18035A940
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CResultsFolder::GetItemCount(CResultsFolder *this, unsigned int *a2)
{
  __int64 v2; // rdi

  *a2 = 0;
  v2 = *((_QWORD *)this + 13);
  if ( v2 )
    return (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(*(_QWORD *)v2 + 88LL))(*((_QWORD *)this + 13), a2);
  else
    return 2147500037LL;
}
