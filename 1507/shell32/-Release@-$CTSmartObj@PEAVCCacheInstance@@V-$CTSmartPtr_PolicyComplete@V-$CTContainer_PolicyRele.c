/*
 * XREFs of ?Release@?$CTSmartObj@PEAVCCacheInstance@@V?$CTSmartPtr_PolicyComplete@V?$CTContainer_PolicyRelease@VCCacheInstance@@@@@@@@QEAAXXZ @ 0x1800A5FA0
 * Callers:
 *     ?_GetAppIDForShortcutImpl@CAppResolver@@AEAAJPEAUIShellLinkW@@PEAUIShellItem@@PEAPEAG@Z @ 0x180012570 (-_GetAppIDForShortcutImpl@CAppResolver@@AEAAJPEAUIShellLinkW@@PEAUIShellItem@@PEAPEAG@Z.c)
 *     ?GetShortcutForAppID@CAppResolver@@UEAAJPEBGPEAPEAUIShellItem@@@Z @ 0x1800D7680 (-GetShortcutForAppID@CAppResolver@@UEAAJPEBGPEAPEAUIShellItem@@@Z.c)
 *     ?GetStartMenuMFUList@CStartMenuMFU@@QEAAJIPEAPEAUIEnumStartMenuItem@@PEAPEAUIEnumString@@PEAU_FILETIME@@@Z @ 0x1800FA320 (-GetStartMenuMFUList@CStartMenuMFU@@QEAAJIPEAPEAUIEnumStartMenuItem@@PEAPEAUIEnumString@@PEAU_FI.c)
 *     ??_GCAppEnumerator@@QEAAPEAXI@Z @ 0x1800FB618 (--_GCAppEnumerator@@QEAAPEAXI@Z.c)
 *     ??0CAppEnumerator@@QEAA@PEAVCCacheInstance@@PEAUIAppItemsState@@I@Z @ 0x1800FB688 (--0CAppEnumerator@@QEAA@PEAVCCacheInstance@@PEAUIAppItemsState@@I@Z.c)
 *     ?EnumCachedItems@CAppResolver@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAX@Z @ 0x1805971D0 (-EnumCachedItems@CAppResolver@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetLauncherAppIDForItem@CAppResolver@@UEAAJPEAUIShellItem@@PEAPEAG@Z @ 0x180597A70 (-GetLauncherAppIDForItem@CAppResolver@@UEAAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?_CanPinAppImpl@CAppResolver@@AEAAJPEAUIShellItem@@PEAUIShellLinkW@@@Z @ 0x1805981AC (-_CanPinAppImpl@CAppResolver@@AEAAJPEAUIShellItem@@PEAUIShellLinkW@@@Z.c)
 *     ?ResolveStoreCategories@CAppResolverCacheManager@@QEAAJXZ @ 0x1805A1EA0 (-ResolveStoreCategories@CAppResolverCacheManager@@QEAAJXZ.c)
 *     ??_ECShortcutInfoEnumerator@@UEAAPEAXI@Z @ 0x1805A3EF0 (--_ECShortcutInfoEnumerator@@UEAAPEAXI@Z.c)
 *     ?RuntimeClassInitialize@CShortcutInfoEnumerator@@QEAAJPEAVCCacheInstance@@W4ShortcutInfoRootType@@@Z @ 0x1805A42F0 (-RuntimeClassInitialize@CShortcutInfoEnumerator@@QEAAJPEAVCCacheInstance@@W4ShortcutInfoRootType.c)
 * Callees:
 *     ?Release@CCacheInstance@@QEAAJXZ @ 0x1800A5FF0 (-Release@CCacheInstance@@QEAAJXZ.c)
 */

CCacheInstance *__fastcall CTSmartObj<CCacheInstance *,CTSmartPtr_PolicyComplete<CTContainer_PolicyRelease<CCacheInstance>>>::Release(
        CCacheInstance **a1)
{
  CCacheInstance *result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
    return (CCacheInstance *)CCacheInstance::Release(result);
  return result;
}
