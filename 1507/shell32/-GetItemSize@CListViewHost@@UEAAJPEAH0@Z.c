/*
 * XREFs of ?GetItemSize@CListViewHost@@UEAAJPEAH0@Z @ 0x18041CD80
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CListViewHost::GetItemSize(CListViewHost *this, int *a2, int *a3)
{
  return (*(__int64 (__fastcall **)(_QWORD, __int64, int *, int *))(**((_QWORD **)this + 29) + 312LL))(
           *((_QWORD *)this + 29),
           1LL,
           a2,
           a3);
}
