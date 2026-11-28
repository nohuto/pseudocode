/*
 * XREFs of ?SetTransparentBackground@CListViewHost@@UEAAJH@Z @ 0x18012DF20
 * Callers:
 *     ?_SetViewColors@CDefView@@AEAAXXZ @ 0x180085EE8 (-_SetViewColors@CDefView@@AEAAXXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CListViewHost::SetTransparentBackground(CListViewHost *this, int a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD))(**((_QWORD **)this + 29) + 648LL))(
           *((_QWORD *)this + 29),
           0x400000LL,
           a2 != 0 ? 0x400000 : 0,
           0LL);
}
