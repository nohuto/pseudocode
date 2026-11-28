/*
 * XREFs of ?IsXamlStartMenuEnabled@@YA_NXZ @ 0x1800B67D0
 * Callers:
 *     ?Initialize@CAppResolverCacheManager@@QEAAJXZ @ 0x1800C7664 (-Initialize@CAppResolverCacheManager@@QEAAJXZ.c)
 *     ?OnJumpListChangeNotify@CAppResolverCacheManager@@QEAAXPEBG@Z @ 0x1800C7B58 (-OnJumpListChangeNotify@CAppResolverCacheManager@@QEAAXPEBG@Z.c)
 *     ?OnItemRelevanceChanged@CAppResolverCacheManager@@QEAAXPEBG@Z @ 0x1800C7C54 (-OnItemRelevanceChanged@CAppResolverCacheManager@@QEAAXPEBG@Z.c)
 *     ?_PrunePinnedListPinnedImmersiveApps@CAppResolverCacheBuilder@@AEAAJPEAVCCacheInstance@@@Z @ 0x1800F85E4 (-_PrunePinnedListPinnedImmersiveApps@CAppResolverCacheBuilder@@AEAAJPEAVCCacheInstance@@@Z.c)
 *     ?UpdateCache@CAppResolverCacheManager@@QEAAJW4START_MENU_REFRESH_CACHE_FLAGS@@@Z @ 0x180139698 (-UpdateCache@CAppResolverCacheManager@@QEAAJW4START_MENU_REFRESH_CACHE_FLAGS@@@Z.c)
 *     ?PerformRegistrations@CAppResolverCacheManager@@QEAAXXZ @ 0x180139CC4 (-PerformRegistrations@CAppResolverCacheManager@@QEAAXXZ.c)
 *     ?_AddShortcutToCache@CAppResolverCacheBuilder@@AEAAJPEBVCCacheInstance@@PEAU?$OFFSET@VCCacheDir@@@@W4ShortcutInfoRootType@@PEBGPEAUIShellFolder@@PEBU_ITEMID_CHILD@@PEBVCCacheShortcut@@@Z @ 0x18014021C (-_AddShortcutToCache@CAppResolverCacheBuilder@@AEAAJPEBVCCacheInstance@@PEAU-$OFFSET@VCCacheDir@.c)
 *     ?ScanFoldersAndCreateNewCache@CAppResolverCacheBuilder@@QEAAJPEAVCAppResolverCacheManager@@IPEBUROOTSCANINFO@@W4START_MENU_REFRESH_CACHE_FLAGS@@@Z @ 0x180140E34 (-ScanFoldersAndCreateNewCache@CAppResolverCacheBuilder@@QEAAJPEAVCAppResolverCacheManager@@IPEBU.c)
 *     ?v_ShouldHideMenu@CStartMenuPin@@MEAAHI@Z @ 0x18039A7F0 (-v_ShouldHideMenu@CStartMenuPin@@MEAAHI@Z.c)
 *     ?InvokeCommand@StartPinUnpinContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x18059A820 (-InvokeCommand@StartPinUnpinContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?QueryContextMenu@StartPinUnpinContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x18059B020 (-QueryContextMenu@StartPinUnpinContextMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?OnRelevanceChanged@CAppResolverCacheManager@@QEAAXXZ @ 0x1805A1884 (-OnRelevanceChanged@CAppResolverCacheManager@@QEAAXXZ.c)
 *     ?PopulateProgressProperty@CAppResolverCacheManager@@QEAAJPEAUIPropertyStore@@@Z @ 0x1805A198C (-PopulateProgressProperty@CAppResolverCacheManager@@QEAAJPEAUIPropertyStore@@@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 IsXamlStartMenuEnabled(void)
{
  int v0; // ecx
  _BOOL8 result; // rax

  v0 = dword_1807173E4;
  if ( dword_1807173E4 )
    return v0 == 1;
  if ( IsOS(0x1Du) )
  {
    v0 = 2;
    dword_1807173E4 = 2;
    return v0 == 1;
  }
  result = 1LL;
  dword_1807173E4 = 1;
  return result;
}
