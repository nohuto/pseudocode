/*
 * XREFs of SHRegSetDWORDW @ 0x180136A38
 * Callers:
 *     ??0CPlayToReceiverManager@@QEAA@XZ @ 0x1800F93E4 (--0CPlayToReceiverManager@@QEAA@XZ.c)
 *     ?Initialize@CTileCacheManager@@QEAAJW4DEVICE_SCALE_FACTOR@@W4TILE_THEME_SELECTOR@@@Z @ 0x18010018C (-Initialize@CTileCacheManager@@QEAAJW4DEVICE_SCALE_FACTOR@@W4TILE_THEME_SELECTOR@@@Z.c)
 *     ?SetSafeSearch@CSettingsManager@@QEAAJW4SETTINGS_SAFE_SEARCH_LEVEL@@@Z @ 0x18022A3DC (-SetSafeSearch@CSettingsManager@@QEAAJW4SETTINGS_SAFE_SEARCH_LEVEL@@@Z.c)
 *     ?GetCurrentAccentBackground@CImmersiveLauncherApps@@UEAAJPEAI@Z @ 0x18028DE30 (-GetCurrentAccentBackground@CImmersiveLauncherApps@@UEAAJPEAI@Z.c)
 *     ?SetCurrentAccentBackground@CImmersiveLauncherApps@@UEAAJIH@Z @ 0x1802914B0 (-SetCurrentAccentBackground@CImmersiveLauncherApps@@UEAAJIH@Z.c)
 *     ?_OnSortOptionChanged@CImmersiveLauncherApps@@AEAAXHH@Z @ 0x18029474C (-_OnSortOptionChanged@CImmersiveLauncherApps@@AEAAXHH@Z.c)
 *     ?_SetWarningShownForCurrentBillingCycle@CMobileBroadbandHelper@@AEAAXXZ @ 0x18029794C (-_SetWarningShownForCurrentBillingCycle@CMobileBroadbandHelper@@AEAAXXZ.c)
 *     ?PersistLastSort@CPickerStatePersistence@@QEAAJK@Z @ 0x18043FDFC (-PersistLastSort@CPickerStatePersistence@@QEAAJK@Z.c)
 *     ?_OnFlyoutClosing@CLauncherSettingsUI@@AEAAJXZ @ 0x180453140 (-_OnFlyoutClosing@CLauncherSettingsUI@@AEAAJXZ.c)
 *     ?_SaveColorsAndMRUList@CLauncherPersonalizeUI@@AEAAXXZ @ 0x1804584A0 (-_SaveColorsAndMRUList@CLauncherPersonalizeUI@@AEAAXXZ.c)
 *     ?PersistModeTriggerCachedValue@TabletModeController@@AEAAJXZ @ 0x1804E1AC0 (-PersistModeTriggerCachedValue@TabletModeController@@AEAAJXZ.c)
 *     ?Activate@TabletModeToast@@UEAAJPEBG0PEBUNOTIFICATION_USER_INPUT_DATA@@K@Z @ 0x1804E2CE0 (-Activate@TabletModeToast@@UEAAJPEBG0PEBUNOTIFICATION_USER_INPUT_DATA@@K@Z.c)
 *     ?IncreaseTabletModeAvailabilityToastCount@TabletModeToast@@AEAAXXZ @ 0x1804E32B4 (-IncreaseTabletModeAvailabilityToastCount@TabletModeToast@@AEAAXXZ.c)
 *     ?_RecordFailure@CCriticalFailureHandler@@AEBAXJPEBGIPEA_K1@Z @ 0x18051B05C (-_RecordFailure@CCriticalFailureHandler@@AEBAXJPEBGIPEA_K1@Z.c)
 *     ?_AddAppAtOrder@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@PEAU_SECURITY_ATTRIBUTES@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG3I_NPEA_N@Z @ 0x180550B9C (-_AddAppAtOrder@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@PEAU_SECURITY_ATTRIBUTES@@W4.c)
 *     ?SetStartMenuUserSetting@@YAJ_N@Z @ 0x180564CC0 (-SetStartMenuUserSetting@@YAJ_N@Z.c)
 *     ?Add@CAppSyncRepository@@UEAAJPEBGW4APP_SYNC_DEH_OPERATION@@@Z @ 0x180569730 (-Add@CAppSyncRepository@@UEAAJPEBGW4APP_SYNC_DEH_OPERATION@@@Z.c)
 *     ?Apply@CAppSyncRepository@@UEAAJW4APP_SYNC_LIST_TYPE@@PEBUAppStateUnit@@@Z @ 0x180569820 (-Apply@CAppSyncRepository@@UEAAJW4APP_SYNC_LIST_TYPE@@PEBUAppStateUnit@@@Z.c)
 *     ?MakeUniqueScreenshotName@@YAJPEAGKPEBG1@Z @ 0x18056EF74 (-MakeUniqueScreenshotName@@YAJPEAGKPEBG1@Z.c)
 * Callees:
 *     ?_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x1800C7CCC (-_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 */

__int64 __fastcall SHRegSetDWORDW(HKEY a1, const WCHAR *a2, const WCHAR *a3, int a4)
{
  __int64 result; // rax
  int v5; // [rsp+58h] [rbp+20h] BYREF

  v5 = a4;
  result = _RegSetKeyValue(a1, a2, a3, 4u, (BYTE *)&v5, 4u);
  if ( (int)result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
