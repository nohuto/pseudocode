/*
 * XREFs of ?EnsureTower@CGridGroup@@QEAAJIPEAPEAVCGridTower@@@Z @ 0x1802E6604
 * Callers:
 *     ?_EnsureTowerUpdated@CTileView@@AEAAJIPEAVCGridGroup@@PEAPEAVCGridTower@@@Z @ 0x1802D4A6C (-_EnsureTowerUpdated@CTileView@@AEAAJIPEAVCGridGroup@@PEAPEAVCGridTower@@@Z.c)
 *     ?GetVisibleGroupHeaderAndTowerElements@CGridContent@@QEAAJAEBUCSegment1D@Geometry@@PEAUIGridLayout@@PEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@DirectUI@@2@Z @ 0x1802DE33C (-GetVisibleGroupHeaderAndTowerElements@CGridContent@@QEAAJAEBUCSegment1D@Geometry@@PEAUIGridLayo.c)
 * Callees:
 *     ?GetItem@?$CSimpleHashTable@IPEAVCTileLayoutData@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEBAJAEBIAEAPEAVCTileLayoutData@@@Z @ 0x1802E6A60 (-GetItem@-$CSimpleHashTable@IPEAVCTileLayoutData@@V-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompare.c)
 *     ?_CreateTowerElement@CGridGroup@@AEAAJIPEAPEAVCGridTower@@@Z @ 0x1802E8EB8 (-_CreateTowerElement@CGridGroup@@AEAAJIPEAPEAVCGridTower@@@Z.c)
 *     ?_UpdateEditBoxSize@CGridGroup@@AEAAXPEBUCRect@Geometry@@@Z @ 0x1802E9E34 (-_UpdateEditBoxSize@CGridGroup@@AEAAXPEBUCRect@Geometry@@@Z.c)
 */

__int64 __fastcall CGridGroup::EnsureTower(CGridGroup *this, unsigned int a2, struct CGridTower **a3)
{
  int Item; // eax
  int TowerElement; // ebx
  struct CGridTower *v9; // [rsp+40h] [rbp+8h] BYREF
  unsigned int v10; // [rsp+48h] [rbp+10h] BYREF

  v10 = a2;
  *a3 = 0LL;
  Item = CSimpleHashTable<unsigned int,CTileLayoutData *,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::GetItem(
           (char *)this + 216,
           &v10,
           &v9);
  TowerElement = Item;
  if ( Item < 0 )
  {
    if ( Item == -2147319765 )
    {
      TowerElement = CGridGroup::_CreateTowerElement(this, a2, a3);
      if ( TowerElement >= 0 )
      {
        if ( *((_BYTE *)this + 584) )
          CGridGroup::_UpdateEditBoxSize(this, 0LL);
      }
    }
  }
  else
  {
    *a3 = v9;
  }
  return (unsigned int)TowerElement;
}
