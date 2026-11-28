/*
 * XREFs of ??_E?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UITileModel@@UITileRenderingDataSink@@UITileRenderingDataShaper@@UITileItemDataSourceSink@@UIGridSQMProvider@@UIBulkOperationSink@@UITileModelOptimization@@VNil@Details@23@VNil@Details@23@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x1802B3E60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_DWORD *__fastcall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ITileModel,ITileRenderingDataSink,ITileRenderingDataShaper,ITileItemDataSourceSink,IGridSQMProvider,IBulkOperationSink,ITileModelOptimization,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vector deleting destructor'(
        _DWORD *a1,
        char a2)
{
  a1[15] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
