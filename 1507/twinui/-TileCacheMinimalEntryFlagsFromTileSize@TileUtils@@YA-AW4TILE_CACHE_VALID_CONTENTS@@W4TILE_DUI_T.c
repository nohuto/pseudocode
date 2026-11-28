/*
 * XREFs of ?TileCacheMinimalEntryFlagsFromTileSize@TileUtils@@YA?AW4TILE_CACHE_VALID_CONTENTS@@W4TILE_DUI_TEMPLATE@@W4TILE_LAYOUT_SIZE@@@Z @ 0x180324098
 * Callers:
 *     ?_CacheNewBadge@CTileNotificationMonitor@@AEAAJPEAUITileItem@@PEBGW4TILE_BADGE_TYPE@@IU_FILETIME@@I@Z @ 0x18032EFA0 (-_CacheNewBadge@CTileNotificationMonitor@@AEAAJPEAUITileItem@@PEBGW4TILE_BADGE_TYPE@@IU_FILETIME.c)
 *     ?_CopyToStartViewCache@CAppSpaceElement@@AEAAJPEAUITileRenderingData@@W4TILE_LAYOUT_SIZE@@_NAEBUTILE_COMMON_TRAITS@@W4TILE_BRANDING@@PEAVElement@DirectUI@@PEBG26@Z @ 0x1803512B8 (-_CopyToStartViewCache@CAppSpaceElement@@AEAAJPEAUITileRenderingData@@W4TILE_LAYOUT_SIZE@@_NAEBU.c)
 *     ?_CopyToTickleCache@CAppSpaceElement@@AEAAJPEAUITileRenderingData@@_NW4TILE_LAYOUT_SIZE@@AEBUTILE_COMMON_TRAITS@@W4TILE_BRANDING@@PEAVElement@DirectUI@@PEBG16@Z @ 0x180351984 (-_CopyToTickleCache@CAppSpaceElement@@AEAAJPEAUITileRenderingData@@_NW4TILE_LAYOUT_SIZE@@AEBUTIL.c)
 *     ?_EnsureCacheEntry@CLogoElement@@AEAAJPEAUITileRenderingData@@@Z @ 0x18035F2E4 (-_EnsureCacheEntry@CLogoElement@@AEAAJPEAUITileRenderingData@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TileUtils::TileCacheMinimalEntryFlagsFromTileSize(int a1, int a2)
{
  __int64 result; // rax
  unsigned int v3; // ecx

  if ( a1 == 2 )
  {
    if ( a2 == 2 )
      return 17566LL;
    if ( a2 == 1 )
      return 9374LL;
    result = 5278LL;
    v3 = 3230;
  }
  else
  {
    if ( a1 != 1 )
      return 0LL;
    if ( a2 == 2 )
      return 16666LL;
    if ( a2 == 1 )
      return 8474LL;
    result = 4378LL;
    v3 = 2586;
  }
  if ( a2 == 3 )
    return v3;
  return result;
}
