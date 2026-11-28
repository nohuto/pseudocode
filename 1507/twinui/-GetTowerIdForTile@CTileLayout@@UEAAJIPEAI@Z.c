/*
 * XREFs of ?GetTowerIdForTile@CTileLayout@@UEAAJIPEAI@Z @ 0x180596830
 * Callers:
 *     ?GetTowerIdForTile@CTileLayout@@W7EAAJIPEAI@Z @ 0x180161AD0 (-GetTowerIdForTile@CTileLayout@@W7EAAJIPEAI@Z.c)
 *     ?CalculateScaledTileBounds@CTileLayout@@UEAAJ_KIW4GRID_SCALED_COORDINATE_SPACE@@PEAUCRectFloat@Geometry@@@Z @ 0x180593F70 (-CalculateScaledTileBounds@CTileLayout@@UEAAJ_KIW4GRID_SCALED_COORDINATE_SPACE@@PEAUCRectFloat@G.c)
 *     ?CalculateStaggerOrder@CTileLayout@@UEAAHII@Z @ 0x1805942B0 (-CalculateStaggerOrder@CTileLayout@@UEAAHII@Z.c)
 *     ?GetTileLayoutPositionFlags@CTileLayout@@UEAA?AW4TILE_LAYOUT_POSITION_FLAGS@@I@Z @ 0x1805966A0 (-GetTileLayoutPositionFlags@CTileLayout@@UEAA-AW4TILE_LAYOUT_POSITION_FLAGS@@I@Z.c)
 *     ?_FindEdgeTileInTower@CTileLayout@@AEAAJI_NPEAI@Z @ 0x1805972B0 (-_FindEdgeTileInTower@CTileLayout@@AEAAJI_NPEAI@Z.c)
 * Callees:
 *     ?GetItem@?$CSimpleHashTable@IPEAVCTileLayoutData@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEBAJAEBIAEAPEAVCTileLayoutData@@@Z @ 0x1802E6A60 (-GetItem@-$CSimpleHashTable@IPEAVCTileLayoutData@@V-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompare.c)
 */

__int64 __fastcall CTileLayout::GetTowerIdForTile(CTileLayout *this, int a2, unsigned int *a3)
{
  __int64 result; // rax
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF
  int v6; // [rsp+38h] [rbp+10h] BYREF

  v6 = a2;
  *a3 = 0;
  result = CSimpleHashTable<unsigned int,CTileLayoutData *,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::GetItem(
             (__int64)this + 40,
             (__int64)&v6,
             &v5);
  if ( (int)result >= 0 )
    *a3 = *(_DWORD *)(v5 + 92);
  return result;
}
