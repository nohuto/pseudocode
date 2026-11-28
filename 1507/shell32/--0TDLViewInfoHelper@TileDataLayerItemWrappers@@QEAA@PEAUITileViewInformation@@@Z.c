/*
 * XREFs of ??0TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileViewInformation@@@Z @ 0x180152E50
 * Callers:
 *     ?ReconcileProgramTracking@TileDataLayerAppResolverReconciler@@AEAAJXZ @ 0x180152464 (-ReconcileProgramTracking@TileDataLayerAppResolverReconciler@@AEAAJXZ.c)
 *     sub_1805AE3DC @ 0x1805AE3DC (sub_1805AE3DC.c)
 *     sub_1805AEE94 @ 0x1805AEE94 (sub_1805AEE94.c)
 *     ?AddTileToDefaultViews@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@PEAUIShortcutInfo@@@Z @ 0x1805AF5F8 (-AddTileToDefaultViews@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@PEAUIShortcutInfo.c)
 *     ?PerformConsistencyCheck@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileViewInformation@@@Z @ 0x1805B1D04 (-PerformConsistencyCheck@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileViewInformation@@@Z.c)
 *     ?RestoreLayoutIfRequired@TileDataLayerAppResolverReconciler@@AEAAJPEAUIAppResolverDataLayer@@AEAVCSimpleCaseInsensitiveOrdinalStringArray@@@Z @ 0x1805B3EC4 (-RestoreLayoutIfRequired@TileDataLayerAppResolverReconciler@@AEAAJPEAUIAppResolverDataLayer@@AEA.c)
 *     sub_1805BD5CC @ 0x1805BD5CC (sub_1805BD5CC.c)
 *     ?CreateNewLastGroup@ViewPinVerb@@AEAAJPEAPEAUITileViewInformation@@PEAPEAUIItemLayoutResolver@@@Z @ 0x1805BD93C (-CreateNewLastGroup@ViewPinVerb@@AEAAJPEAPEAUITileViewInformation@@PEAPEAUIItemLayoutResolver@@@.c)
 *     ?Execute@ViewPinVerb@@UEAAJXZ @ 0x1805BDFA0 (-Execute@ViewPinVerb@@UEAAJXZ.c)
 *     ?FindLastGroupInView@ViewPinVerb@@AEAAJAEAV?$ComPtr@UITileViewInformation@@@WRL@Microsoft@@@Z @ 0x1805BE5E0 (-FindLastGroupInView@ViewPinVerb@@AEAAJAEAV-$ComPtr@UITileViewInformation@@@WRL@Microsoft@@@Z.c)
 *     ?PinTileToGroupAllowed@ViewPinVerb@@AEAA_NAEAV?$ComPtr@UITileViewInformation@@@WRL@Microsoft@@AEAV?$ComPtr@UIItemLayoutResolver@@@34@@Z @ 0x1805BF1F4 (-PinTileToGroupAllowed@ViewPinVerb@@AEAA_NAEAV-$ComPtr@UITileViewInformation@@@WRL@Microsoft@@AE.c)
 *     ?ResurrectStartTile@ViewPinUnpinController@@UEAAJU_GUID@@@Z @ 0x1805BF4C0 (-ResurrectStartTile@ViewPinUnpinController@@UEAAJU_GUID@@@Z.c)
 *     ?SetGroupAsLastGroup@ViewPinVerb@@AEAAJAEAV?$ComPtr@UITileViewInformation@@@WRL@Microsoft@@@Z @ 0x1805BFB4C (-SetGroupAsLastGroup@ViewPinVerb@@AEAAJAEAV-$ComPtr@UITileViewInformation@@@WRL@Microsoft@@@Z.c)
 *     sub_1805C1208 @ 0x1805C1208 (sub_1805C1208.c)
 *     ?CreateLayoutResolverForRootView@SharedStartModel@@YAJAEAV?$ComPtr@UITileViewInformation@@@WRL@Microsoft@@AEAV?$ComPtr@UIItemLayoutResolver@@@34@@Z @ 0x1805C15E4 (-CreateLayoutResolverForRootView@SharedStartModel@@YAJAEAV-$ComPtr@UITileViewInformation@@@WRL@M.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18004DAF0 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?ClearRetryPropertyTables@TDLViewInfoHelper@TileDataLayerItemWrappers@@AEAAXXZ @ 0x1800ABA38 (-ClearRetryPropertyTables@TDLViewInfoHelper@TileDataLayerItemWrappers@@AEAAXXZ.c)
 */

TileDataLayerItemWrappers::TDLViewInfoHelper *__fastcall TileDataLayerItemWrappers::TDLViewInfoHelper::TDLViewInfoHelper(
        TileDataLayerItemWrappers::TDLViewInfoHelper *this,
        struct ITileViewInformation *a2)
{
  _QWORD *v3; // rcx

  *(_QWORD *)((char *)this + 4) = 31LL;
  *(_DWORD *)this = 0;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 10) = 0LL;
  *(GUID *)((char *)this + 88) = GUID_NULL;
  *((_QWORD *)this + 13) = 0LL;
  *((_QWORD *)this + 14) = 0LL;
  *((_QWORD *)this + 15) = 0LL;
  *((_QWORD *)this + 16) = 0LL;
  *((_QWORD *)this + 17) = 0LL;
  *((_QWORD *)this + 18) = 0LL;
  *((_QWORD *)this + 19) = 0LL;
  *((_QWORD *)this + 20) = 0LL;
  v3 = (_QWORD *)((char *)this + 168);
  *v3 = a2;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v3);
  TileDataLayerItemWrappers::TDLViewInfoHelper::ClearRetryPropertyTables(this);
  return this;
}
