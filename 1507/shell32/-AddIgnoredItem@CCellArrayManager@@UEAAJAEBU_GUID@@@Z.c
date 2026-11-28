/*
 * XREFs of ?AddIgnoredItem@CCellArrayManager@@UEAAJAEBU_GUID@@@Z @ 0x1805D0E50
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CCellArrayManager::AddIgnoredItem(CCellArrayManager *this, const struct _GUID *a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, const struct _GUID *))(**((_QWORD **)this + 6) + 88LL))(
           *((_QWORD *)this + 6),
           a2);
}
