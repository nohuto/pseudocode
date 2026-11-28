/*
 * XREFs of ?CacheContent@CSubView@@QEAAXPEAUIGridLayout@@@Z @ 0x1802DC378
 * Callers:
 *     ?_BeginContentTransitionUpdate@CTileView@@AEAAJW4GRID_UPDATE_TYPE_OPTIONS@@W4GRID_UPDATE_ANIMATION_TYPE@@@Z @ 0x1802D3AF8 (-_BeginContentTransitionUpdate@CTileView@@AEAAJW4GRID_UPDATE_TYPE_OPTIONS@@W4GRID_UPDATE_ANIMATI.c)
 * Callees:
 *     ?Assign@?$CSafeElementPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@@Z @ 0x1801104EC (-Assign@-$CSafeElementPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@@Z.c)
 *     ??$element_cast@VCGridContent@@@@YAPEAVCGridContent@@PEAVElement@DirectUI@@@Z @ 0x18011D704 (--$element_cast@VCGridContent@@@@YAPEAVCGridContent@@PEAVElement@DirectUI@@@Z.c)
 *     ?RemoveAll@?$CSimpleHashTable@IVCTileLayoutData@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAXXZ @ 0x1801248E4 (-RemoveAll@-$CSimpleHashTable@IVCTileLayoutData@@V-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompare@.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CSubView::CacheContent(CGridContent **this, struct IGridLayout *a2)
{
  CGridContent *v4; // rbx

  v4 = element_cast<CGridContent>(this[27]);
  *((_DWORD *)v4 + 61) = SHGlobalCounterGetValue(GLOBALCOUNTER_MAXIMUMVALUE);
  if ( *((_DWORD *)this + 51) == 1 )
  {
    CSimpleHashTable<unsigned int,CTileLayoutData,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll((__int64)(this + 30));
    (*(void (__fastcall **)(struct IGridLayout *, char *))(*(_QWORD *)a2 + 480LL))(a2, (char *)this + 240);
  }
  CSafeElementPtr<DirectUI::Element>::Assign((__int64)(this + 28), this[27]);
  CSafeElementPtr<DirectUI::Element>::Unassign((__int64)(this + 26));
}
