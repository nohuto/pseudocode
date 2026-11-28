/*
 * XREFs of ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UITileRenderingDataSink@@U?$InterfaceList@UITileRenderingDataShaper@@U?$InterfaceList@UIBulkOperationSink@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802B8CF0
 * Callers:
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UITileRenderingDataSink@@U?$InterfaceList@UITileRenderingDataShaper@@U?$InterfaceList@UIBulkOperationSink@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180153720 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UITileRenderingDataSink@@U-$InterfaceList@UITile.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UITileRenderingDataSink@@U?$InterfaceList@UITileRenderingDataShaper@@U?$InterfaceList@UIBulkOperationSink@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180153730 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UITileRenderingDataSink@@U-$Interfa_ea_180153730.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITileRenderingDataSink,Microsoft::WRL::Details::InterfaceList<ITileRenderingDataShaper,Microsoft::WRL::Details::InterfaceList<IBulkOperationSink,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
        __int64 a1,
        const GUID *a2,
        _QWORD *a3)
{
  return Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITileRenderingDataSink,Microsoft::WRL::Details::InterfaceList<ITileRenderingDataShaper,Microsoft::WRL::Details::InterfaceList<IBulkOperationSink,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>>(
           a1,
           a2,
           a3);
}
