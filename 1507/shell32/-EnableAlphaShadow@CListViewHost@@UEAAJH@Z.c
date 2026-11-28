/*
 * XREFs of ?EnableAlphaShadow@CListViewHost@@UEAAJH@Z @ 0x18041C570
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CListViewHost::EnableAlphaShadow(CListViewHost *this, unsigned int a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 29) + 1088LL))(*((_QWORD *)this + 29), a2);
}
