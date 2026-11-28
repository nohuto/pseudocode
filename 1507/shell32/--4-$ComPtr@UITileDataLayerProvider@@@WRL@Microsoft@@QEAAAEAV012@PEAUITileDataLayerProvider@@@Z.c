/*
 * XREFs of ??4?$ComPtr@UITileDataLayerProvider@@@WRL@Microsoft@@QEAAAEAV012@PEAUITileDataLayerProvider@@@Z @ 0x180155620
 * Callers:
 *     ??$MakeAndInitialize@VTileDataLayerLookup@@UITileDataLayerLookup@@AEAPEAUITileDataLayerProvider@@AEAU_GUID@@@Details@WRL@Microsoft@@YAJPEAPEAUITileDataLayerLookup@@AEAPEAUITileDataLayerProvider@@AEAU_GUID@@@Z @ 0x1800B8624 (--$MakeAndInitialize@VTileDataLayerLookup@@UITileDataLayerLookup@@AEAPEAUITileDataLayerProvider@.c)
 *     ??$MakeAndInitialize@VTileDataLayerListener@@UITileDataLayerListener@@AEAPEAUITileDataLayerProvider@@@Details@WRL@Microsoft@@YAJPEAPEAUITileDataLayerListener@@AEAPEAUITileDataLayerProvider@@@Z @ 0x180153D48 (--$MakeAndInitialize@VTileDataLayerListener@@UITileDataLayerListener@@AEAPEAUITileDataLayerProvi.c)
 *     ?RuntimeClassInitialize@TileDataLayerAppResolverReconciler@@QEAAJPEAUITileDataLayerProvider@@PEAUIImmersivePlacesReader@@PEAUIAppRankProvider@@PEAUITileDataLayerListener@@PEAUITaskbarPinListManager@@PEAUIAppsFolderManager@@PEAUIJumpListProvider@@PEAUIProgramTrackingProvider@@PEAUIViewPinUnpinController@@@Z @ 0x1805B44F0 (-RuntimeClassInitialize@TileDataLayerAppResolverReconciler@@QEAAJPEAUITileDataLayerProvider@@PEA.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UITileDataLayerProvider@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B2CE0 (-InternalRelease@-$ComPtr@UITileDataLayerProvider@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

OneCoreDataHelpers::TileDataLayerProvider **__fastcall Microsoft::WRL::ComPtr<ITileDataLayerProvider>::operator=(
        OneCoreDataHelpers::TileDataLayerProvider **a1,
        OneCoreDataHelpers::TileDataLayerProvider *a2)
{
  OneCoreDataHelpers::TileDataLayerProvider *v5; // [rsp+30h] [rbp+8h] BYREF

  if ( *a1 != a2 )
  {
    if ( a2 )
      (*(void (__fastcall **)(OneCoreDataHelpers::TileDataLayerProvider *))(*(_QWORD *)a2 + 8LL))(a2);
    v5 = *a1;
    *a1 = a2;
    Microsoft::WRL::ComPtr<ITileDataLayerProvider>::InternalRelease(&v5);
  }
  return a1;
}
