/*
 * XREFs of ??_ECLiveTileDataProviderEventDispatcher@@UEAAPEAXI@Z @ 0x1802B8A80
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UITileModel@@U?$InterfaceList@UITileRenderingDataSink@@U?$InterfaceList@UITileRenderingDataShaper@@U?$InterfaceList@UITileItemDataSourceSink@@U?$InterfaceList@UIGridSQMProvider@@U?$InterfaceList@UIBulkOperationSink@@U?$InterfaceList@UITileModelOptimization@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180123370 (-Release@-$RuntimeClass@U-$InterfaceList@UITileModel@@U-$InterfaceList@UITileRenderingDataSink@@.c)
 */

CLiveTileDataProviderEventDispatcher *__fastcall CLiveTileDataProviderEventDispatcher::`vector deleting destructor'(
        CLiveTileDataProviderEventDispatcher *this,
        volatile int *a2)
{
  char v3; // di
  CTileModel *v4; // rcx

  v3 = (char)a2;
  v4 = (CTileModel *)*((_QWORD *)this + 5);
  if ( v4 )
  {
    *((_QWORD *)this + 5) = 0LL;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITileModel,Microsoft::WRL::Details::InterfaceList<ITileRenderingDataSink,Microsoft::WRL::Details::InterfaceList<ITileRenderingDataShaper,Microsoft::WRL::Details::InterfaceList<ITileItemDataSourceSink,Microsoft::WRL::Details::InterfaceList<IGridSQMProvider,Microsoft::WRL::Details::InterfaceList<IBulkOperationSink,Microsoft::WRL::Details::InterfaceList<ITileModelOptimization,Microsoft::WRL::Details::Nil>>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
      v4,
      a2);
  }
  *((_DWORD *)this + 7) = -1073741823;
  if ( (v3 & 1) != 0 )
    operator delete(this);
  return this;
}
