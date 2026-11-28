/*
 * XREFs of ?_GetLogoScaleFactorForView@CLiveTileDataProvider@@AEBA?AW4DEVICE_SCALE_FACTOR@@XZ @ 0x18032A518
 * Callers:
 *     ?SubscribeToTiles@CLiveTileDataProvider@@UEAAJIPEBUTILE_SUBSCRIPTION_REQUEST@@PEAUITileRenderingDataSink@@W4TILE_SUBSCRIPTION_OPTIONS@@@Z @ 0x180112F60 (-SubscribeToTiles@CLiveTileDataProvider@@UEAAJIPEBUTILE_SUBSCRIPTION_REQUEST@@PEAUITileRendering.c)
 *     ?UpdateTile@CLiveTileDataProvider@@UEAAJPEAUIShellItem@@PEBW4TILE_LAYOUT_SIZE@@@Z @ 0x180327EF0 (-UpdateTile@CLiveTileDataProvider@@UEAAJPEAUIShellItem@@PEBW4TILE_LAYOUT_SIZE@@@Z.c)
 * Callees:
 *     ?_IsStartView@CLiveTileDataProvider@@AEBA_NXZ @ 0x180112DE4 (-_IsStartView@CLiveTileDataProvider@@AEBA_NXZ.c)
 */

__int64 __fastcall CLiveTileDataProvider::_GetLogoScaleFactorForView(CLiveTileDataProvider *this)
{
  __int64 v1; // rcx

  if ( CLiveTileDataProvider::_IsStartView(this) )
    return *(unsigned int *)(v1 + 36);
  else
    return *(unsigned int *)(v1 + 44);
}
