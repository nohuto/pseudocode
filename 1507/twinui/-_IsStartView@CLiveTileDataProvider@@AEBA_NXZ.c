/*
 * XREFs of ?_IsStartView@CLiveTileDataProvider@@AEBA_NXZ @ 0x180112DE4
 * Callers:
 *     ?_AdjustScaleFactorForView@CLiveTileDataProvider@@AEBA?AW4DEVICE_SCALE_FACTOR@@W42@@Z @ 0x180112D54 (-_AdjustScaleFactorForView@CLiveTileDataProvider@@AEBA-AW4DEVICE_SCALE_FACTOR@@W42@@Z.c)
 *     ?SubscribeToTiles@CLiveTileDataProvider@@UEAAJIPEBUTILE_SUBSCRIPTION_REQUEST@@PEAUITileRenderingDataSink@@W4TILE_SUBSCRIPTION_OPTIONS@@@Z @ 0x180112F60 (-SubscribeToTiles@CLiveTileDataProvider@@UEAAJIPEBUTILE_SUBSCRIPTION_REQUEST@@PEAUITileRendering.c)
 *     ?ClearBadge@CLiveTileDataProvider@@UEAAJPEBG@Z @ 0x180326C10 (-ClearBadge@CLiveTileDataProvider@@UEAAJPEBG@Z.c)
 *     ?RegisterForNotifications@CLiveTileDataProvider@@UEAAJW4TILE_SUBSCRIPTION_OPTIONS@@@Z @ 0x180327940 (-RegisterForNotifications@CLiveTileDataProvider@@UEAAJW4TILE_SUBSCRIPTION_OPTIONS@@@Z.c)
 *     ?UpdateTile@CLiveTileDataProvider@@UEAAJPEAUIShellItem@@PEBW4TILE_LAYOUT_SIZE@@@Z @ 0x180327EF0 (-UpdateTile@CLiveTileDataProvider@@UEAAJPEAUIShellItem@@PEBW4TILE_LAYOUT_SIZE@@@Z.c)
 *     ?_GetLogoScaleFactorForView@CLiveTileDataProvider@@AEBA?AW4DEVICE_SCALE_FACTOR@@XZ @ 0x18032A518 (-_GetLogoScaleFactorForView@CLiveTileDataProvider@@AEBA-AW4DEVICE_SCALE_FACTOR@@XZ.c)
 *     ?_LoadLogoAndDefaultAppSpaceIfCacheNotUsed@CLiveTileDataProvider@@AEAAJPEBUTILE_SUBSCRIPTION_REQUEST@@PEAUITileItem@@@Z @ 0x18032A538 (-_LoadLogoAndDefaultAppSpaceIfCacheNotUsed@CLiveTileDataProvider@@AEAAJPEBUTILE_SUBSCRIPTION_REQ.c)
 *     ?_PostAppSpaceCachePreLoadResults@CLiveTileDataProvider@@AEAAJIPEAUTILE_PRELOAD_REQUEST@@@Z @ 0x18032AC28 (-_PostAppSpaceCachePreLoadResults@CLiveTileDataProvider@@AEAAJIPEAUTILE_PRELOAD_REQUEST@@@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall CLiveTileDataProvider::_IsStartView(CLiveTileDataProvider *this)
{
  char v1; // dl

  v1 = 1;
  if ( (unsigned int)(*((_DWORD *)this + 26) - 1) > 1 || *((_DWORD *)this + 27) )
    return 0;
  return v1;
}
