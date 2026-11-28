/*
 * XREFs of ?RemoveAll@?$CSimpleHashTable@I_NV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAXXZ @ 0x1802B5D30
 * Callers:
 *     ?SetFolderUpdateHint@CTileModel@@UEAAJ_N@Z @ 0x180113300 (-SetFolderUpdateHint@CTileModel@@UEAAJ_N@Z.c)
 *     ?_UpdateNewlyRealizedTiles@CTileModel@@AEAAJAEBV?$CSimpleHashTable@IIV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEBV?$CSet@I@@@Z @ 0x18011344C (-_UpdateNewlyRealizedTiles@CTileModel@@AEAAJAEBV-$CSimpleHashTable@IIV-$CDefaultHashPolicy@I@@V-.c)
 *     ?BeginHighChurnUpdates@CTileModel@@UEAAXXZ @ 0x180113660 (-BeginHighChurnUpdates@CTileModel@@UEAAXXZ.c)
 *     ?SetRealizedTiles@CTileModel@@UEAAJAEBV?$CSimpleHashTable@IIV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@@Z @ 0x1801139B0 (-SetRealizedTiles@CTileModel@@UEAAJAEBV-$CSimpleHashTable@IIV-$CDefaultHashPolicy@I@@V-$CDefault.c)
 *     ??1?$CSet@I@@QEAA@XZ @ 0x1801140F0 (--1-$CSet@I@@QEAA@XZ.c)
 *     ?_OnVisibleRegionRealized@CTileController@@AEAAX_N@Z @ 0x1801154FC (-_OnVisibleRegionRealized@CTileController@@AEAAX_N@Z.c)
 *     ?_GetVisibleTiles@CTileController@@AEAAJPEAV?$CSet@I@@@Z @ 0x180115644 (-_GetVisibleTiles@CTileController@@AEAAJPEAV-$CSet@I@@@Z.c)
 *     ?_UpdateTileLayering@CTileController@@AEAAJXZ @ 0x180115748 (-_UpdateTileLayering@CTileController@@AEAAJXZ.c)
 *     ?_NotifyModelAboutRealization@CTileController@@AEAAJXZ @ 0x180115A8C (-_NotifyModelAboutRealization@CTileController@@AEAAJXZ.c)
 *     ?GetFirstVisibleTile@CTileController@@UEAAIW4GRID_LAYOUT_ENUMERATION_DIRECTION@@W4GET_FIRST_VISIBLE_FLAGS@@@Z @ 0x180115C50 (-GetFirstVisibleTile@CTileController@@UEAAIW4GRID_LAYOUT_ENUMERATION_DIRECTION@@W4GET_FIRST_VISI.c)
 *     ?_PerformRealization@CTileController@@AEAAJW4REALIZATION_FLAGS@@@Z @ 0x180115EA0 (-_PerformRealization@CTileController@@AEAAJW4REALIZATION_FLAGS@@@Z.c)
 *     ?_GetScrollPosition@CTileController@@AEAAJPEAI_N@Z @ 0x180116A40 (-_GetScrollPosition@CTileController@@AEAAJPEAI_N@Z.c)
 *     ?EndUpdate@CTileView@@UEAAXPEBK@Z @ 0x180119860 (-EndUpdate@CTileView@@UEAAXPEBK@Z.c)
 *     ?SubscribeToTileItemEvents@CTileCollection@@UEAAJ_KPEBI@Z @ 0x180126050 (-SubscribeToTileItemEvents@CTileCollection@@UEAAJ_KPEBI@Z.c)
 *     ?OnCollectionRefreshed@CViewFilter@@UEAAJ_KPEBVCTileLayoutData@@@Z @ 0x1802B4C10 (-OnCollectionRefreshed@CViewFilter@@UEAAJ_KPEBVCTileLayoutData@@@Z.c)
 *     ?_HandleSemanticSwitch@CTileView@@AEAAJ_N@Z @ 0x1802D595C (-_HandleSemanticSwitch@CTileView@@AEAAJ_N@Z.c)
 *     ?_SwapVisuals@CTileView@@AEAAJMMMMM@Z @ 0x1802D9A48 (-_SwapVisuals@CTileView@@AEAAJMMMMM@Z.c)
 *     ?SnapshotContentOnBeginZoomLogoUpdate@CZoom@@QEAAXW4DEVICE_SCALE_FACTOR@@@Z @ 0x1802E000C (-SnapshotContentOnBeginZoomLogoUpdate@CZoom@@QEAAXW4DEVICE_SCALE_FACTOR@@@Z.c)
 *     ?SwapVisualsControllerRouted@CZoom@@QEAAJMMHPEAUITileViewSink@@PEA_K1@Z @ 0x1802E0130 (-SwapVisualsControllerRouted@CZoom@@QEAAJMMHPEAUITileViewSink@@PEA_K1@Z.c)
 *     ?_RecalculateAnimatableTileData@CTickle@@AEAAJXZ @ 0x1802F19C4 (-_RecalculateAnimatableTileData@CTickle@@AEAAJXZ.c)
 *     ?OnAppsFolderUpdateHint@CTileController@@UEAAJXZ @ 0x18058D660 (-OnAppsFolderUpdateHint@CTileController@@UEAAJXZ.c)
 *     ?OnModeChangeDone@CFindTileInStartBehavior@CTileController@@QEAAXXZ @ 0x18058D9D8 (-OnModeChangeDone@CFindTileInStartBehavior@CTileController@@QEAAXXZ.c)
 *     ?OnTileSetRefreshed@CTileController@@UEAAJ_KPEBVCTileLayoutData@@@Z @ 0x18058E890 (-OnTileSetRefreshed@CTileController@@UEAAJ_KPEBVCTileLayoutData@@@Z.c)
 *     ?_OnPinToStartTimerCallback@CFindTileInStartBehavior@CTileController@@AEAAXXZ @ 0x1805913C0 (-_OnPinToStartTimerCallback@CFindTileInStartBehavior@CTileController@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CSimpleHashTable<unsigned int,bool,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll(
        __int64 a1)
{
  __int64 i; // rcx
  __int64 v3; // rax

  if ( *(_QWORD *)(a1 + 16) )
  {
    for ( i = 0LL; (unsigned int)i < *(_DWORD *)(a1 + 4); i = (unsigned int)(i + 1) )
    {
      v3 = *(_QWORD *)(a1 + 16);
      if ( *(_DWORD *)(v3 + 12 * i) == 1 )
      {
        *(_DWORD *)(v3 + 12 * i) = 2;
        ++*(_DWORD *)(a1 + 8);
        --*(_DWORD *)a1;
      }
    }
    LocalFree(*(HLOCAL *)(a1 + 16));
    *(_QWORD *)(a1 + 16) = 0LL;
  }
  *(_DWORD *)a1 = 0;
}
