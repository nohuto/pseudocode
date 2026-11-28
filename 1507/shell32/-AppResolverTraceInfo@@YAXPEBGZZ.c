/*
 * XREFs of ?AppResolverTraceInfo@@YAXPEBGZZ @ 0x1800C6A2C
 * Callers:
 *     ?ValidateCache@CCacheInstance@@QEAAJ_N@Z @ 0x1800A661C (-ValidateCache@CCacheInstance@@QEAAJ_N@Z.c)
 *     ?GetCacheInstance@CAppResolverCacheManager@@QEAAPEAVCCacheInstance@@XZ @ 0x1800C6AF0 (-GetCacheInstance@CAppResolverCacheManager@@QEAAPEAVCCacheInstance@@XZ.c)
 *     ?OnChangeNotify@CAppResolverCacheManager@@QEAAXIJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x1800C7060 (-OnChangeNotify@CAppResolverCacheManager@@QEAAXIJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ?_GetAppResolverCacheObject@CAppResolver@@AEAAJXZ @ 0x1800D6460 (-_GetAppResolverCacheObject@CAppResolver@@AEAAJXZ.c)
 *     ?RefreshCache@CAppResolverCacheManager@@QEAAJW4START_MENU_REFRESH_CACHE_FLAGS@@@Z @ 0x180138F48 (-RefreshCache@CAppResolverCacheManager@@QEAAJW4START_MENU_REFRESH_CACHE_FLAGS@@@Z.c)
 *     ?UpdateCache@CAppResolverCacheManager@@QEAAJW4START_MENU_REFRESH_CACHE_FLAGS@@@Z @ 0x180139698 (-UpdateCache@CAppResolverCacheManager@@QEAAJW4START_MENU_REFRESH_CACHE_FLAGS@@@Z.c)
 *     ?_EnsureRegisteredForDiskNotifications@CAppResolverCacheManager@@AEAAJXZ @ 0x180139D10 (-_EnsureRegisteredForDiskNotifications@CAppResolverCacheManager@@AEAAJXZ.c)
 *     ?_AddShortcutToCache@CAppResolverCacheBuilder@@AEAAJPEBVCCacheInstance@@PEAU?$OFFSET@VCCacheDir@@@@W4ShortcutInfoRootType@@PEBGPEAUIShellFolder@@PEBU_ITEMID_CHILD@@PEBVCCacheShortcut@@@Z @ 0x18014021C (-_AddShortcutToCache@CAppResolverCacheBuilder@@AEAAJPEBVCCacheInstance@@PEAU-$OFFSET@VCCacheDir@.c)
 *     ?ScanFoldersAndCreateNewCache@CAppResolverCacheBuilder@@QEAAJPEAVCAppResolverCacheManager@@IPEBUROOTSCANINFO@@W4START_MENU_REFRESH_CACHE_FLAGS@@@Z @ 0x180140E34 (-ScanFoldersAndCreateNewCache@CAppResolverCacheBuilder@@QEAAJPEAVCAppResolverCacheManager@@IPEBU.c)
 *     ?_WriteStateStoreAccessKey@@YAJXZ @ 0x18014DCC4 (-_WriteStateStoreAccessKey@@YAJXZ.c)
 *     ?Run@?$CTaskWrapper@V_lambda_44f07c8b6faf9f043e539cfe6551a376_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1805A2090 (-Run@-$CTaskWrapper@V_lambda_44f07c8b6faf9f043e539cfe6551a376_@@@ComTaskPool@Internal@Windows@@U.c)
 *     ?_PauseResumeDiskNotifications@CAppResolverCacheManager@@AEAAJ_N@Z @ 0x1805A24B8 (-_PauseResumeDiskNotifications@CAppResolverCacheManager@@AEAAJ_N@Z.c)
 * Callees:
 *     Template_z @ 0x180119054 (Template_z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

void AppResolverTraceInfo(wchar_t *Format, ...)
{
  __int64 v1; // rcx
  wchar_t Buffer[1024]; // [rsp+30h] [rbp-818h] BYREF
  va_list va; // [rsp+858h] [rbp+10h] BYREF

  va_start(va, Format);
  _vsnwprintf_s(Buffer, 0x400uLL, 0xFFFFFFFFFFFFFFFFuLL, Format, va);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    Template_z(v1, &Shell32_AppResolverCache_DevTrace_Info, Buffer);
}
