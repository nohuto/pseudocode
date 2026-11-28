/*
 * XREFs of ??1?$ComPtr@UITileDataLayerProvider@@@WRL@Microsoft@@QEAA@XZ @ 0x1801BE3A4
 * Callers:
 *     __lambda_3c7c308fafcea2a9523867c72e85fe56_::operator()_::_1_::dtor$0 @ 0x180263731 (__lambda_3c7c308fafcea2a9523867c72e85fe56_--operator()_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<ITileDataLayerProvider>::~ComPtr<ITileDataLayerProvider>(
        OneCoreDataHelpers::TileDataLayerProvider **a1,
        volatile int *a2)
{
  return Microsoft::WRL::ComPtr<ITileDataLayerProvider>::InternalRelease(a1, a2);
}
