/*
 * XREFs of ?Add@?$CSet@PEAVCGridGroup@@@@QEAAJAEBQEAVCGridGroup@@@Z @ 0x1802DE170
 * Callers:
 *     ?_InitializeNewTileElement@CTileView@@AEAAJIPEAVElement@DirectUI@@_N@Z @ 0x1802D5C68 (-_InitializeNewTileElement@CTileView@@AEAAJIPEAVElement@DirectUI@@_N@Z.c)
 *     ?GetVisibleGroupHeaderAndTowerElements@CGridContent@@QEAAJAEBUCSegment1D@Geometry@@PEAUIGridLayout@@PEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@DirectUI@@2@Z @ 0x1802DE33C (-GetVisibleGroupHeaderAndTowerElements@CGridContent@@QEAAJAEBUCSegment1D@Geometry@@PEAUIGridLayo.c)
 *     ?_GetGroupsAffectedByRearrange@CTileRearrangeEngine@@AEAAXPEAVCGridGroup@@PEAV?$CSet@PEAVCGridGroup@@@@@Z @ 0x1802F8CD8 (-_GetGroupsAffectedByRearrange@CTileRearrangeEngine@@AEAAXPEAVCGridGroup@@PEAV-$CSet@PEAVCGridGr.c)
 *     ?SkipRTLOffset@CElementAnimationGroup@@UEAAJPEAVElement@DirectUI@@@Z @ 0x1802FE650 (-SkipRTLOffset@CElementAnimationGroup@@UEAAJPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ?_AddUpdateItem@?$CSimpleHashTable@PEAVElement@DirectUI@@_NV?$CDefaultHashPolicy@PEAVElement@DirectUI@@@@V?$CDefaultKeyCompare@PEAVElement@DirectUI@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBQEAVElement@DirectUI@@AEB_NPEA_N@Z @ 0x1802F1CE8 (-_AddUpdateItem@-$CSimpleHashTable@PEAVElement@DirectUI@@_NV-$CDefaultHashPolicy@PEAVElement@Dir.c)
 *     ??$HrNew@V?$CSimpleHashTable@PEAVCGridTower@@_NV?$CDefaultHashPolicy@PEAVCGridTower@@@@V?$CDefaultKeyCompare@PEAVCGridTower@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@@@YAJPEAPEAV?$CSimpleHashTable@PEAVCGridTower@@_NV?$CDefaultHashPolicy@PEAVCGridTower@@@@V?$CDefaultKeyCompare@PEAVCGridTower@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@@Z @ 0x1802FCB08 (--$HrNew@V-$CSimpleHashTable@PEAVCGridTower@@_NV-$CDefaultHashPolicy@PEAVCGridTower@@@@V-$CDefau.c)
 */

__int64 __fastcall CSet<CGridGroup *>::Add(__int64 *a1, __int64 a2)
{
  __int64 result; // rax
  __int64 v5; // rcx
  char v6; // [rsp+40h] [rbp+8h] BYREF

  result = 0LL;
  if ( !*a1 )
    result = HrNew<CSimpleHashTable<CGridTower *,bool,CDefaultHashPolicy<CGridTower *>,CDefaultKeyCompare<CGridTower *>,CDefaultResizePolicy,CDefaultRehashPolicy>>();
  if ( (int)result >= 0 )
  {
    v5 = *a1;
    v6 = 1;
    return CSimpleHashTable<DirectUI::Element *,bool,CDefaultHashPolicy<DirectUI::Element *>,CDefaultKeyCompare<DirectUI::Element *>,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
             v5,
             a2,
             a2,
             &v6);
  }
  return result;
}
