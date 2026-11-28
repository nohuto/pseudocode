/*
 * XREFs of ?CompareIDs@CHomeGroupUserGroupedFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x180435FC0
 * Callers:
 *     <none>
 * Callees:
 *     ILGetSizeAndDepth @ 0x1800C67A4 (ILGetSizeAndDepth.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     memcmp_0 @ 0x18016592A (memcmp_0.c)
 *     ?_EnsureDelegateFolder@CHomeGroupUserGroupedFolder@@AEAAJXZ @ 0x1804398B8 (-_EnsureDelegateFolder@CHomeGroupUserGroupedFolder@@AEAAJXZ.c)
 */

__int64 __fastcall CHomeGroupUserGroupedFolder::CompareIDs(
        CHomeGroupUserGroupedFolder *this,
        __int64 a2,
        const struct _ITEMIDLIST_RELATIVE *a3,
        const struct _ITEMIDLIST_RELATIVE *a4)
{
  unsigned __int16 v8; // bx
  size_t v10; // rdi
  _DWORD *v11; // rdx
  unsigned int v12; // eax
  int v13; // eax

  HIBYTE(v8) = 0;
  if ( (int)CHomeGroupUserGroupedFolder::_EnsureDelegateFolder((CHomeGroupUserGroupedFolder *)((char *)this - 24)) >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, __int64, const struct _ITEMIDLIST_RELATIVE *, const struct _ITEMIDLIST_RELATIVE *))(**((_QWORD **)this + 14) + 56LL))(
             *((_QWORD *)this + 14),
             a2,
             a3,
             a4);
  v10 = (unsigned int)ILGetSizeAndDepth(a3, 0LL);
  v12 = ILGetSizeAndDepth(a4, v11);
  if ( (_DWORD)v10 != v12 )
    return (unsigned __int16)((unsigned int)v10 < v12 ? 1 : -1);
  v13 = memcmp_0(a3, a4, v10);
  if ( v13 >= 0 )
    LOBYTE(v8) = v13 > 0;
  else
    return (unsigned __int16)-1;
  return v8;
}
