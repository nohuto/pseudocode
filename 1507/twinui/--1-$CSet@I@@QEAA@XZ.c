/*
 * XREFs of ??1?$CSet@I@@QEAA@XZ @ 0x1801140F0
 * Callers:
 *     ?EndHighChurnUpdates@CTileModel@@UEAAJXZ @ 0x180113530 (-EndHighChurnUpdates@CTileModel@@UEAAJXZ.c)
 *     ??1CTileModel@@UEAA@XZ @ 0x180113D50 (--1CTileModel@@UEAA@XZ.c)
 *     ??1CTileController@@EEAA@XZ @ 0x180117230 (--1CTileController@@EEAA@XZ.c)
 *     ?_SetEditMode@CTileView@@AEAAX_NW4EDIT_MODE_OPTIONS@@W4ChangeInitiator@ChangeEditModeEvent@@@Z @ 0x18011C0BC (-_SetEditMode@CTileView@@AEAAX_NW4EDIT_MODE_OPTIONS@@W4ChangeInitiator@ChangeEditModeEvent@@@Z.c)
 *     ??1CZoom@@QEAA@XZ @ 0x18011DBF0 (--1CZoom@@QEAA@XZ.c)
 *     ?StartInTileAnimation@CInTileAnimationScheduler@@QEAAJAEBUCSegment1D@Geometry@@AEBV?$CSimpleHashTable@IPEAVElement@DirectUI@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@@Z @ 0x18011EFE0 (-StartInTileAnimation@CInTileAnimationScheduler@@QEAAJAEBUCSegment1D@Geometry@@AEBV-$CSimpleHash.c)
 *     ??_GCViewFilter@@UEAAPEAXI@Z @ 0x180123F00 (--_GCViewFilter@@UEAAPEAXI@Z.c)
 *     ??1CTileCollection@@EEAA@XZ @ 0x180126258 (--1CTileCollection@@EEAA@XZ.c)
 *     ?_OnItemsAdded@CGroupShaper@GridGrouping@@AEAAJ_KPEBI@Z @ 0x1802BB8CC (-_OnItemsAdded@CGroupShaper@GridGrouping@@AEAAJ_KPEBI@Z.c)
 *     ?_OnItemsDeleting@CGroupShaper@GridGrouping@@AEAAJ_KPEBI@Z @ 0x1802BBBDC (-_OnItemsDeleting@CGroupShaper@GridGrouping@@AEAAJ_KPEBI@Z.c)
 *     ??_GCDeferredImageLoader@@EEAAPEAXI@Z @ 0x1802C8600 (--_GCDeferredImageLoader@@EEAAPEAXI@Z.c)
 *     ?_UpdateVisibleItems@CDeferredImageLoader@@AEAAJXZ @ 0x1802C904C (-_UpdateVisibleItems@CDeferredImageLoader@@AEAAJXZ.c)
 *     ??1CTickle@@QEAA@XZ @ 0x1802CC9B0 (--1CTickle@@QEAA@XZ.c)
 *     ??1CTileView@@MEAA@XZ @ 0x1802CCA54 (--1CTileView@@MEAA@XZ.c)
 *     ?_GetFirstVisibleTile@CSummaryGridRoot@@AEAAJW4GRID_LAYOUT_ENUMERATION_DIRECTION@@PEAI@Z @ 0x1802EE858 (-_GetFirstVisibleTile@CSummaryGridRoot@@AEAAJW4GRID_LAYOUT_ENUMERATION_DIRECTION@@PEAI@Z.c)
 *     ?_SQMGroup@CGridSQMRecorder@@AEAAJ_KIPEAUIGridLayout@@PEAUITileModel@@@Z @ 0x180585198 (-_SQMGroup@CGridSQMRecorder@@AEAAJ_KIPEAUIGridLayout@@PEAUITileModel@@@Z.c)
 *     ?GetClosestItemToPoint@CTileLayout@@UEAAJAEBUCPoint@Geometry@@PEAI@Z @ 0x1805951E0 (-GetClosestItemToPoint@CTileLayout@@UEAAJAEBUCPoint@Geometry@@PEAI@Z.c)
 *     ?GetGroupWidthChangeAfterTileRemoval@CTileLayout@@UEAAHI_K_N@Z @ 0x180595890 (-GetGroupWidthChangeAfterTileRemoval@CTileLayout@@UEAAHI_K_N@Z.c)
 * Callees:
 *     ?RemoveAll@?$CSimpleHashTable@I_NV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAXXZ @ 0x1802B5D30 (-RemoveAll@-$CSimpleHashTable@I_NV-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompare@I@@VCDefaultResi.c)
 */

void __fastcall CSet<unsigned int>::~CSet<unsigned int>(_QWORD *a1)
{
  void *v1; // rbx

  v1 = (void *)*a1;
  if ( *a1 )
  {
    CSimpleHashTable<unsigned int,bool,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll(*a1);
    operator delete(v1);
  }
}
