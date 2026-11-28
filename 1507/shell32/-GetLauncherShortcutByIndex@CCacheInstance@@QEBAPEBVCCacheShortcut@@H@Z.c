/*
 * XREFs of ?GetLauncherShortcutByIndex@CCacheInstance@@QEBAPEBVCCacheShortcut@@H@Z @ 0x1800F9C78
 * Callers:
 *     ?GetFullListOfAppIDs@CAppResolver@@UEAAJPEAIPEAPEAPEAG@Z @ 0x1800F8CA0 (-GetFullListOfAppIDs@CAppResolver@@UEAAJPEAIPEAPEAPEAG@Z.c)
 *     ?EnumItems@CAppResolver@@UEAAJW4START_MENU_APP_ITEMS_FLAGS@@AEBU_GUID@@PEAPEAX@Z @ 0x1800F8E80 (-EnumItems@CAppResolver@@UEAAJW4START_MENU_APP_ITEMS_FLAGS@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?EnumCachedItems@CAppResolver@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAX@Z @ 0x1805971D0 (-EnumCachedItems@CAppResolver@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?SetPinToStartOnDiscovery@CAppResolver@@UEAAJPEBG0@Z @ 0x180597FB0 (-SetPinToStartOnDiscovery@CAppResolver@@UEAAJPEBG0@Z.c)
 *     ?FindLauncherShortcutForAppPath@CCacheInstance@@QEBAPEBVCCacheShortcut@@PEBG@Z @ 0x1805A1294 (-FindLauncherShortcutForAppPath@CCacheInstance@@QEBAPEBVCCacheShortcut@@PEBG@Z.c)
 *     ?ResolveStoreCategories@CAppResolverCacheManager@@QEAAJXZ @ 0x1805A1EA0 (-ResolveStoreCategories@CAppResolverCacheManager@@QEAAJXZ.c)
 *     ?Next@CShortcutInfoEnumerator@@UEAAJPEAPEAUIShortcutInfo@@@Z @ 0x1805A41B0 (-Next@CShortcutInfoEnumerator@@UEAAJPEAPEAUIShortcutInfo@@@Z.c)
 * Callees:
 *     <none>
 */

const struct CCacheShortcut *__fastcall CCacheInstance::GetLauncherShortcutByIndex(CCacheInstance *this, int a2)
{
  __int64 v2; // r9
  __int64 v3; // r8
  __int64 v4; // rax
  int v5; // ecx
  __int64 v6; // rcx

  v2 = *((_QWORD *)this + 2);
  v3 = 0LL;
  if ( a2 >= 0 )
  {
    v4 = *((_QWORD *)this + 4);
    v5 = v4 ? *(_DWORD *)(v4 + 72) : 0;
    if ( a2 < v5 )
    {
      if ( *(_DWORD *)(v4 + 68) == -1 )
        v6 = 0LL;
      else
        v6 = v2 + *(unsigned int *)(v4 + 68);
      if ( *(_DWORD *)(v6 + 4LL * a2) != -1 )
        return (const struct CCacheShortcut *)(v2 + *(unsigned int *)(v6 + 4LL * a2));
    }
  }
  return (const struct CCacheShortcut *)v3;
}
