/*
 * XREFs of ?IsStartMenuEnabled@@YA_NXZ @ 0x1800DC6EC
 * Callers:
 *     ?_AssocCreateItem@?$CAppShellFolderBase@VCAppsFolderItemIDFactory@@$02@@IEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x18002F0C4 (-_AssocCreateItem@-$CAppShellFolderBase@VCAppsFolderItemIDFactory@@$02@@IEAAJPEFBU_ITEMID_CHILD@.c)
 *     ?GetScaleFactorForPart@CLauncherSettings@@QEAA?AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z @ 0x18005BE48 (-GetScaleFactorForPart@CLauncherSettings@@QEAA-AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z.c)
 *     ?s_ShouldGoToDesktopOnSignIn@CImmersiveSettingsCache@@SA_NPEBUBoolSetting@@@Z @ 0x1800DC610 (-s_ShouldGoToDesktopOnSignIn@CImmersiveSettingsCache@@SA_NPEBUBoolSetting@@@Z.c)
 *     ??0CImmersiveSettingsCache@@QEAA@XZ @ 0x1800DCF08 (--0CImmersiveSettingsCache@@QEAA@XZ.c)
 *     ?DoImageLoad@CLogoLoadTask@@QEAAJPEAPEAUISharedBitmap@@@Z @ 0x180103EF0 (-DoImageLoad@CLogoLoadTask@@QEAAJPEAPEAUISharedBitmap@@@Z.c)
 *     ?_Initialize@CImmersiveSystemTile@@AEAAJXZ @ 0x1801099D8 (-_Initialize@CImmersiveSystemTile@@AEAAJXZ.c)
 *     ?_RefreshUserNames@CSystemTileElement@@AEAAXPEBG00@Z @ 0x18010DE38 (-_RefreshUserNames@CSystemTileElement@@AEAAXPEBG00@Z.c)
 *     ?AdjustNameBaselineLinespacing@CSystemTileElement@@QEAAXXZ @ 0x18010E028 (-AdjustNameBaselineLinespacing@CSystemTileElement@@QEAAXXZ.c)
 *     ?_Initialize@CImmersiveLauncher@@AEAAJXZ @ 0x180111410 (-_Initialize@CImmersiveLauncher@@AEAAJXZ.c)
 *     ?UnsubscribeFromServices@CImmersiveLauncher@@UEAAJPEAUIServiceProvider@@@Z @ 0x180111D00 (-UnsubscribeFromServices@CImmersiveLauncher@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?QueryService@CImmersiveLauncher@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180111DA0 (-QueryService@CImmersiveLauncher@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?IsVisible@CImmersiveLauncher@@UEAAJPEAH@Z @ 0x180111FA0 (-IsVisible@CImmersiveLauncher@@UEAAJPEAH@Z.c)
 *     ?SetResourceSelectors@CLiveTileDataProvider@@UEAAJW4DEVICE_SCALE_FACTOR@@W4TILE_THEME_SELECTOR@@@Z @ 0x180112E10 (-SetResourceSelectors@CLiveTileDataProvider@@UEAAJW4DEVICE_SCALE_FACTOR@@W4TILE_THEME_SELECTOR@@.c)
 *     ?SubscribeToTiles@CLiveTileDataProvider@@UEAAJIPEBUTILE_SUBSCRIPTION_REQUEST@@PEAUITileRenderingDataSink@@W4TILE_SUBSCRIPTION_OPTIONS@@@Z @ 0x180112F60 (-SubscribeToTiles@CLiveTileDataProvider@@UEAAJIPEBUTILE_SUBSCRIPTION_REQUEST@@PEAUITileRendering.c)
 *     ?_ChangeSelectionState@CTileView@@AEAAJ_KW4GRID_SELECTION_STATE_CHANGE@@W4GRID_HOW_SELECTED_FLAGS@@@Z @ 0x18011CCC0 (-_ChangeSelectionState@CTileView@@AEAAJ_KW4GRID_SELECTION_STATE_CHANGE@@W4GRID_HOW_SELECTED_FLAG.c)
 *     ?SetRTL@CStartMenuHost@@UEAAXH@Z @ 0x180121470 (-SetRTL@CStartMenuHost@@UEAAXH@Z.c)
 *     ?RegisterHWNDForScaling@CStartMenuHost@@UEAAXPEAUHWND__@@@Z @ 0x1801214A0 (-RegisterHWNDForScaling@CStartMenuHost@@UEAAXPEAUHWND__@@@Z.c)
 *     ?GetShowMaxRows@CLauncherSettings@@QEAA_NXZ @ 0x1801BE528 (-GetShowMaxRows@CLauncherSettings@@QEAA_NXZ.c)
 *     ?_ShowSearchPane@CImmersiveHotkeyNotification@@AEAAJPEBG@Z @ 0x180270000 (-_ShowSearchPane@CImmersiveHotkeyNotification@@AEAAJPEBG@Z.c)
 *     ?OnStartButtonPressed@CImmersiveLauncher@@UEAAJW4IMMERSIVELAUNCHERSHOWMETHOD@@W4IMMERSIVELAUNCHERDISMISSMETHOD@@@Z @ 0x180289410 (-OnStartButtonPressed@CImmersiveLauncher@@UEAAJW4IMMERSIVELAUNCHERSHOWMETHOD@@W4IMMERSIVELAUNCHE.c)
 *     ?ShowPersonalizeUI@CImmersiveLauncher@@UEAAJPEAUIPopupBase@@@Z @ 0x180289710 (-ShowPersonalizeUI@CImmersiveLauncher@@UEAAJPEAUIPopupBase@@@Z.c)
 *     ?ShowSettingsUI@CImmersiveLauncher@@UEAAJPEAUIPopupBase@@@Z @ 0x1802898B0 (-ShowSettingsUI@CImmersiveLauncher@@UEAAJPEAUIPopupBase@@@Z.c)
 *     ?ShowStartView@CImmersiveLauncher@@UEAAJW4IMMERSIVELAUNCHERSHOWMETHOD@@W4IMMERSIVELAUNCHERSHOWFLAGS@@@Z @ 0x180289980 (-ShowStartView@CImmersiveLauncher@@UEAAJW4IMMERSIVELAUNCHERSHOWMETHOD@@W4IMMERSIVELAUNCHERSHOWFL.c)
 *     ?ShowUninstallFlyout@CImmersiveLauncher@@UEAAJPEAUHWND__@@PEBGUtagRECT@@W4UNINSTALL_FLYOUT_FLAGS@@W4FLYOUT_PLACEMENT@@@Z @ 0x180289AA0 (-ShowUninstallFlyout@CImmersiveLauncher@@UEAAJPEAUHWND__@@PEBGUtagRECT@@W4UNINSTALL_FLYOUT_FLAGS.c)
 *     ?Create@CHostElement@@SAJPEAVCImmersiveLauncherApps@@_NIPEAUIUnknown@@PEAPEAV1@@Z @ 0x18029B39C (-Create@CHostElement@@SAJPEAVCImmersiveLauncherApps@@_NIPEAUIUnknown@@PEAPEAV1@@Z.c)
 *     ?s_ExcludeVerb@CTileContextMenuProvider@@CA_NPEAUIShellItem2@@W4VERBID@TileVerbs@@_N@Z @ 0x1802AA048 (-s_ExcludeVerb@CTileContextMenuProvider@@CA_NPEAUIShellItem2@@W4VERBID@TileVerbs@@_N@Z.c)
 *     ?_OnInvokeCommandBar@CTileView@@IEAAXW4EDGEGESTURE_INVOCATION_KIND@@_N@Z @ 0x1802D6EB0 (-_OnInvokeCommandBar@CTileView@@IEAAXW4EDGEGESTURE_INVOCATION_KIND@@_N@Z.c)
 *     ?GestureDetected@CTileSelectionBehavior@@UEAAXW4GESTURE_PROVIDER_GESTURE@@NNUCPoint@Geometry@@PEA_N@Z @ 0x180354FE0 (-GestureDetected@CTileSelectionBehavior@@UEAAXW4GESTURE_PROVIDER_GESTURE@@NNUCPoint@Geometry@@PE.c)
 *     ?_OnKeyboardEvent@CTileSelectionBehavior@@AEAAXPEAUKeyboardEvent@DirectUI@@@Z @ 0x180355464 (-_OnKeyboardEvent@CTileSelectionBehavior@@AEAAXPEAUKeyboardEvent@DirectUI@@@Z.c)
 *     ?_InitElement_GridMaxRowCount@CLauncherSettingsUI@@AEAAJXZ @ 0x18045294C (-_InitElement_GridMaxRowCount@CLauncherSettingsUI@@AEAAJXZ.c)
 *     ?_InitElement_ShowMoreAPVApps@CLauncherSettingsUI@@AEAAJXZ @ 0x180452B84 (-_InitElement_ShowMoreAPVApps@CLauncherSettingsUI@@AEAAJXZ.c)
 *     ?_OnPointerTap@CPressAndHoldGestureProvider@@MEAAJPEAUPointerEvent@DirectUI@@@Z @ 0x18057D9C0 (-_OnPointerTap@CPressAndHoldGestureProvider@@MEAAJPEAUPointerEvent@DirectUI@@@Z.c)
 *     ?_OnPointerUp@CPressAndHoldGestureProvider@@MEAAJPEAUPointerEvent@DirectUI@@@Z @ 0x18057DAD0 (-_OnPointerUp@CPressAndHoldGestureProvider@@MEAAJPEAUPointerEvent@DirectUI@@@Z.c)
 *     ?_ResetGestureDetection@CPressAndHoldGestureProvider@@MEAAXXZ @ 0x18057DD60 (-_ResetGestureDetection@CPressAndHoldGestureProvider@@MEAAXXZ.c)
 * Callees:
 *     ?QueryStartMenuUserSetting@@YA_NXZ @ 0x1800BAA74 (-QueryStartMenuUserSetting@@YA_NXZ.c)
 */

char IsStartMenuEnabled(void)
{
  int v0; // eax
  char v1; // bl
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  unsigned int v6; // r9d

  v0 = dword_180730278;
  v1 = 1;
  if ( !dword_180730278 )
  {
    if ( !IsOS(0x1Du) && !QueryStartMenuUserSetting(v4, v3, v5, v6) )
    {
      dword_180730278 = 2;
      return 0;
    }
    v0 = 1;
    dword_180730278 = 1;
  }
  if ( v0 != 1 )
    return 0;
  return v1;
}
