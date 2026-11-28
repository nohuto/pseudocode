/*
 * XREFs of ?GetUICommands@CHomeGroupUserGroupedAutoList@@UEAAJPEAUIVisibleInList@@PEAUIUnknown@@PEAPEAUIEnumUICommand@@2@Z @ 0x1804380F0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_EnsureAutoList@CHomeGroupUserGroupedAutoList@@AEAAJXZ @ 0x1804395B4 (-_EnsureAutoList@CHomeGroupUserGroupedAutoList@@AEAAJXZ.c)
 */

__int64 __fastcall CHomeGroupUserGroupedAutoList::GetUICommands(
        CHomeGroupUserGroupedAutoList *this,
        struct IVisibleInList *a2,
        struct IUnknown *a3,
        struct IEnumUICommand **a4,
        struct IEnumUICommand **a5)
{
  __int64 result; // rax

  *a4 = 0LL;
  *a5 = 0LL;
  result = CHomeGroupUserGroupedAutoList::_EnsureAutoList(this);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, struct IVisibleInList *, struct IUnknown *, struct IEnumUICommand **, struct IEnumUICommand **))(**((_QWORD **)this + 8) + 96LL))(
             *((_QWORD *)this + 8),
             a2,
             a3,
             a4,
             a5);
  return result;
}
