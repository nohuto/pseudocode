/*
 * XREFs of ??1?$ComPtr@UITileDataLayerProvider@@@WRL@Microsoft@@QEAA@XZ @ 0x1801E579C
 * Callers:
 *     ?EnsureTiledataLayerAdapter@CAppResolverCacheManager@@QEAAJXZ @ 0x1801392C0 (-EnsureTiledataLayerAdapter@CAppResolverCacheManager@@QEAAJXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<ITileDataLayerProvider>::~ComPtr<ITileDataLayerProvider>(
        OneCoreDataHelpers::TileDataLayerProvider **a1)
{
  return Microsoft::WRL::ComPtr<ITileDataLayerProvider>::InternalRelease(a1);
}
