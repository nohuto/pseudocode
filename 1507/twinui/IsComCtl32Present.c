/*
 * XREFs of IsComCtl32Present @ 0x180145DF0
 * Callers:
 *     _dynamic_initializer_for__s_rgShellComponent__ @ 0x180002090 (_dynamic_initializer_for__s_rgShellComponent__.c)
 *     ??0CSplashScreenUIController@@QEAA@PEAUHWND__@@W4SPLASHSCREEN_IMAGE_TYPE@@AEAV?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@@Z @ 0x180014C28 (--0CSplashScreenUIController@@QEAA@PEAUHWND__@@W4SPLASHSCREEN_IMAGE_TYPE@@AEAV-$shared_ptr@VCSpl.c)
 *     ??0CStartMenuApps@@QEAA@XZ @ 0x18010BEB8 (--0CStartMenuApps@@QEAA@XZ.c)
 *     ??0CSystemTileElement@@QEAA@XZ @ 0x18010E848 (--0CSystemTileElement@@QEAA@XZ.c)
 *     ??0CTileView@@QEAA@W4TILE_VIEW_FLAGS@@PEAUITileUIFactory@@W4DEVICE_SCALE_FACTOR@@PEAUIAppIDMap@@W4Identifier@CSubView@@PEAUIDeferredImageLoader@@@Z @ 0x180118F70 (--0CTileView@@QEAA@W4TILE_VIEW_FLAGS@@PEAUITileUIFactory@@W4DEVICE_SCALE_FACTOR@@PEAUIAppIDMap@@.c)
 *     ??0CTileUIFactory@@QEAA@XZ @ 0x18012DD84 (--0CTileUIFactory@@QEAA@XZ.c)
 *     ??0CActivationErrorPopup@@QEAA@PEBUACTIVATIONERROR@@@Z @ 0x1801C86F0 (--0CActivationErrorPopup@@QEAA@PEBUACTIVATIONERROR@@@Z.c)
 *     ??0CFeedbackUIElement@@QEAA@XZ @ 0x18026B898 (--0CFeedbackUIElement@@QEAA@XZ.c)
 *     ??0CImmersiveLauncherApps@@QEAA@XZ @ 0x18028CD40 (--0CImmersiveLauncherApps@@QEAA@XZ.c)
 *     ??0CSearchButton@@QEAA@XZ @ 0x18029ACEC (--0CSearchButton@@QEAA@XZ.c)
 *     ??0CLockScreenApplicationFlyout@@AEAA@PEAUHWND__@@AEBUtagRECT@@AEBW4LSAF_FLYOUT_TYPE@@AEBW4LSAM_DOCK_LOCATION@@@Z @ 0x18033A230 (--0CLockScreenApplicationFlyout@@AEAA@PEAUHWND__@@AEBUtagRECT@@AEBW4LSAF_FLYOUT_TYPE@@AEBW4LSAM_.c)
 *     ??0CAppListTileFactory@@QEAA@XZ @ 0x18034105C (--0CAppListTileFactory@@QEAA@XZ.c)
 *     ??0CFileSystemTileUIFactory@@QEAA@W4TOUCHVIEW_VIEW_MODE@@W4ITEM_IMAGE_RENDERER_FLAGS@@PEAUIDeferredImageLoader@@@Z @ 0x180341F34 (--0CFileSystemTileUIFactory@@QEAA@W4TOUCHVIEW_VIEW_MODE@@W4ITEM_IMAGE_RENDERER_FLAGS@@PEAUIDefer.c)
 *     ??0CBarricadePage@@QEAA@XZ @ 0x1803D76E8 (--0CBarricadePage@@QEAA@XZ.c)
 *     ??0ComponentUIHostedAppFrame@@QEAA@XZ @ 0x1803F5808 (--0ComponentUIHostedAppFrame@@QEAA@XZ.c)
 *     ??0CQuickAccess@@QEAA@XZ @ 0x180410BF4 (--0CQuickAccess@@QEAA@XZ.c)
 *     ??0CFilePickerController@@QEAA@XZ @ 0x180422608 (--0CFilePickerController@@QEAA@XZ.c)
 *     ??0CContactPickerController@@QEAA@XZ @ 0x18043E78C (--0CContactPickerController@@QEAA@XZ.c)
 *     ??0SettingsUI@@QEAA@XZ @ 0x18045DD50 (--0SettingsUI@@QEAA@XZ.c)
 *     ??0AccountsSettingsUI@@QEAA@XZ @ 0x180461CD8 (--0AccountsSettingsUI@@QEAA@XZ.c)
 *     ??0AccountActionsUI@@QEAA@XZ @ 0x1804642D4 (--0AccountActionsUI@@QEAA@XZ.c)
 *     ??0CPinFlyoutThreadLifetime@@QEAA@XZ @ 0x1804E6144 (--0CPinFlyoutThreadLifetime@@QEAA@XZ.c)
 *     ??0CHardwareButtonFlyout@@QEAA@XZ @ 0x180503E04 (--0CHardwareButtonFlyout@@QEAA@XZ.c)
 *     ??0PermissionsUI@@QEAA@XZ @ 0x18059E67C (--0PermissionsUI@@QEAA@XZ.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x1801466B0 (ApiSetQueryApiSetPresence_0.c)
 */

char IsComCtl32Present()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_18072ED10 == 1 )
    return 1;
  if ( dword_18072ED10 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"@B", &v1) < 0 )
    return 0;
  result = v1;
  dword_18072ED10 = 2 - (v1 != 0);
  return result;
}
