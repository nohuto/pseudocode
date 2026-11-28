/*
 * XREFs of ?GetDetailsEx@CHomeGroupUserGroupedFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x180436BE0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_EnsureDelegateFolder@CHomeGroupUserGroupedFolder@@AEAAJXZ @ 0x1804398B8 (-_EnsureDelegateFolder@CHomeGroupUserGroupedFolder@@AEAAJXZ.c)
 */

__int64 __fastcall CHomeGroupUserGroupedFolder::GetDetailsEx(
        CHomeGroupUserGroupedFolder *this,
        const struct _ITEMID_CHILD *a2,
        const struct _tagpropertykey *a3,
        struct tagVARIANT *a4)
{
  __int64 result; // rax

  *(_OWORD *)&a4->vt = 0uLL;
  a4->pRecInfo = 0LL;
  result = CHomeGroupUserGroupedFolder::_EnsureDelegateFolder((CHomeGroupUserGroupedFolder *)((char *)this - 24));
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, const struct _ITEMID_CHILD *, const struct _tagpropertykey *, struct tagVARIANT *))(**((_QWORD **)this + 14) + 136LL))(
             *((_QWORD *)this + 14),
             a2,
             a3,
             a4);
  return result;
}
