/*
 * XREFs of ?GetBool@CLauncherSettings@@QEBA_NPEBG_N@Z @ 0x180120648
 * Callers:
 *     ?GetScaleFactorForPart@CLauncherSettings@@QEAA?AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z @ 0x18005BE48 (-GetScaleFactorForPart@CLauncherSettings@@QEAA-AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z.c)
 *     ?_LoadAndCacheLogo@CLogoCachePrePopulateTask@@AEAAJPEBGPEAUITileCacheManager@@@Z @ 0x1800FDAD0 (-_LoadAndCacheLogo@CLogoCachePrePopulateTask@@AEAAJPEBGPEAUITileCacheManager@@@Z.c)
 *     ?DoImageLoad@CLogoLoadTask@@QEAAJPEAPEAUISharedBitmap@@@Z @ 0x180103EF0 (-DoImageLoad@CLogoLoadTask@@QEAAJPEAPEAUISharedBitmap@@@Z.c)
 *     ??0CTileController@@QEAA@PEAUITileModel@@PEAUIGridModelModify@@PEAUITileView@@PEAUIAppIDMap@@@Z @ 0x18011795C (--0CTileController@@QEAA@PEAUITileModel@@PEAUIGridModelModify@@PEAUITileView@@PEAUIAppIDMap@@@Z.c)
 *     ??0CTileView@@QEAA@W4TILE_VIEW_FLAGS@@PEAUITileUIFactory@@W4DEVICE_SCALE_FACTOR@@PEAUIAppIDMap@@W4Identifier@CSubView@@PEAUIDeferredImageLoader@@@Z @ 0x180118F70 (--0CTileView@@QEAA@W4TILE_VIEW_FLAGS@@PEAUITileUIFactory@@W4DEVICE_SCALE_FACTOR@@PEAUIAppIDMap@@.c)
 *     ?GetShowMoreAPVApps@CLauncherSettings@@QEAA_NXZ @ 0x1801205BC (-GetShowMoreAPVApps@CLauncherSettings@@QEAA_NXZ.c)
 *     ?GetShowMaxRows@CLauncherSettings@@QEAA_NXZ @ 0x1801BE528 (-GetShowMaxRows@CLauncherSettings@@QEAA_NXZ.c)
 *     ?OnScenarioStopped@CImmersiveLauncherApps@@UEAAJW4IMMERSIVELAUNCHERSCENARIO@@PEAHI@Z @ 0x1802903B0 (-OnScenarioStopped@CImmersiveLauncherApps@@UEAAJW4IMMERSIVELAUNCHERSCENARIO@@PEAHI@Z.c)
 *     ?Initialize@CGridPresentationMode@@QEAAJPEAUIAppIDMap@@PEAUITileController@@PEAUITileModel@@PEAUIGridModelModify@@PEAUILauncherTileItemDataFactory@@PEAUITileView@@PEAUILauncherTileVerbProvider@@PEAUILiveTileDataProvider@@W4GRID_PRESENTATION_MODE@@K@Z @ 0x1802B04A4 (-Initialize@CGridPresentationMode@@QEAAJPEAUIAppIDMap@@PEAUITileController@@PEAUITileModel@@PEAU.c)
 *     ?_SetElementVisibility@CCrossSlideSelectionBehavior@@AEAAXPEAVElement@DirectUI@@_N1@Z @ 0x18034A0B0 (-_SetElementVisibility@CCrossSlideSelectionBehavior@@AEAAXPEAVElement@DirectUI@@_N1@Z.c)
 *     ?s_LoadBackground@CDesktopAppSpaceElement@@CAKPEAX@Z @ 0x18035CF80 (-s_LoadBackground@CDesktopAppSpaceElement@@CAKPEAX@Z.c)
 *     ?s_GetRetryTime@CTileController@@CA?AU_FILETIME@@I@Z @ 0x1805927A8 (-s_GetRetryTime@CTileController@@CA-AU_FILETIME@@I@Z.c)
 * Callees:
 *     SHRegGetBOOLWithREGSAM @ 0x18005C980 (SHRegGetBOOLWithREGSAM.c)
 */

char __fastcall CLauncherSettings::GetBool(CLauncherSettings *this, const WCHAR *a2, char a3, unsigned int a4)
{
  int v6; // [rsp+50h] [rbp+18h] BYREF

  if ( g_launcherSettings
    && (int)SHRegGetBOOLWithREGSAM(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\Grid",
              a2,
              a4,
              &v6) >= 0 )
  {
    return v6 != 0;
  }
  return a3;
}
