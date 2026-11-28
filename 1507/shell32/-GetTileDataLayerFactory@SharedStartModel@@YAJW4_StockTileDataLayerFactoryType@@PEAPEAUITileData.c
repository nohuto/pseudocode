/*
 * XREFs of ?GetTileDataLayerFactory@SharedStartModel@@YAJW4_StockTileDataLayerFactoryType@@PEAPEAUITileDataLayerFactory@@@Z @ 0x1805C0B2C
 * Callers:
 *     ?EnsureTiledataLayerAdapter@CAppResolverCacheManager@@QEAAJXZ @ 0x1801392C0 (-EnsureTiledataLayerAdapter@CAppResolverCacheManager@@QEAAJXZ.c)
 *     CreateViewPinUnpinControllerWithStockFactory @ 0x1805C0810 (CreateViewPinUnpinControllerWithStockFactory.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeAndInitialize@VRealTileDataLayerFactory@SharedStartModel@@UITileDataLayerFactory@@@Details@WRL@Microsoft@@YAJPEAPEAUITileDataLayerFactory@@@Z @ 0x1805C08C4 (--$MakeAndInitialize@VRealTileDataLayerFactory@SharedStartModel@@UITileDataLayerFactory@@@Detail.c)
 */

__int64 __fastcall SharedStartModel::GetTileDataLayerFactory(__int64 a1, _QWORD *a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = Microsoft::WRL::Details::MakeAndInitialize<SharedStartModel::RealTileDataLayerFactory,ITileDataLayerFactory>(a2);
  v3 = v2;
  if ( v2 < 0 )
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x59,
      (__int64)"shell\\shellcore\\sharedmodel\\lib\\tiledatalayerfactories.cpp",
      (const char *)(unsigned int)v2);
  return v3;
}
