/*
 * XREFs of ?CreateChildItem@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x1803F33B0
 * Callers:
 *     <none>
 * Callees:
 *     SHCreateItemFromIDList @ 0x180048EB0 (SHCreateItemFromIDList.c)
 *     SHCreateItemWithParent @ 0x1800494B0 (SHCreateItemWithParent.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_CombineWithFolderIDList@CFSFolder@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1803FB9E8 (-_CombineWithFolderIDList@CFSFolder@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMIDLIST_ABSOLUTE.c)
 */

__int64 __fastcall CFSFolder::CreateChildItem(
        __int64 (__fastcall ***this)(char *, GUID *, LPCITEMIDLIST *),
        const ITEMIDLIST *a2,
        const struct _GUID *a3,
        void **a4)
{
  HRESULT v7; // esi
  LPCITEMIDLIST pidl; // [rsp+30h] [rbp-48h] BYREF

  *a4 = 0LL;
  if ( this[49] )
  {
    v7 = CFSFolder::_CombineWithFolderIDList((CFSFolder *)(this - 31), a2, (struct _ITEMIDLIST_ABSOLUTE **)&pidl);
    if ( v7 >= 0 )
    {
      v7 = SHCreateItemFromIDList(pidl, a3, a4);
      CoTaskMemFree((LPVOID)pidl);
    }
  }
  else
  {
    v7 = (**(this - 31))((char *)this - 248, &GUID_000214e6_0000_0000_c000_000000000046, &pidl);
    if ( v7 >= 0 )
    {
      v7 = SHCreateItemWithParent(0LL, (IShellFolder *)pidl, a2, a3, a4);
      (*(void (__fastcall **)(LPCITEMIDLIST))(*(_QWORD *)&pidl->mkid.cb + 16LL))(pidl);
    }
  }
  return (unsigned int)v7;
}
