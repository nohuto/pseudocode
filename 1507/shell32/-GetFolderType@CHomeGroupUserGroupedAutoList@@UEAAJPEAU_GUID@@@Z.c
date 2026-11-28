/*
 * XREFs of ?GetFolderType@CHomeGroupUserGroupedAutoList@@UEAAJPEAU_GUID@@@Z @ 0x180436FA0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_EnsureAutoList@CHomeGroupUserGroupedAutoList@@AEAAJXZ @ 0x1804395B4 (-_EnsureAutoList@CHomeGroupUserGroupedAutoList@@AEAAJXZ.c)
 */

__int64 __fastcall CHomeGroupUserGroupedAutoList::GetFolderType(CHomeGroupUserGroupedAutoList *this, struct _GUID *a2)
{
  __int64 result; // rax

  *a2 = FOLDERTYPEID_GenericSearchResults;
  result = CHomeGroupUserGroupedAutoList::_EnsureAutoList(this);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, struct _GUID *))(**((_QWORD **)this + 8) + 104LL))(
             *((_QWORD *)this + 8),
             a2);
  return result;
}
