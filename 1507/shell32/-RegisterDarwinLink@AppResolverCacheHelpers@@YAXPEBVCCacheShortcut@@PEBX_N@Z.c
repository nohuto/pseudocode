/*
 * XREFs of ?RegisterDarwinLink@AppResolverCacheHelpers@@YAXPEBVCCacheShortcut@@PEBX_N@Z @ 0x1805A1CC0
 * Callers:
 *     ?_TransferShortcutToCache@CAppResolverCacheBuilder@@AEAAJPEAVCCacheInstance@@PEAU?$OFFSET@VCCacheDir@@@@W4ShortcutInfoRootType@@PEBVCCacheShortcut@@@Z @ 0x1800F7F38 (-_TransferShortcutToCache@CAppResolverCacheBuilder@@AEAAJPEAVCCacheInstance@@PEAU-$OFFSET@VCCach.c)
 *     ?RegisterShortcutHotKeys@CAppResolverCacheManager@@QEAAXXZ @ 0x180139AC4 (-RegisterShortcutHotKeys@CAppResolverCacheManager@@QEAAXXZ.c)
 *     ?_MergeIntoFolderCache@CAppResolverCacheBuilder@@AEAAXPEAVCCacheInstance@@PEAUIShellFolder@@PEAVCCacheRoot@@PEAU?$OFFSET@VCCacheDir@@@@W4ShortcutInfoRootType@@PEBGPEAV?$CDPA@U_ITEMID_CHILD@@V?$CTContainer_PolicyUnOwned@U_ITEMID_CHILD@@@@@@@Z @ 0x18013F670 (-_MergeIntoFolderCache@CAppResolverCacheBuilder@@AEAAXPEAVCCacheInstance@@PEAUIShellFolder@@PEAV.c)
 * Callees:
 *     ?CreateFullIDList@AppResolverCacheHelpers@@YAQEAU_ITEMIDLIST_ABSOLUTE@@PEBVCCacheShortcut@@PEBX@Z @ 0x1800BA500 (-CreateFullIDList@AppResolverCacheHelpers@@YAQEAU_ITEMIDLIST_ABSOLUTE@@PEBVCCacheShortcut@@PEBX@.c)
 *     SHRegisterDarwinLink @ 0x180151E70 (SHRegisterDarwinLink.c)
 */

void __fastcall AppResolverCacheHelpers::RegisterDarwinLink(
        AppResolverCacheHelpers *this,
        const struct CCacheShortcut *a2,
        const void *a3)
{
  const WCHAR *v3; // rdi
  int v4; // ebx
  ITEMIDLIST *FullIDList; // rax

  if ( *((_DWORD *)this + 10) != -1 && (const struct CCacheShortcut *)((char *)a2 + *((unsigned int *)this + 10)) )
  {
    if ( *((_DWORD *)this + 10) == -1 )
      v3 = 0LL;
    else
      v3 = (const WCHAR *)((char *)a2 + *((unsigned int *)this + 10));
    v4 = (unsigned __int8)a3;
    FullIDList = (ITEMIDLIST *)AppResolverCacheHelpers::CreateFullIDList(this, a2, a3);
    SHRegisterDarwinLink(FullIDList, v3, v4);
  }
}
