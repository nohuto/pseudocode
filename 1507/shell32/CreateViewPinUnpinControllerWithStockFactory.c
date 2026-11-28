/*
 * XREFs of CreateViewPinUnpinControllerWithStockFactory @ 0x1805C0810
 * Callers:
 *     ?_EnsurePinnedToStart@CAppResolver@@AEAAJPEBG@Z @ 0x180598810 (-_EnsurePinnedToStart@CAppResolver@@AEAAJPEBG@Z.c)
 *     ?RuntimeClassInitialize@StartPinUnpinContextMenu@@QEAAJXZ @ 0x18059B46C (-RuntimeClassInitialize@StartPinUnpinContextMenu@@QEAAJXZ.c)
 *     ?_GetVerbForItem@StartPinUnpinContextMenu@@AEAAJU_GUID@@AEAV?$ComPtr@UIViewPinUnpinVerb@@@WRL@Microsoft@@@Z @ 0x18059C1F0 (-_GetVerbForItem@StartPinUnpinContextMenu@@AEAAJU_GUID@@AEAV-$ComPtr@UIViewPinUnpinVerb@@@WRL@Mi.c)
 *     ?PinTileToStart@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@@Z @ 0x1805B1ED8 (-PinTileToStart@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeAndInitialize@VViewPinUnpinController@@UIViewPinUnpinController@@PEAUITileDataLayerFactory@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UIViewPinUnpinController@@@WRL@Microsoft@@@012@$$QEAPEAUITileDataLayerFactory@@@Z @ 0x1805A043C (--$MakeAndInitialize@VViewPinUnpinController@@UIViewPinUnpinController@@PEAUITileDa_ea_1805A043C.c)
 *     ?GetTileDataLayerFactory@SharedStartModel@@YAJW4_StockTileDataLayerFactoryType@@PEAPEAUITileDataLayerFactory@@@Z @ 0x1805C0B2C (-GetTileDataLayerFactory@SharedStartModel@@YAJW4_StockTileDataLayerFactoryType@@PEAPEAUITileData.c)
 */

__int64 __fastcall CreateViewPinUnpinControllerWithStockFactory(__int64 a1, __int64 *a2)
{
  __int64 v3; // rcx
  int TileDataLayerFactory; // eax
  unsigned int v5; // ebx
  int v6; // eax
  __int64 v7; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+18h]
  __int64 v10; // [rsp+48h] [rbp+28h] BYREF
  __int64 v11; // [rsp+50h] [rbp+30h] BYREF
  __int64 v12; // [rsp+58h] [rbp+38h] BYREF

  *a2 = 0LL;
  v11 = 0LL;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v11);
  TileDataLayerFactory = SharedStartModel::GetTileDataLayerFactory(v3, &v11);
  v5 = TileDataLayerFactory;
  if ( TileDataLayerFactory >= 0 )
  {
    v10 = 0LL;
    v12 = v11;
    v6 = Microsoft::WRL::Details::MakeAndInitialize<ViewPinUnpinController,IViewPinUnpinController,ITileDataLayerFactory *>(
           &v10,
           &v12);
    v5 = v6;
    if ( v6 >= 0 )
    {
      v7 = v10;
      v10 = 0LL;
      v5 = 0;
      *a2 = v7;
    }
    else
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x270,
        (__int64)"shell\\shellcore\\sharedmodel\\lib\\viewpinunpincontroller.cpp",
        (const char *)(unsigned int)v6);
    }
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v10);
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x26D,
      (__int64)"shell\\shellcore\\sharedmodel\\lib\\viewpinunpincontroller.cpp",
      (const char *)(unsigned int)TileDataLayerFactory);
  }
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v11);
  return v5;
}
