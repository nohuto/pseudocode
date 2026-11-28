/*
 * XREFs of ?GetLauncherShortcutCount@CCacheInstance@@QEBAHXZ @ 0x1800F9CC8
 * Callers:
 *     ?GetFullListOfAppIDs@CAppResolver@@UEAAJPEAIPEAPEAPEAG@Z @ 0x1800F8CA0 (-GetFullListOfAppIDs@CAppResolver@@UEAAJPEAIPEAPEAPEAG@Z.c)
 *     ?EnumItems@CAppResolver@@UEAAJW4START_MENU_APP_ITEMS_FLAGS@@AEBU_GUID@@PEAPEAX@Z @ 0x1800F8E80 (-EnumItems@CAppResolver@@UEAAJW4START_MENU_APP_ITEMS_FLAGS@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?EnumCachedItems@CAppResolver@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAX@Z @ 0x1805971D0 (-EnumCachedItems@CAppResolver@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?SetPinToStartOnDiscovery@CAppResolver@@UEAAJPEBG0@Z @ 0x180597FB0 (-SetPinToStartOnDiscovery@CAppResolver@@UEAAJPEBG0@Z.c)
 *     ?FindLauncherShortcutForAppPath@CCacheInstance@@QEBAPEBVCCacheShortcut@@PEBG@Z @ 0x1805A1294 (-FindLauncherShortcutForAppPath@CCacheInstance@@QEBAPEBVCCacheShortcut@@PEBG@Z.c)
 *     ?ResolveStoreCategories@CAppResolverCacheManager@@QEAAJXZ @ 0x1805A1EA0 (-ResolveStoreCategories@CAppResolverCacheManager@@QEAAJXZ.c)
 *     ?RuntimeClassInitialize@CShortcutInfoEnumerator@@QEAAJPEAVCCacheInstance@@W4ShortcutInfoRootType@@@Z @ 0x1805A42F0 (-RuntimeClassInitialize@CShortcutInfoEnumerator@@QEAAJPEAVCCacheInstance@@W4ShortcutInfoRootType.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CCacheInstance::GetLauncherShortcutCount(CCacheInstance *this)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *((_QWORD *)this + 4);
  result = 0LL;
  if ( v1 )
    return *(unsigned int *)(v1 + 72);
  return result;
}
