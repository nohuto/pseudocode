/*
 * XREFs of ?TileCacheValueFromTileSize@TileUtils@@YA?AW4TILE_CACHE_VALID_CONTENTS@@W4TILE_LAYOUT_SIZE@@@Z @ 0x1803240F4
 * Callers:
 *     ?IsAppSpaceAlreadyCachedInDefaultCache@TileUtils@@YA_NPEBGW4TILE_LAYOUT_SIZE@@@Z @ 0x180323F30 (-IsAppSpaceAlreadyCachedInDefaultCache@TileUtils@@YA_NPEBGW4TILE_LAYOUT_SIZE@@@Z.c)
 *     ?_DetermineAvailableDefaultCachedData@CLiveTileDataProvider@@AEAAJPEBGPEAUITileItem@@W4PUBLISH_FLAGS@@PEAW43@@Z @ 0x18032924C (-_DetermineAvailableDefaultCachedData@CLiveTileDataProvider@@AEAAJPEBGPEAUITileItem@@W4PUBLISH_F.c)
 *     ?_DetermineAvailableMainCachedData@CLiveTileDataProvider@@AEAAJPEBGPEAUITileItem@@W4PUBLISH_FLAGS@@PEAW43@@Z @ 0x180329760 (-_DetermineAvailableMainCachedData@CLiveTileDataProvider@@AEAAJPEBGPEAUITileItem@@W4PUBLISH_FLAG.c)
 *     ?_DetermineAvailableTickleCachedData@CLiveTileDataProvider@@AEAAJPEBGPEAUITileItem@@W4PUBLISH_FLAGS@@PEAW43@@Z @ 0x180329E50 (-_DetermineAvailableTickleCachedData@CLiveTileDataProvider@@AEAAJPEBGPEAUITileItem@@W4PUBLISH_FL.c)
 *     ?ProcessTileItem@CAppListEnumerator@@QEAAJPEBGV?$ComPtr@UITileItem@@@WRL@Microsoft@@PEAUtagTILE_NOTIFICATION_REQUEST@@@Z @ 0x18032E5FC (-ProcessTileItem@CAppListEnumerator@@QEAAJPEBGV-$ComPtr@UITileItem@@@WRL@Microsoft@@PEAUtagTILE_.c)
 *     ?_CopyBitmapIntoDefaultCache@@YAJPEAUITileCacheStartView@@IPEAUISharedBitmap@@W4TILE_LAYOUT_SIZE@@UtagSIZE@@K_KPEAUIAppSpace@@@Z @ 0x18032F8D4 (-_CopyBitmapIntoDefaultCache@@YAJPEAUITileCacheStartView@@IPEAUISharedBitmap@@W4TILE_LAYOUT_SIZE.c)
 *     ?_GetCloudScaleFactor@CTileNotificationMonitor@@AEAA?AW4DEVICE_SCALE_FACTOR@@PEAUITileItem@@PEBGI@Z @ 0x18032FD38 (-_GetCloudScaleFactor@CTileNotificationMonitor@@AEAA-AW4DEVICE_SCALE_FACTOR@@PEAUITileItem@@PEBG.c)
 *     ?_GetDefaultCacheEntry@@YAJPEAUITileCacheStartView@@PEBGW4TILE_LAYOUT_SIZE@@PEAI@Z @ 0x180330048 (-_GetDefaultCacheEntry@@YAJPEAUITileCacheStartView@@PEBGW4TILE_LAYOUT_SIZE@@PEAI@Z.c)
 *     ?_GetCachedBitmapAsGraphic@CDesktopAppSpaceElement@@AEAAJPEAPEAVValue@DirectUI@@@Z @ 0x18035C15C (-_GetCachedBitmapAsGraphic@CDesktopAppSpaceElement@@AEAAJPEAPEAVValue@DirectUI@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TileUtils::TileCacheValueFromTileSize(int a1)
{
  __int64 result; // rax

  if ( a1 == 2 )
    return 0x4000LL;
  if ( a1 == 1 )
    return 0x2000LL;
  result = 4096LL;
  if ( a1 == 3 )
    return 2048LL;
  return result;
}
