/*
 * XREFs of ?GetProperty@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJW4ViewBoolProperty@2@PEA_N@Z @ 0x180152EEC
 * Callers:
 *     ?EnsureVisiblePlacesViewInitialized@TileDataLayerAppResolverReconciler@@AEAAJXZ @ 0x1801522F0 (-EnsureVisiblePlacesViewInitialized@TileDataLayerAppResolverReconciler@@AEAAJXZ.c)
 *     ?ReconcileProgramTracking@TileDataLayerAppResolverReconciler@@AEAAJXZ @ 0x180152464 (-ReconcileProgramTracking@TileDataLayerAppResolverReconciler@@AEAAJXZ.c)
 *     ?PreviousReconciliationFailed@TileDataLayerAppResolverReconciler@@AEAA_NXZ @ 0x180152D38 (-PreviousReconciliationFailed@TileDataLayerAppResolverReconciler@@AEAA_NXZ.c)
 *     sub_1805AE3DC @ 0x1805AE3DC (sub_1805AE3DC.c)
 *     ?PerformConsistencyCheck@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileViewInformation@@@Z @ 0x1805B1D04 (-PerformConsistencyCheck@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileViewInformation@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TileDataLayerItemWrappers::TDLViewInfoHelper::GetProperty(__int64 a1, unsigned int a2)
{
  return TileDataLayerItemWrappers::TDLViewInfoHelper::_GetSimpleProperty<bool>(a1, (&off_1806020C8)[2 * a2]);
}
