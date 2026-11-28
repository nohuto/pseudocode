/*
 * XREFs of ?GetRelevanceProperties@CHomeGroupUserGroupedAutoList@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180437710
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_EnsureAutoList@CHomeGroupUserGroupedAutoList@@AEAAJXZ @ 0x1804395B4 (-_EnsureAutoList@CHomeGroupUserGroupedAutoList@@AEAAJXZ.c)
 */

__int64 __fastcall CHomeGroupUserGroupedAutoList::GetRelevanceProperties(
        CHomeGroupUserGroupedAutoList *this,
        const struct _GUID *a2,
        void **a3)
{
  __int64 result; // rax

  *a3 = 0LL;
  result = CHomeGroupUserGroupedAutoList::_EnsureAutoList(this);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, const struct _GUID *, void **))(**((_QWORD **)this + 8) + 152LL))(
             *((_QWORD *)this + 8),
             a2,
             a3);
  return result;
}
