/*
 * XREFs of ?GetTileLayoutPositionFlags@CTileLayout@@UEAA?AW4TILE_LAYOUT_POSITION_FLAGS@@I@Z @ 0x1805966A0
 * Callers:
 *     ?GetTileLayoutPositionFlags@CTileLayout@@W7EAA?AW4TILE_LAYOUT_POSITION_FLAGS@@I@Z @ 0x180161A60 (-GetTileLayoutPositionFlags@CTileLayout@@W7EAA-AW4TILE_LAYOUT_POSITION_FLAGS@@I@Z.c)
 * Callees:
 *     ?GetFirst@?$CTileLayoutContainer@VCTileLayoutGroup@@@@QEBAJPEA_K@Z @ 0x180595668 (-GetFirst@-$CTileLayoutContainer@VCTileLayoutGroup@@@@QEBAJPEA_K@Z.c)
 *     ?GetItemData@CTileLayout@@UEAAJIW4GRID_LAYOUT_COORDINATE_SPACE@@PEAVCTileLayoutData@@PEAUCRect@Geometry@@2@Z @ 0x180595B20 (-GetItemData@CTileLayout@@UEAAJIW4GRID_LAYOUT_COORDINATE_SPACE@@PEAVCTileLayoutData@@PEAUCRect@G.c)
 *     ?GetTowerIdForTile@CTileLayout@@UEAAJIPEAI@Z @ 0x180596830 (-GetTowerIdForTile@CTileLayout@@UEAAJIPEAI@Z.c)
 */

__int64 __fastcall CTileLayout::GetTileLayoutPositionFlags(__int64 a1, unsigned int a2)
{
  unsigned int v2; // ebx
  __int64 v5; // rcx
  _QWORD *v6; // rcx
  __int128 v8; // [rsp+30h] [rbp-58h] BYREF
  __int64 v9; // [rsp+40h] [rbp-48h] BYREF
  __int64 v10; // [rsp+48h] [rbp-40h]
  unsigned int v11; // [rsp+A0h] [rbp+18h] BYREF
  __int64 v12; // [rsp+A8h] [rbp+20h] BYREF

  v2 = 0;
  v10 = 0LL;
  v8 = 0LL;
  if ( (int)CTileLayout::GetItemData(a1, a2, 0, (__int64)&v9, (struct CTileLayoutData *)&v8, 0LL) >= 0 )
  {
    v2 = v8 == 0;
    if ( *(_DWORD *)(a1 + 492) == DWORD2(v8) )
      v2 |= 2u;
  }
  if ( (int)CTileLayout::GetTowerIdForTile((CTileLayout *)a1, a2, &v11) >= 0
    && (int)CTileLayoutContainer<CTileLayoutGroup>::GetFirst(a1 + 64, &v12) >= 0 )
  {
    v5 = *(_QWORD *)(a1 + 72);
    if ( v5 )
    {
      v6 = *(_QWORD **)(*(_QWORD *)(a1 + 64) + 8 * v5 - 8);
      if ( v10 == v12 && !v11 )
        v2 |= 4u;
      if ( v10 == *v6 && *(_DWORD *)(a1 + 492) - (int)v8 <= *(_DWORD *)(a1 + 196) )
        v2 |= 8u;
    }
  }
  return v2;
}
