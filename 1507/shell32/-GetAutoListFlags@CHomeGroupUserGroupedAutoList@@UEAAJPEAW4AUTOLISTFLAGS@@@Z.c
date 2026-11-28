/*
 * XREFs of ?GetAutoListFlags@CHomeGroupUserGroupedAutoList@@UEAAJPEAW4AUTOLISTFLAGS@@@Z @ 0x180436770
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_EnsureAutoList@CHomeGroupUserGroupedAutoList@@AEAAJXZ @ 0x1804395B4 (-_EnsureAutoList@CHomeGroupUserGroupedAutoList@@AEAAJXZ.c)
 */

__int64 __fastcall CHomeGroupUserGroupedAutoList::GetAutoListFlags(
        CHomeGroupUserGroupedAutoList *this,
        enum AUTOLISTFLAGS *a2)
{
  __int64 result; // rax

  *(_DWORD *)a2 = 0;
  result = CHomeGroupUserGroupedAutoList::_EnsureAutoList(this);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, enum AUTOLISTFLAGS *))(**((_QWORD **)this + 8) + 120LL))(
             *((_QWORD *)this + 8),
             a2);
  return result;
}
