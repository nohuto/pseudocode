/*
 * XREFs of ??1?$ComPtr@UITileViewInformation@@@WRL@Microsoft@@QEAA@XZ @ 0x1801E5790
 * Callers:
 *     ?EnsureInitialized@TileDataLayerLookup@@UEAAJXZ @ 0x18004D530 (-EnsureInitialized@TileDataLayerLookup@@UEAAJXZ.c)
 *     ?EnsureTiledataLayerAdapter@CAppResolverCacheManager@@QEAAJXZ @ 0x1801392C0 (-EnsureTiledataLayerAdapter@CAppResolverCacheManager@@QEAAJXZ.c)
 *     sub_180176E74 @ 0x180176E74 (sub_180176E74.c)
 *     ?_CreateInstanceStorageProviderHandler@?A0x52d670aa@@YAJAEBU_GUID@@0PEAPEAX@Z @ 0x1803CFE90 (-_CreateInstanceStorageProviderHandler@-A0x52d670aa@@YAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     sub_18055F030 @ 0x18055F030 (sub_18055F030.c)
 *     sub_18055F03C @ 0x18055F03C (sub_18055F03C.c)
 *     sub_18055F2BC @ 0x18055F2BC (sub_18055F2BC.c)
 *     sub_1805695ED @ 0x1805695ED (sub_1805695ED.c)
 *     sub_180569C84 @ 0x180569C84 (sub_180569C84.c)
 *     sub_180569C9C @ 0x180569C9C (sub_180569C9C.c)
 *     ??1TileDataLayerAppResolverReconciler@@UEAA@XZ @ 0x1805AD170 (--1TileDataLayerAppResolverReconciler@@UEAA@XZ.c)
 *     ?ReconcileAppResolver@TileDataLayerAppResolverReconciler@@AEAAJPEAUIAppResolverDataLayer@@PEAUIAppResolverDataLayerManager@@@Z @ 0x1805B2B88 (-ReconcileAppResolver@TileDataLayerAppResolverReconciler@@AEAAJPEAUIAppResolverDataLayer@@PEAUIA.c)
 *     sub_1805BDD14 @ 0x1805BDD14 (sub_1805BDD14.c)
 *     ?Execute@ViewPinVerb@@UEAAJXZ @ 0x1805BDFA0 (-Execute@ViewPinVerb@@UEAAJXZ.c)
 *     ?ResurrectStartTile@ViewPinUnpinController@@UEAAJU_GUID@@@Z @ 0x1805BF4C0 (-ResurrectStartTile@ViewPinUnpinController@@UEAAJU_GUID@@@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall Microsoft::WRL::ComPtr<ITileViewInformation>::~ComPtr<ITileViewInformation>(__int64 *a1)
{
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(a1);
}
