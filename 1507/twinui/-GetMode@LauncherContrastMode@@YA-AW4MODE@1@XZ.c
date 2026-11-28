/*
 * XREFs of ?GetMode@LauncherContrastMode@@YA?AW4MODE@1@XZ @ 0x18057AE40
 * Callers:
 *     ?OnPropertyChanging@CLauncherText@@UEAA_NPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x18012D8E0 (-OnPropertyChanging@CLauncherText@@UEAA_NPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z.c)
 *     ?OnHosted@CLauncherText@@UEAAXPEAVElement@DirectUI@@@Z @ 0x18012D940 (-OnHosted@CLauncherText@@UEAAXPEAVElement@DirectUI@@@Z.c)
 *     ?_OnBackgroundColorChange@CHostElement@@AEAAXXZ @ 0x18029C018 (-_OnBackgroundColorChange@CHostElement@@AEAAXXZ.c)
 *     ?OnHosted@CSummaryGridTileElement@@UEAAXPEAVElement@DirectUI@@@Z @ 0x1802DD8A0 (-OnHosted@CSummaryGridTileElement@@UEAAXPEAVElement@DirectUI@@@Z.c)
 *     ?OnPropertyChanged@CSummaryGridTileElement@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x1802DD970 (-OnPropertyChanged@CSummaryGridTileElement@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z.c)
 * Callees:
 *     ?GetTileColorTheme@CLauncherSettings@@QEBA?AW4TILE_THEME_SELECTOR@@XZ @ 0x180120520 (-GetTileColorTheme@CLauncherSettings@@QEBA-AW4TILE_THEME_SELECTOR@@XZ.c)
 */

__int64 __fastcall LauncherContrastMode::GetMode(LauncherContrastMode *this)
{
  unsigned int v1; // ebx

  v1 = 1;
  if ( (unsigned int)CLauncherSettings::GetTileColorTheme() )
    return 3;
  return v1;
}
