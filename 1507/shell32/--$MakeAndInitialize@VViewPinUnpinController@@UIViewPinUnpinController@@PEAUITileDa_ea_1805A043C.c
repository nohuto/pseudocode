/*
 * XREFs of ??$MakeAndInitialize@VViewPinUnpinController@@UIViewPinUnpinController@@PEAUITileDataLayerFactory@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UIViewPinUnpinController@@@WRL@Microsoft@@@012@$$QEAPEAUITileDataLayerFactory@@@Z @ 0x1805A043C
 * Callers:
 *     ?EnsureTiledataLayerAdapter@CAppResolverCacheManager@@QEAAJXZ @ 0x1801392C0 (-EnsureTiledataLayerAdapter@CAppResolverCacheManager@@QEAAJXZ.c)
 *     CreateViewPinUnpinControllerWithStockFactory @ 0x1805C0810 (CreateViewPinUnpinControllerWithStockFactory.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$MakeAndInitialize@VViewPinUnpinController@@UIViewPinUnpinController@@PEAUITileDataLayerFactory@@@Details@WRL@Microsoft@@YAJPEAPEAUIViewPinUnpinController@@$$QEAPEAUITileDataLayerFactory@@@Z @ 0x1805A0368 (--$MakeAndInitialize@VViewPinUnpinController@@UIViewPinUnpinController@@PEAUITileDataLayerFactor.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<ViewPinUnpinController,IViewPinUnpinController,ITileDataLayerFactory *>(
        __int64 *a1,
        __int64 *a2)
{
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(a1);
  return Microsoft::WRL::Details::MakeAndInitialize<ViewPinUnpinController,IViewPinUnpinController,ITileDataLayerFactory *>(
           a1,
           a2);
}
