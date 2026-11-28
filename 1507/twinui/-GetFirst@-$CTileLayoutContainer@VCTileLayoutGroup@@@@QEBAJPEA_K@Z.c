/*
 * XREFs of ?GetFirst@?$CTileLayoutContainer@VCTileLayoutGroup@@@@QEBAJPEA_K@Z @ 0x180595668
 * Callers:
 *     ?FindNearestGroupFromPoint@CTileLayout@@UEAAJAEBUCPoint@Geometry@@PEA_K@Z @ 0x1805949C0 (-FindNearestGroupFromPoint@CTileLayout@@UEAAJAEBUCPoint@Geometry@@PEA_K@Z.c)
 *     ?ForEachGroup@CTileLayout@@UEAAXP6A_N_K_J@Z1@Z @ 0x180594C50 (-ForEachGroup@CTileLayout@@UEAAXP6A_N_K_J@Z1@Z.c)
 *     ?GetClosestItemToPoint@CTileLayout@@UEAAJAEBUCPoint@Geometry@@PEAI@Z @ 0x1805951E0 (-GetClosestItemToPoint@CTileLayout@@UEAAJAEBUCPoint@Geometry@@PEAI@Z.c)
 *     ?GetFirstGroup@CTileLayout@@UEAAJPEA_K@Z @ 0x180595690 (-GetFirstGroup@CTileLayout@@UEAAJPEA_K@Z.c)
 *     ?GetKeyboardNavigationTarget@CTileLayout@@UEAAJIW4TILE_NAVIGATION_DIRECTION@@PEAI@Z @ 0x1805961A0 (-GetKeyboardNavigationTarget@CTileLayout@@UEAAJIW4TILE_NAVIGATION_DIRECTION@@PEAI@Z.c)
 *     ?GetTileLayoutPositionFlags@CTileLayout@@UEAA?AW4TILE_LAYOUT_POSITION_FLAGS@@I@Z @ 0x1805966A0 (-GetTileLayoutPositionFlags@CTileLayout@@UEAA-AW4TILE_LAYOUT_POSITION_FLAGS@@I@Z.c)
 *     ?_GetContentPixelBounds@CTileLayout@@AEAAJPEAH0PEA_K1@Z @ 0x1805973E4 (-_GetContentPixelBounds@CTileLayout@@AEAAJPEAH0PEA_K1@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CTileLayoutContainer<CTileLayoutGroup>::GetFirst(__int64 a1, _QWORD *a2)
{
  if ( *(_QWORD *)(a1 + 8) )
  {
    *a2 = ***(_QWORD ***)a1;
    return 0LL;
  }
  else
  {
    *a2 = 0LL;
    return 2147500037LL;
  }
}
