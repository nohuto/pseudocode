/*
 * XREFs of ?GetSortColumn@CHomeGroupUserGroupedAutoList@@UEAAJIPEAU_tagpropertykey@@PEAH@Z @ 0x180437BE0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_EnsureAutoList@CHomeGroupUserGroupedAutoList@@AEAAJXZ @ 0x1804395B4 (-_EnsureAutoList@CHomeGroupUserGroupedAutoList@@AEAAJXZ.c)
 */

__int64 __fastcall CHomeGroupUserGroupedAutoList::GetSortColumn(
        CHomeGroupUserGroupedAutoList *this,
        unsigned int a2,
        struct _tagpropertykey *a3,
        int *a4)
{
  __int64 result; // rax

  *a3 = PKEY_Null;
  *a4 = 1;
  result = CHomeGroupUserGroupedAutoList::_EnsureAutoList(this);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD, struct _tagpropertykey *, int *))(**((_QWORD **)this + 8) + 56LL))(
             *((_QWORD *)this + 8),
             a2,
             a3,
             a4);
  return result;
}
