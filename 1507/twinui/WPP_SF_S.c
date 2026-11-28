/*
 * XREFs of WPP_SF_S @ 0x1801CA300
 * Callers:
 *     ?TryLaunchStoreForLauncherAppState@CActivationStoreHelper@@UEAAJIJPEBG0@Z @ 0x1801C9430 (-TryLaunchStoreForLauncherAppState@CActivationStoreHelper@@UEAAJIJPEBG0@Z.c)
 *     ?InitNoContentAutoplay@CAutoplayDialog@@UEAAJPEAUIAutoPlayDeviceDataManager@@AEBU_GUID@@PEBGKH222@Z @ 0x1801F1F90 (-InitNoContentAutoplay@CAutoplayDialog@@UEAAJPEAUIAutoPlayDeviceDataManager@@AEBU_GUID@@PEBGKH22.c)
 *     ?OnInitDialog@CAutoplayDialog@@MEAA_J_K_J@Z @ 0x1801F27C0 (-OnInitDialog@CAutoplayDialog@@MEAA_J_K_J@Z.c)
 *     ?_OnInterfaceArrival@CAutoplayDialog@@AEAA_JPEBG@Z @ 0x1801F4DA8 (-_OnInterfaceArrival@CAutoplayDialog@@AEAA_JPEBG@Z.c)
 *     ?_ActivateMusicAppInBackStack@@YAJPEAUHSTRING__@@00PEAUIShellItemArray@@PEAUIUnknown@@@Z @ 0x1801FC2B8 (-_ActivateMusicAppInBackStack@@YAJPEAUHSTRING__@@00PEAUIShellItemArray@@PEAUIUnknown@@@Z.c)
 *     ?Initialize@CDevicePickerExperienceManager@@UEAAJU_GUID@@K_K@Z @ 0x1802566D0 (-Initialize@CDevicePickerExperienceManager@@UEAAJU_GUID@@K_K@Z.c)
 *     ?_ShowContentionFlyoutForOrder@CLockScreenApplicationManager@@AEAAJPEAUHWND__@@AEBUtagRECT@@AEBW4LSAM_DOCK_LOCATION@@PEBGW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@I@Z @ 0x180339C84 (-_ShowContentionFlyoutForOrder@CLockScreenApplicationManager@@AEAAJPEAUHWND__@@AEBUtagRECT@@AEBW.c)
 *     ?StartNewMiracastConnection@DevicesCharmProjectionManager@@UEAAJPEBG_NPEAPEAUIMiracastConnection@@@Z @ 0x180477DE0 (-StartNewMiracastConnection@DevicesCharmProjectionManager@@UEAAJPEBG_NPEAPEAUIMiracastConnection.c)
 *     ?OnConnectionStateChange@CPlayToCharmSession@@UEAAJXZ @ 0x18047CB10 (-OnConnectionStateChange@CPlayToCharmSession@@UEAAJXZ.c)
 *     ?Refresh@CPlayToCharmSession@@UEAAJPEAPEAG@Z @ 0x18047D200 (-Refresh@CPlayToCharmSession@@UEAAJPEAPEAG@Z.c)
 *     ?AddAvailableMiracastDeviceUnderLock@ProjectCharmSession@@AEAAJPEAUDeviceDisplayItem@@@Z @ 0x180481674 (-AddAvailableMiracastDeviceUnderLock@ProjectCharmSession@@AEAAJPEAUDeviceDisplayItem@@@Z.c)
 *     ?OnAvailableMiracastDeviceAdded@ProjectCharmSession@@UEAAXPEAUDeviceDisplayItem@@@Z @ 0x180481ED0 (-OnAvailableMiracastDeviceAdded@ProjectCharmSession@@UEAAXPEAUDeviceDisplayItem@@@Z.c)
 *     ?OnAvailableMiracastDeviceRemoved@ProjectCharmSession@@UEAAXPEBG@Z @ 0x180482010 (-OnAvailableMiracastDeviceRemoved@ProjectCharmSession@@UEAAXPEBG@Z.c)
 *     ?OnAvailableMiracastDeviceUpdated@ProjectCharmSession@@UEAAXPEAUDeviceDisplayItem@@@Z @ 0x180482090 (-OnAvailableMiracastDeviceUpdated@ProjectCharmSession@@UEAAXPEAUDeviceDisplayItem@@@Z.c)
 *     ?RemoveAvailableMiracastDeviceUnderLock@ProjectCharmSession@@AEAAXPEBG@Z @ 0x1804824DC (-RemoveAvailableMiracastDeviceUnderLock@ProjectCharmSession@@AEAAXPEBG@Z.c)
 *     ?StartNewConnection@ProjectCharmSession@@UEAAJPEBG@Z @ 0x180482BA0 (-StartNewConnection@ProjectCharmSession@@UEAAJPEBG@Z.c)
 *     ?HandlePairedMiracastDeviceAdded@AvailableMiracastDeviceEnumerator@@AEAAXPEAUDeviceDisplayItem@@@Z @ 0x18048348C (-HandlePairedMiracastDeviceAdded@AvailableMiracastDeviceEnumerator@@AEAAXPEAUDeviceDisplayItem@@.c)
 *     ?OnDeviceElementSourceNotification@AvailableMiracastDeviceEnumerator@@UEAAJW4_DeviceElementSourceNotificationType@@PEAUDeviceDisplayItem@@@Z @ 0x180483DA0 (-OnDeviceElementSourceNotification@AvailableMiracastDeviceEnumerator@@UEAAJW4_DeviceElementSourc.c)
 *     ?Shutdown@DeviceUninstaller@@UEAAXXZ @ 0x180484950 (-Shutdown@DeviceUninstaller@@UEAAXXZ.c)
 *     ?StartUninstall@DeviceUninstaller@@UEAAJXZ @ 0x1804849F0 (-StartUninstall@DeviceUninstaller@@UEAAJXZ.c)
 *     ?UninstallDevQueryCallback@DeviceUninstaller@@AEAAXPEBU_DEV_QUERY_RESULT_ACTION_DATA@@@Z @ 0x180484C94 (-UninstallDevQueryCallback@DeviceUninstaller@@AEAAXPEBU_DEV_QUERY_RESULT_ACTION_DATA@@@Z.c)
 *     ?OnDafChallengeComplete@MiracastDeviceChallenge@@AEAAXJ@Z @ 0x180484F44 (-OnDafChallengeComplete@MiracastDeviceChallenge@@AEAAXJ@Z.c)
 *     ?Shutdown@MiracastDeviceChallenge@@UEAAXXZ @ 0x180485120 (-Shutdown@MiracastDeviceChallenge@@UEAAXXZ.c)
 *     ?StartChallenge@MiracastDeviceChallenge@@UEAAJXZ @ 0x180485190 (-StartChallenge@MiracastDeviceChallenge@@UEAAJXZ.c)
 *     ?_OnCameraStateChangeWithLock@CPrivacyUIController@@AEAAXPEBXK@Z @ 0x18050BE64 (-_OnCameraStateChangeWithLock@CPrivacyUIController@@AEAAXPEBXK@Z.c)
 *     ?_OnLockUIChangesTimeout@CPrivacyUIController@@AEAAXXZ @ 0x18050C3A0 (-_OnLockUIChangesTimeout@CPrivacyUIController@@AEAAXXZ.c)
 *     ?_ShowCameraStateWithLock@CPrivacyUIController@@AEAAJXZ @ 0x18050C490 (-_ShowCameraStateWithLock@CPrivacyUIController@@AEAAJXZ.c)
 *     ?_TryTriggerPrivacyUINotificationWithLock@CPrivacyUIController@@AEAAJXZ @ 0x18050C750 (-_TryTriggerPrivacyUINotificationWithLock@CPrivacyUIController@@AEAAJXZ.c)
 *     ?_BindNameAndArtist@CTransportControlsManager@@AEAAJXZ @ 0x1805106D4 (-_BindNameAndArtist@CTransportControlsManager@@AEAAJXZ.c)
 *     ?_BindStreamNameAndArtist_Lockscreen@CTransportControlsManager@@AEAAJPEAUINamedPropertyStore@@@Z @ 0x180510AD8 (-_BindStreamNameAndArtist_Lockscreen@CTransportControlsManager@@AEAAJPEAUINamedPropertyStore@@@Z.c)
 *     ?GetBadgeImagePath@CLockScreenApplicationManagerBase@@UEAAJPEBGPEAPEAGPEAW4LS_IMAGE_QUALIFIERS@@PEAK@Z @ 0x18054F7C0 (-GetBadgeImagePath@CLockScreenApplicationManagerBase@@UEAAJPEBGPEAPEAGPEAW4LS_IMAGE_QUALIFIERS@@.c)
 *     ?_BeginProjectDeviceRePair@DevicesUI@@AEAAXPEBG@Z @ 0x1805A2774 (-_BeginProjectDeviceRePair@DevicesUI@@AEAAXPEBG@Z.c)
 *     ?_CompleteProjectDeviceRePair@DevicesUI@@AEAAXJ@Z @ 0x1805A286C (-_CompleteProjectDeviceRePair@DevicesUI@@AEAAXJ@Z.c)
 *     ?_ProjectHandleDeviceTileClickEvent@DevicesUI@@AEAAXPEAUIDeviceItemElement@@PEAUDeviceItemClickEvent@@IPEAUDeviceDisplayItem@@@Z @ 0x1805A4778 (-_ProjectHandleDeviceTileClickEvent@DevicesUI@@AEAAXPEAUIDeviceItemElement@@PEAUDeviceItemClickE.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_S(__int64 a1, unsigned __int16 a2, __int64 a3, const wchar_t *a4)
{
  __int64 v4; // r10
  __int64 v5; // rax
  const wchar_t *v6; // rax

  if ( a4 )
  {
    if ( *a4 )
    {
      v5 = -1LL;
      do
        ++v5;
      while ( a4[v5] );
      v4 = 2 * v5 + 2;
    }
    else
    {
      v4 = 14LL;
    }
  }
  else
  {
    v4 = 10LL;
  }
  if ( a4 )
  {
    v6 = L"<NULL>";
    if ( *a4 )
      v6 = a4;
  }
  else
  {
    v6 = L"NULL";
  }
  return EtwTraceMessage(a1, 43LL, a3, a2, v6, v4, 0LL);
}
