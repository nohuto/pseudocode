/*
 * XREFs of ?_AdjustScaleFactorForView@CLiveTileDataProvider@@AEBA?AW4DEVICE_SCALE_FACTOR@@W42@@Z @ 0x180112D54
 * Callers:
 *     ?SetResourceSelectors@CLiveTileDataProvider@@UEAAJW4DEVICE_SCALE_FACTOR@@W4TILE_THEME_SELECTOR@@@Z @ 0x180112E10 (-SetResourceSelectors@CLiveTileDataProvider@@UEAAJW4DEVICE_SCALE_FACTOR@@W4TILE_THEME_SELECTOR@@.c)
 *     ?SetTileTemplate@CLiveTileDataProvider@@UEAAXW4TILE_DUI_TEMPLATE@@@Z @ 0x180327D20 (-SetTileTemplate@CLiveTileDataProvider@@UEAAXW4TILE_DUI_TEMPLATE@@@Z.c)
 *     ?SetZoomProperties@CLiveTileDataProvider@@UEAAXW4TILE_ZOOM_LEVEL@@H@Z @ 0x180327E30 (-SetZoomProperties@CLiveTileDataProvider@@UEAAXW4TILE_ZOOM_LEVEL@@H@Z.c)
 * Callees:
 *     ?_IsStartView@CLiveTileDataProvider@@AEBA_NXZ @ 0x180112DE4 (-_IsStartView@CLiveTileDataProvider@@AEBA_NXZ.c)
 */

__int64 __fastcall CLiveTileDataProvider::_AdjustScaleFactorForView(
        CLiveTileDataProvider *this,
        enum DEVICE_SCALE_FACTOR a2)
{
  bool IsStartView; // al
  __int64 v3; // rcx

  IsStartView = CLiveTileDataProvider::_IsStartView(this);
  return CLauncherSettings::GetScaleFactorForPart(v3, IsStartView);
}
