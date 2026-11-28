/*
 * XREFs of ?TileDataLayerAppResolverReconciler_CreateInstance@@YAJPEAUITileDataLayerProvider@@PEAUIImmersivePlacesReader@@PEAUIAppRankProvider@@PEAUITileDataLayerListener@@PEAUITaskbarPinListManager@@PEAUIAppsFolderManager@@PEAUIJumpListProvider@@PEAUIProgramTrackingProvider@@PEAUIViewPinUnpinController@@PEAPEAUITileDataLayerAppResolverReconciler@@@Z @ 0x1805B6320
 * Callers:
 *     ?EnsureTiledataLayerAdapter@CAppResolverCacheManager@@QEAAJXZ @ 0x1801392C0 (-EnsureTiledataLayerAdapter@CAppResolverCacheManager@@QEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??$MakeAndInitialize@VTileDataLayerAppResolverReconciler@@UITileDataLayerAppResolverReconciler@@AEAPEAUITileDataLayerProvider@@AEAPEAUIImmersivePlacesReader@@AEAPEAUIAppRankProvider@@AEAPEAUITileDataLayerListener@@AEAPEAUITaskbarPinListManager@@AEAPEAUIAppsFolderManager@@AEAPEAUIJumpListProvider@@AEAPEAUIProgramTrackingProvider@@AEAPEAUIViewPinUnpinController@@@Details@WRL@Microsoft@@YAJPEAPEAUITileDataLayerAppResolverReconciler@@AEAPEAUITileDataLayerProvider@@AEAPEAUIImmersivePlacesReader@@AEAPEAUIAppRankProvider@@AEAPEAUITileDataLayerListener@@AEAPEAUITaskbarPinListManager@@AEAPEAUIAppsFolderManager@@AEAPEAUIJumpListProvider@@AEAPEAUIProgramTrackingProvider@@AEAPEAUIViewPinUnpinController@@@Z @ 0x1805AC118 (--$MakeAndInitialize@VTileDataLayerAppResolverReconciler@@UITileDataLayerAppResolverReconciler@@.c)
 */

__int64 __fastcall TileDataLayerAppResolverReconciler_CreateInstance(
        struct ITileDataLayerProvider *a1,
        struct IImmersivePlacesReader *a2,
        struct IAppRankProvider *a3,
        struct ITileDataLayerListener *a4,
        struct ITaskbarPinListManager *a5,
        struct IAppsFolderManager *a6,
        struct IJumpListProvider *a7,
        struct IProgramTrackingProvider *a8,
        struct IViewPinUnpinController *a9,
        struct ITileDataLayerAppResolverReconciler **a10)
{
  struct ITaskbarPinListManager *v11; // [rsp+58h] [rbp-29h] BYREF
  struct IViewPinUnpinController *v12; // [rsp+60h] [rbp-21h] BYREF
  struct ITileDataLayerListener *v13; // [rsp+68h] [rbp-19h] BYREF
  struct IJumpListProvider *v14; // [rsp+70h] [rbp-11h] BYREF
  struct IAppRankProvider *v15; // [rsp+78h] [rbp-9h] BYREF
  struct IProgramTrackingProvider *v16; // [rsp+80h] [rbp-1h] BYREF
  struct IImmersivePlacesReader *v17; // [rsp+88h] [rbp+7h] BYREF
  struct IAppsFolderManager *v18; // [rsp+90h] [rbp+Fh] BYREF
  struct ITileDataLayerProvider *v19; // [rsp+98h] [rbp+17h] BYREF

  v11 = a5;
  v18 = a6;
  v14 = a7;
  v16 = a8;
  v12 = a9;
  v19 = a1;
  v17 = a2;
  v15 = a3;
  v13 = a4;
  return Microsoft::WRL::Details::MakeAndInitialize<TileDataLayerAppResolverReconciler,ITileDataLayerAppResolverReconciler,ITileDataLayerProvider * &,IImmersivePlacesReader * &,IAppRankProvider * &,ITileDataLayerListener * &,ITaskbarPinListManager * &,IAppsFolderManager * &,IJumpListProvider * &,IProgramTrackingProvider * &,IViewPinUnpinController * &>(
           a10,
           &v19,
           &v17,
           &v15,
           &v13,
           &v11,
           &v18,
           &v14,
           &v16,
           &v12);
}
