/*
 * XREFs of ?GetTileColorTheme@CLauncherSettings@@QEBA?AW4TILE_THEME_SELECTOR@@XZ @ 0x180120520
 * Callers:
 *     ?_CreateMvcComponents@CStartMenuHost@@AEAAJXZ @ 0x180122264 (-_CreateMvcComponents@CStartMenuHost@@AEAAJXZ.c)
 *     ?RefreshContents@CStartMenuHost@@UEAAJXZ @ 0x1802A16E0 (-RefreshContents@CStartMenuHost@@UEAAJXZ.c)
 *     ?RefreshContents@CTileHost@@UEAAJXZ @ 0x1802A3800 (-RefreshContents@CTileHost@@UEAAJXZ.c)
 *     ?_CreateMvcComponents@CTileHost@@AEAAJXZ @ 0x1802A41B0 (-_CreateMvcComponents@CTileHost@@AEAAJXZ.c)
 *     ?Paint@CGridGroupFakeTileHost@@UEAAXPEAUHDC__@@PEBUtagRECT@@1PEAU3@2@Z @ 0x1802E7A10 (-Paint@CGridGroupFakeTileHost@@UEAAXPEAUHDC__@@PEBUtagRECT@@1PEAU3@2@Z.c)
 *     ?Paint@CGridTower@@UEAAXPEAUHDC__@@PEBUtagRECT@@1PEAU3@2@Z @ 0x1802EB2A0 (-Paint@CGridTower@@UEAAXPEAUHDC__@@PEBUtagRECT@@1PEAU3@2@Z.c)
 *     ?AppendElements@CSummaryGridRoot@@QEAAJPEAV?$CCoSimpleArray@PEAVElement@DirectUI@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVElement@DirectUI@@@@@@@Z @ 0x1802ED758 (-AppendElements@CSummaryGridRoot@@QEAAJPEAV-$CCoSimpleArray@PEAVElement@DirectUI@@$0PPPPPPPO@V-$.c)
 *     ?_ScaleAndThemeAreConsistent@CAppSpaceElement@@AEAA_NPEAUITileRenderingData@@@Z @ 0x18035346C (-_ScaleAndThemeAreConsistent@CAppSpaceElement@@AEAA_NPEAUITileRenderingData@@@Z.c)
 *     ?CreateIconFromImagePath@@YAJPEAVAppInfo@@PEBGPEAPEAUHICON__@@@Z @ 0x180467978 (-CreateIconFromImagePath@@YAJPEAVAppInfo@@PEBGPEAPEAUHICON__@@@Z.c)
 *     ?GetStringFromResource@@YAJPEAVAppInfo@@PEBGPEAPEAG@Z @ 0x1804681E0 (-GetStringFromResource@@YAJPEAVAppInfo@@PEBGPEAPEAG@Z.c)
 *     ?GetMode@LauncherContrastMode@@YA?AW4MODE@1@XZ @ 0x18057AE40 (-GetMode@LauncherContrastMode@@YA-AW4MODE@1@XZ.c)
 * Callees:
 *     IsHighContrast @ 0x1800F1CE0 (IsHighContrast.c)
 */

__int64 CLauncherSettings::GetTileColorTheme()
{
  unsigned int v0; // ebx
  DWORD SysColor; // eax

  v0 = 0;
  if ( (unsigned int)IsHighContrast() )
  {
    SysColor = GetSysColor(5);
    LOBYTE(v0) = BYTE2(SysColor) + 5 * BYTE1(SysColor) + 2 * (unsigned __int8)SysColor > 1024;
    ++v0;
  }
  return v0;
}
