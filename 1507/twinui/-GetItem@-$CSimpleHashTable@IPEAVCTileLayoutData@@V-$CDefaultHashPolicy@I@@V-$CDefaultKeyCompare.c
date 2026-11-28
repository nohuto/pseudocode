/*
 * XREFs of ?GetItem@?$CSimpleHashTable@IPEAVCTileLayoutData@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEBAJAEBIAEAPEAVCTileLayoutData@@@Z @ 0x1802E6A60
 * Callers:
 *     ?ClearPlaceholder@CPlaceholderTiles@@QEAAXI@Z @ 0x1802B3FDC (-ClearPlaceholder@CPlaceholderTiles@@QEAAXI@Z.c)
 *     ?GetPlaceholder@CPlaceholderTiles@@QEAAJIPEAPEAUIShellItem@@PEAPEAGPEAVCTileLayoutData@@@Z @ 0x1802B4770 (-GetPlaceholder@CPlaceholderTiles@@QEAAJIPEAPEAUIShellItem@@PEAPEAGPEAVCTileLayoutData@@@Z.c)
 *     ?_UpdateTileReflowHint@CTileView@@AEAAJPEAVElement@DirectUI@@0I_KIAEBUCRect@Geometry@@@Z @ 0x1802DB62C (-_UpdateTileReflowHint@CTileView@@AEAAJPEAVElement@DirectUI@@0I_KIAEBUCRect@Geometry@@@Z.c)
 *     ?DeleteEmptyTowers@CGridGroup@@QEAAXXZ @ 0x1802E6358 (-DeleteEmptyTowers@CGridGroup@@QEAAXXZ.c)
 *     ?EnsureTower@CGridGroup@@QEAAJIPEAPEAVCGridTower@@@Z @ 0x1802E6604 (-EnsureTower@CGridGroup@@QEAAJIPEAPEAVCGridTower@@@Z.c)
 *     ?RemoveFakeTile@CGridGroup@@UEAAJI@Z @ 0x1802E7BE0 (-RemoveFakeTile@CGridGroup@@UEAAJI@Z.c)
 *     ?GetTowerIdForTile@CTileLayout@@UEAAJIPEAI@Z @ 0x180596830 (-GetTowerIdForTile@CTileLayout@@UEAAJIPEAI@Z.c)
 *     ?ShowTile@CTileLayout@@UEAAXI@Z @ 0x180596F40 (-ShowTile@CTileLayout@@UEAAXI@Z.c)
 *     ?WouldAdditionCreateTower@CTileLayout@@UEAAJ_KIPEA_N@Z @ 0x180597000 (-WouldAdditionCreateTower@CTileLayout@@UEAAJ_KIPEA_N@Z.c)
 *     ?_GetItemObjects@CTileLayout@@AEBAJIPEAPEAVCTileLayoutItem@@PEAPEAVCTileLayoutGroup@@PEAPEBVCTileLayoutData@@@Z @ 0x1805974E4 (-_GetItemObjects@CTileLayout@@AEBAJIPEAPEAVCTileLayoutItem@@PEAPEAVCTileLayoutGroup@@PEAPEBVCTil.c)
 *     ?GetItemData@CPagedFileLayout@@UEAAJIW4GRID_LAYOUT_COORDINATE_SPACE@@PEAVCTileLayoutData@@PEAUCRect@Geometry@@2@Z @ 0x180598860 (-GetItemData@CPagedFileLayout@@UEAAJIW4GRID_LAYOUT_COORDINATE_SPACE@@PEAVCTileLayoutData@@PEAUCR.c)
 *     ?GetTileLayoutPositionFlags@CPagedFileLayout@@UEAA?AW4TILE_LAYOUT_POSITION_FLAGS@@I@Z @ 0x180598BD0 (-GetTileLayoutPositionFlags@CPagedFileLayout@@UEAA-AW4TILE_LAYOUT_POSITION_FLAGS@@I@Z.c)
 *     ?GetTowerIdForTile@CPagedFileLayout@@UEAAJIPEAI@Z @ 0x180598D20 (-GetTowerIdForTile@CPagedFileLayout@@UEAAJIPEAI@Z.c)
 *     ?RemoveItem@CPagedFileLayout@@UEAAJI@Z @ 0x180598FA0 (-RemoveItem@CPagedFileLayout@@UEAAJI@Z.c)
 *     ?_GetKeyboardNavigationTargetForArrowKeys@CPagedFileLayout@@AEAAJIW4TILE_NAVIGATION_DIRECTION@@PEAI@Z @ 0x180599420 (-_GetKeyboardNavigationTargetForArrowKeys@CPagedFileLayout@@AEAAJIW4TILE_NAVIGATION_DIRECTION@@P.c)
 *     ?_UpdateEntries@CPagedFileLayout@@AEAAXXZ @ 0x180599794 (-_UpdateEntries@CPagedFileLayout@@AEAAXXZ.c)
 * Callees:
 *     ?s_LookupEntry@?$CSimpleHashTable@IV?$ComPtr@UITileItem@@@WRL@Microsoft@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBI@Z @ 0x18058A170 (-s_LookupEntry@-$CSimpleHashTable@IV-$ComPtr@UITileItem@@@WRL@Microsoft@@V-$CDefaultHashPolicy@I.c)
 */

__int64 __fastcall CSimpleHashTable<unsigned int,CTileLayoutData *,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::GetItem(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  unsigned int v3; // ebx
  __int64 v5; // rax

  v3 = 0;
  if ( *(_QWORD *)(a1 + 16)
    && (v5 = CSimpleHashTable<unsigned int,Microsoft::WRL::ComPtr<ITileItem>,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
               *(_QWORD *)(a1 + 16),
               *(unsigned int *)(a1 + 4),
               a2),
        *(_DWORD *)v5 == 1) )
  {
    *a3 = *(_QWORD *)(v5 + 8);
  }
  else
  {
    return (unsigned int)-2147319765;
  }
  return v3;
}
