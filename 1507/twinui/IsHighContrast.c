/*
 * XREFs of IsHighContrast @ 0x1800F1CE0
 * Callers:
 *     ?Init@CSplashScreenUIController@@QEAAJ_N@Z @ 0x180062FEC (-Init@CSplashScreenUIController@@QEAAJ_N@Z.c)
 *     ??B?$HighContrastAwareOpacity@N@@QEBANXZ @ 0x1800A9120 (--B-$HighContrastAwareOpacity@N@@QEBANXZ.c)
 *     ??B?$HighContrastAwareOpacity@M@@QEBAMXZ @ 0x1800A91C4 (--B-$HighContrastAwareOpacity@M@@QEBAMXZ.c)
 *     ?_UpdateHighContrastMode@CCommandBar@@AEAAXXZ @ 0x18010C668 (-_UpdateHighContrastMode@CCommandBar@@AEAAXXZ.c)
 *     ?GetTileColorTheme@CLauncherSettings@@QEBA?AW4TILE_THEME_SELECTOR@@XZ @ 0x180120520 (-GetTileColorTheme@CLauncherSettings@@QEBA-AW4TILE_THEME_SELECTOR@@XZ.c)
 *     ?_UpdateAccentBackground@CImmersiveLauncherApps@@AEAAJ_NHIW4StartMotionBackgroundFlags@@@Z @ 0x180296654 (-_UpdateAccentBackground@CImmersiveLauncherApps@@AEAAJ_NHIW4StartMotionBackgroundFlags@@@Z.c)
 *     ?_UpdateBorder@CAppsSearchBox@@AEAAXXZ @ 0x18029D92C (-_UpdateBorder@CAppsSearchBox@@AEAAXXZ.c)
 *     ?_OnShow@CCommandBar@@AEAAXXZ @ 0x1802E34A0 (-_OnShow@CCommandBar@@AEAAXXZ.c)
 *     ?_UpdateEditBoxBorder@CGridGroup@@AEAAXXZ @ 0x1802E9D78 (-_UpdateEditBoxBorder@CGridGroup@@AEAAXXZ.c)
 *     ?_UpdatePlate@CGridListTileElement@@AEAAJAEBUTILE_COMMON_TRAITS@@W4TILE_STATE@@@Z @ 0x18035AD98 (-_UpdatePlate@CGridListTileElement@@AEAAJAEBUTILE_COMMON_TRAITS@@W4TILE_STATE@@@Z.c)
 *     ?s_LoadBackground@CDesktopAppSpaceElement@@CAKPEAX@Z @ 0x18035CF80 (-s_LoadBackground@CDesktopAppSpaceElement@@CAKPEAX@Z.c)
 *     ApplyImageOverlayIfNeeded @ 0x180360558 (ApplyImageOverlayIfNeeded.c)
 *     ?UpdateElementRect@CTileProgressBarWrapper@@QEAAJAEBUELEMENT_RECT@@0@Z @ 0x18036AF74 (-UpdateElementRect@CTileProgressBarWrapper@@QEAAJAEBUELEMENT_RECT@@0@Z.c)
 *     ?UpdateProgress@CTileProgressBarWrapper@@QEAAJPEAVElement@DirectUI@@PEAUITileRenderingData@@AEBUTILE_COMMON_TRAITS@@AEBUELEMENT_RECT@@3P6AHPEBX4@Z@Z @ 0x18036AFD0 (-UpdateProgress@CTileProgressBarWrapper@@QEAAJPEAVElement@DirectUI@@PEAUITileRenderingData@@AEBU.c)
 *     ?_RenderBackgroundVisual@CVirtualDesktopNewElement@@IEAAXPEAUID2D1DeviceContext@@AEBUtagSIZE@@@Z @ 0x18039E6C4 (-_RenderBackgroundVisual@CVirtualDesktopNewElement@@IEAAXPEAUID2D1DeviceContext@@AEBUtagSIZE@@@Z.c)
 *     ?GetInnerBorderInfo@SwitchItemThumbnailElement@@IEAA?AUDCompThumbnailFrameInfo@@XZ @ 0x1803A1FA0 (-GetInnerBorderInfo@SwitchItemThumbnailElement@@IEAA-AUDCompThumbnailFrameInfo@@XZ.c)
 *     ?GetOuterBorderInfo@SwitchItemThumbnailElement@@IEAA?AUDCompThumbnailFrameInfo@@XZ @ 0x1803A1FF4 (-GetOuterBorderInfo@SwitchItemThumbnailElement@@IEAA-AUDCompThumbnailFrameInfo@@XZ.c)
 *     ?AnimatePositionChanged@VirtualDesktopAddAnimationCoordinator@@MEAAXAEBUPositionChangedInfo@ItemAnimationCoordinatorBase@@@Z @ 0x1803AABB0 (-AnimatePositionChanged@VirtualDesktopAddAnimationCoordinator@@MEAAXAEBUPositionChangedInfo@Item.c)
 *     ?GetThemeColorsForShellItem@CPickerController@@IEAAJPEAUIShellItem@@PEAK1@Z @ 0x180415254 (-GetThemeColorsForShellItem@CPickerController@@IEAAJPEAUIShellItem@@PEAK1@Z.c)
 *     ?OnListenedEvent@CPickerController@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x180416190 (-OnListenedEvent@CPickerController@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 *     ?_InitElements@CLauncherPersonalizeUI@@AEAAJPEAVDUIXmlParser@DirectUI@@@Z @ 0x180456E34 (-_InitElements@CLauncherPersonalizeUI@@AEAAJPEAVDUIXmlParser@DirectUI@@@Z.c)
 *     _lambda_d40ba288ba0c2c4d49ff3fbfb0ed606e_::operator() @ 0x1804B9738 (_lambda_d40ba288ba0c2c4d49ff3fbfb0ed606e_--operator().c)
 *     ?CreateTilePopup@CSecondaryTilePopup@@UEAAJHPEAUHWND__@@PEBUtagRECT@@W4FLYOUT_PLACEMENT@@H_KPEAUIPropertyStore@@PEAUISecondaryTileSqmHelper@@@Z @ 0x1804E66F0 (-CreateTilePopup@CSecondaryTilePopup@@UEAAJHPEAUHWND__@@PEBUtagRECT@@W4FLYOUT_PLACEMENT@@H_KPEAU.c)
 *     IsHighContrastWhite @ 0x18051BCE0 (IsHighContrastWhite.c)
 *     ?GetMrtContrast@ImmersiveIcons@@YA?AW4RESOURCE_CONTRAST@@XZ @ 0x18052D5F4 (-GetMrtContrast@ImmersiveIcons@@YA-AW4RESOURCE_CONTRAST@@XZ.c)
 *     s_DrawGlyph @ 0x18052F59C (s_DrawGlyph.c)
 * Callees:
 *     <none>
 */

__int64 IsHighContrast()
{
  unsigned int v0; // ebx
  int pvParam; // [rsp+20h] [rbp-18h] BYREF
  __int64 v3; // [rsp+24h] [rbp-14h]
  int v4; // [rsp+2Ch] [rbp-Ch]

  v0 = 0;
  v3 = 0LL;
  v4 = 0;
  pvParam = 16;
  if ( SystemParametersInfoW(0x42u, 0x10u, &pvParam, 0) )
    return v3 & 1;
  return v0;
}
