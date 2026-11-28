/*
 * XREFs of ?AreImmersiveShortcutsDisabled@@YA_NXZ @ 0x1800C67E4
 * Callers:
 *     ?FindLauncherShortcutForAppID@CCacheInstance@@QEBAPEBVCCacheShortcut@@PEBG@Z @ 0x1800A6034 (-FindLauncherShortcutForAppID@CCacheInstance@@QEBAPEBVCCacheShortcut@@PEBG@Z.c)
 *     ?Initialize@CAppResolverCacheManager@@QEAAJXZ @ 0x1800C7664 (-Initialize@CAppResolverCacheManager@@QEAAJXZ.c)
 *     sub_1800FA070 @ 0x1800FA070 (sub_1800FA070.c)
 *     ?_CreatePropStoreForLauncherItem@CAppResolver@@AEAAJPEAUIAppResolverDataLayer@@PEAUIShortcutInfo@@AEBU_GUID@@PEAPEAX@Z @ 0x180138A14 (-_CreatePropStoreForLauncherItem@CAppResolver@@AEAAJPEAUIAppResolverDataLayer@@PEAUIShortcutInfo.c)
 *     ?RefreshCache@CAppResolver@@UEAAJW4START_MENU_REFRESH_CACHE_FLAGS@@@Z @ 0x180138CE0 (-RefreshCache@CAppResolver@@UEAAJW4START_MENU_REFRESH_CACHE_FLAGS@@@Z.c)
 *     ?FindLauncherShortcutForAppPath@CCacheInstance@@QEBAPEBVCCacheShortcut@@PEBG@Z @ 0x1805A1294 (-FindLauncherShortcutForAppPath@CCacheInstance@@QEBAPEBVCCacheShortcut@@PEBG@Z.c)
 * Callees:
 *     SHRegGetBOOLWithREGSAM @ 0x1800B1500 (SHRegGetBOOLWithREGSAM.c)
 */

char __fastcall AreImmersiveShortcutsDisabled(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v4; // ebx
  char v5; // di
  int v7; // eax
  int v8; // [rsp+40h] [rbp+8h] BYREF

  v4 = dword_1807173E8;
  v5 = 1;
  if ( !dword_1807173E8 )
  {
    v8 = 0;
    dword_1807173E8 = 1;
    v4 = 2;
    if ( (int)SHRegGetBOOLWithREGSAM(
                HKEY_LOCAL_MACHINE,
                L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
                L"DisableImmersiveShortcuts",
                a4,
                &v8) >= 0 )
    {
      v7 = dword_1807173E8;
      if ( !v8 )
        v7 = 2;
      dword_1807173E8 = v7;
    }
    if ( IsOS(0x1Du) )
    {
      if ( v8 )
      {
        dword_1807173E8 = 1;
        return v5;
      }
      dword_1807173E8 = 2;
    }
    else
    {
      v4 = dword_1807173E8;
    }
  }
  if ( v4 != 1 )
    return 0;
  return v5;
}
