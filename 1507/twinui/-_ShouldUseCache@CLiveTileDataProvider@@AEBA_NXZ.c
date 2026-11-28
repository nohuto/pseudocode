/*
 * XREFs of ?_ShouldUseCache@CLiveTileDataProvider@@AEBA_NXZ @ 0x180112D74
 * Callers:
 *     ?SubscribeToTiles@CLiveTileDataProvider@@UEAAJIPEBUTILE_SUBSCRIPTION_REQUEST@@PEAUITileRenderingDataSink@@W4TILE_SUBSCRIPTION_OPTIONS@@@Z @ 0x180112F60 (-SubscribeToTiles@CLiveTileDataProvider@@UEAAJIPEBUTILE_SUBSCRIPTION_REQUEST@@PEAUITileRendering.c)
 *     ?PurgeTileNotifications@CLiveTileDataProvider@@UEAAJXZ @ 0x1803276C0 (-PurgeTileNotifications@CLiveTileDataProvider@@UEAAJXZ.c)
 *     ?RegisterForNotifications@CLiveTileDataProvider@@UEAAJW4TILE_SUBSCRIPTION_OPTIONS@@@Z @ 0x180327940 (-RegisterForNotifications@CLiveTileDataProvider@@UEAAJW4TILE_SUBSCRIPTION_OPTIONS@@@Z.c)
 *     ?SetTileTemplate@CLiveTileDataProvider@@UEAAXW4TILE_DUI_TEMPLATE@@@Z @ 0x180327D20 (-SetTileTemplate@CLiveTileDataProvider@@UEAAXW4TILE_DUI_TEMPLATE@@@Z.c)
 *     ?UpdateTile@CLiveTileDataProvider@@UEAAJPEAUIShellItem@@PEBW4TILE_LAYOUT_SIZE@@@Z @ 0x180327EF0 (-UpdateTile@CLiveTileDataProvider@@UEAAJPEAUIShellItem@@PEBW4TILE_LAYOUT_SIZE@@@Z.c)
 *     ?UpdateTileForTickle@CLiveTileDataProvider@@UEAAJPEBG@Z @ 0x180328890 (-UpdateTileForTickle@CLiveTileDataProvider@@UEAAJPEBG@Z.c)
 *     ?_OverwriteCachedThumbnailCacheId@CLiveTileDataProvider@@AEAAJPEBG_K@Z @ 0x18032AA38 (-_OverwriteCachedThumbnailCacheId@CLiveTileDataProvider@@AEAAJPEBG_K@Z.c)
 * Callees:
 *     ?GetCacheEnabled@CTileCacheManager@@UEAAHXZ @ 0x1800FFD00 (-GetCacheEnabled@CTileCacheManager@@UEAAHXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

char __fastcall CLiveTileDataProvider::_ShouldUseCache(CLiveTileDataProvider *this)
{
  __int64 v1; // rbx
  _BOOL8 (__fastcall *v3)(CTileCacheManager *); // rsi
  int v5; // edx
  char v6; // cl

  v1 = *((_QWORD *)this + 11);
  if ( !v1 )
    return 0;
  v3 = *(_BOOL8 (__fastcall **)(CTileCacheManager *))(*(_QWORD *)v1 + 24LL);
  if ( !(v3 == CTileCacheManager::GetCacheEnabled
       ? CTileCacheManager::GetCacheEnabled(*((CTileCacheManager **)this + 11))
       : v3(*((CTileCacheManager **)this + 11))) )
    return 0;
  v5 = *((_DWORD *)this + 26);
  v6 = 1;
  if ( (unsigned int)(v5 - 1) > 1 && (unsigned int)(v5 - 4) > 1 )
    return 0;
  return v6;
}
