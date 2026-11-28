/*
 * XREFs of ?QueryInterface@CDataTransferBrokerCallbacks@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18046CCD0
 * Callers:
 *     ?QueryInterface@CDataTransferBrokerCallbacks@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18015D650 (-QueryInterface@CDataTransferBrokerCallbacks@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDataTransferBrokerCallbacks@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18015D660 (-QueryInterface@CDataTransferBrokerCallbacks@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDataTransferBrokerCallbacks@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18015D670 (-QueryInterface@CDataTransferBrokerCallbacks@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIInspectable@@U?$InterfaceList@VCWRLObjectWithSite@@U?$InterfaceList@UIInputObject@@U?$InterfaceList@UIServiceProvider@@U?$InterfaceList@UIHostedApplicationEventSink@@U?$InterfaceList@UIDataTransferBrokerCallbacks@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18015D680 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UIInspectable@@U-$InterfaceList@VCW_ea_18015D680.c)
 *     ?QueryInterface@CDataTransferBrokerCallbacks@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18015D690 (-QueryInterface@CDataTransferBrokerCallbacks@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDataTransferBrokerCallbacks@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18015D6A0 (-QueryInterface@CDataTransferBrokerCallbacks@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CDataTransferBrokerCallbacks::QueryInterface(__int64 this, const GUID *a2, _QWORD *a3)
{
  return Microsoft::WRL::Details::RuntimeClassBaseT<3>::AsIID<Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IInspectable,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<IInputObject,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::InterfaceList<IHostedApplicationEventSink,Microsoft::WRL::Details::InterfaceList<IDataTransferBrokerCallbacks,Microsoft::WRL::Details::Nil>>>>>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>>(
           this,
           a2,
           a3);
}
