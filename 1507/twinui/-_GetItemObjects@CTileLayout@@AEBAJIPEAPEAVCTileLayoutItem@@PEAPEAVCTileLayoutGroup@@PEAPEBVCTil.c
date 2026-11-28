/*
 * XREFs of ?_GetItemObjects@CTileLayout@@AEBAJIPEAPEAVCTileLayoutItem@@PEAPEAVCTileLayoutGroup@@PEAPEBVCTileLayoutData@@@Z @ 0x1805974E4
 * Callers:
 *     _lambda_b557cc959e9c0ef85098a44330dc3a90_::operator() @ 0x180593544 (_lambda_b557cc959e9c0ef85098a44330dc3a90_--operator().c)
 *     ?ContainsItem@CTileLayout@@UEAA_NI@Z @ 0x180594990 (-ContainsItem@CTileLayout@@UEAA_NI@Z.c)
 *     ?GetFenceTileCount@CTileLayout@@UEAAHI@Z @ 0x180595610 (-GetFenceTileCount@CTileLayout@@UEAAHI@Z.c)
 *     ?GetGroupWidthChangeAfterTileRemoval@CTileLayout@@UEAAHI_K_N@Z @ 0x180595890 (-GetGroupWidthChangeAfterTileRemoval@CTileLayout@@UEAAHI_K_N@Z.c)
 *     ?GetItemData@CTileLayout@@UEAAJIW4GRID_LAYOUT_COORDINATE_SPACE@@PEAVCTileLayoutData@@PEAUCRect@Geometry@@2@Z @ 0x180595B20 (-GetItemData@CTileLayout@@UEAAJIW4GRID_LAYOUT_COORDINATE_SPACE@@PEAVCTileLayoutData@@PEAUCRect@G.c)
 *     ?GetItemFromFenceByPosition@CTileLayout@@UEAAJIW4GRID_LAYOUT_POSITION@@PEAVCTileLayoutData@@@Z @ 0x180595DF0 (-GetItemFromFenceByPosition@CTileLayout@@UEAAJIW4GRID_LAYOUT_POSITION@@PEAVCTileLayoutData@@@Z.c)
 *     ?GetItemPositionInTowerRow@CTileLayout@@UEAAJIPEAW4GRID_LAYOUT_POSITION_IN_ROW@@@Z @ 0x180596150 (-GetItemPositionInTowerRow@CTileLayout@@UEAAJIPEAW4GRID_LAYOUT_POSITION_IN_ROW@@@Z.c)
 *     ?GetNearestItem@CTileLayout@@UEAAII@Z @ 0x180596440 (-GetNearestItem@CTileLayout@@UEAAII@Z.c)
 *     ?GetTileFencePostValue@CTileLayout@@UEAA?AW4TILE_FENCEPOST_VALUE@@I@Z @ 0x180596660 (-GetTileFencePostValue@CTileLayout@@UEAA-AW4TILE_FENCEPOST_VALUE@@I@Z.c)
 *     ?HideTile@CTileLayout@@UEAAJI@Z @ 0x180596900 (-HideTile@CTileLayout@@UEAAJI@Z.c)
 *     ?IsFenceFull@CTileLayout@@UEAA_NI@Z @ 0x180596990 (-IsFenceFull@CTileLayout@@UEAA_NI@Z.c)
 *     ?RemoveItem@CTileLayout@@UEAAJI@Z @ 0x180596C90 (-RemoveItem@CTileLayout@@UEAAJI@Z.c)
 *     ?SetItemSize@CTileLayout@@UEAAJIW4TILE_LAYOUT_SIZE@@@Z @ 0x180596DB0 (-SetItemSize@CTileLayout@@UEAAJIW4TILE_LAYOUT_SIZE@@@Z.c)
 *     ?SetTileFencePostValue@CTileLayout@@UEAAXIW4TILE_FENCEPOST_VALUE@@_N@Z @ 0x180596EA0 (-SetTileFencePostValue@CTileLayout@@UEAAXIW4TILE_FENCEPOST_VALUE@@_N@Z.c)
 *     ?_GetKeyboardNavigationTargetForArrowKeys@CTileLayout@@AEAAJIW4TILE_NAVIGATION_DIRECTION@@PEAI@Z @ 0x1805975A0 (-_GetKeyboardNavigationTargetForArrowKeys@CTileLayout@@AEAAJIW4TILE_NAVIGATION_DIRECTION@@PEAI@Z.c)
 * Callees:
 *     ?GetItem@?$CSimpleHashTable@IPEAVCTileLayoutData@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEBAJAEBIAEAPEAVCTileLayoutData@@@Z @ 0x1802E6A60 (-GetItem@-$CSimpleHashTable@IPEAVCTileLayoutData@@V-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompare.c)
 *     ?Get@?$CTileLayoutContainer@VCTileLayoutGroup@@@@QEBAJAEB_KPEAPEAVCTileLayoutGroup@@@Z @ 0x180594D98 (-Get@-$CTileLayoutContainer@VCTileLayoutGroup@@@@QEBAJAEB_KPEAPEAVCTileLayoutGroup@@@Z.c)
 */

__int64 __fastcall CTileLayout::_GetItemObjects(
        CTileLayout *this,
        int a2,
        struct CTileLayoutItem **a3,
        struct CTileLayoutGroup **a4,
        const struct CTileLayoutData **a5)
{
  const struct CTileLayoutData **v8; // rbx
  int Item; // ecx
  struct CTileLayoutItem *v10; // rsi
  struct CTileLayoutGroup *v12; // [rsp+40h] [rbp+8h] BYREF
  int v13; // [rsp+48h] [rbp+10h] BYREF

  v13 = a2;
  *a3 = 0LL;
  if ( a4 )
    *a4 = 0LL;
  v8 = a5;
  if ( a5 )
    *a5 = 0LL;
  a5 = 0LL;
  v12 = 0LL;
  Item = CSimpleHashTable<unsigned int,CTileLayoutData *,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::GetItem(
           (__int64)this + 40,
           (__int64)&v13,
           &a5);
  if ( Item >= 0 )
  {
    v10 = (struct CTileLayoutItem *)a5;
    a5 = (const struct CTileLayoutData **)a5[1];
    Item = CTileLayoutContainer<CTileLayoutGroup>::Get((_QWORD *)this + 8, (__int64)&a5, &v12);
    if ( Item >= 0 )
    {
      *a3 = v10;
      if ( a4 )
        *a4 = v12;
      if ( v8 )
        *v8 = v10;
    }
  }
  return (unsigned int)Item;
}
