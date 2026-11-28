/*
 * XREFs of ?_SetLocation@CACLIShellFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180103294
 * Callers:
 *     ?_TryNextPath@CACLIShellFolder@@AEAAJXZ @ 0x18010310C (-_TryNextPath@CACLIShellFolder@@AEAAJXZ.c)
 *     ?Expand@CACLIShellFolder@@UEAAJPEBG@Z @ 0x180103820 (-Expand@CACLIShellFolder@@UEAAJPEBG@Z.c)
 *     ?Reset@CACLIShellFolder@@UEAAJXZ @ 0x180103980 (-Reset@CACLIShellFolder@@UEAAJXZ.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x180031318 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     SHCreateItemFromIDList @ 0x180048EB0 (SHCreateItemFromIDList.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18005D0E0 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     Pidl_Set @ 0x1800B6ED8 (Pidl_Set.c)
 *     ?_GetEnumerationFlagsForItem@CACLIShellFolder@@AEAAKPEAUIShellItem@@@Z @ 0x1801031F4 (-_GetEnumerationFlagsForItem@CACLIShellFolder@@AEAAKPEAUIShellItem@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CACLIShellFolder::_SetLocation(CACLIShellFolder *this, const ITEMIDLIST *a2)
{
  __int64 *v2; // r12
  __int64 **v5; // r14
  HRESULT v6; // esi
  const ITEMIDLIST *v7; // rcx
  __int64 v8; // rbx
  __int64 EnumerationFlagsForItem; // rdi
  void *ppv; // [rsp+30h] [rbp-38h] BYREF

  v2 = (__int64 *)((char *)this + 56);
  SafeRelease<IShellItemArray>((__int64 *)this + 7);
  v5 = (__int64 **)((char *)this + 64);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 8);
  v6 = -2147024882;
  Pidl_Set((volatile __int64 *)this + 9, a2);
  v7 = (const ITEMIDLIST *)*((_QWORD *)this + 9);
  if ( !v7 )
    goto LABEL_8;
  v6 = SHCreateItemFromIDList(v7, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
  if ( v6 < 0 )
    goto LABEL_8;
  v6 = (*(__int64 (__fastcall **)(void *, _QWORD, const GUID *, GUID *, char *))(*(_QWORD *)ppv + 24LL))(
         ppv,
         0LL,
         &BHID_SFObject,
         &GUID_000214e6_0000_0000_c000_000000000046,
         (char *)this + 64);
  if ( v6 >= 0 )
  {
    v8 = **v5;
    EnumerationFlagsForItem = (unsigned int)CACLIShellFolder::_GetEnumerationFlagsForItem(
                                              this,
                                              (struct IShellItem *)ppv);
    v6 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, __int64, __int64 *))(v8 + 32))(
           *v5,
           0LL,
           EnumerationFlagsForItem,
           v2);
    if ( v6 )
      v6 = -2147467259;
  }
  (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  if ( v6 < 0 )
  {
LABEL_8:
    SafeRelease<IShellItemArray>(v2);
    SafeRelease<IUpdatableItemSet>((__int64 *)this + 8);
    Pidl_Set((volatile __int64 *)this + 9, 0LL);
  }
  return (unsigned int)v6;
}
