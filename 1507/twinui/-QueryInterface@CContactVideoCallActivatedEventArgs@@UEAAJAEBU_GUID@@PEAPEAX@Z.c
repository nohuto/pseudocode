/*
 * XREFs of ?QueryInterface@CContactVideoCallActivatedEventArgs@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180237730
 * Callers:
 *     ?QueryInterface@CContactVideoCallActivatedEventArgs@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18014EF30 (-QueryInterface@CContactVideoCallActivatedEventArgs@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CContactVideoCallActivatedEventArgs@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18014EF40 (-QueryInterface@CContactVideoCallActivatedEventArgs@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCActivatedEventArgsBase@@U?$InterfaceList@UIContactActivatedEventArgs@Activation@ApplicationModel@Windows@@U?$InterfaceList@UIContactVideoCallActivatedEventArgs@Activation@ApplicationModel@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18014EF50 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCActivatedEventArgsBase@@U-$Interf_ea_18014EF50.c)
 *     ?QueryInterface@CContactVideoCallActivatedEventArgs@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18014EF60 (-QueryInterface@CContactVideoCallActivatedEventArgs@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCActivatedEventArgsBase@@U?$InterfaceList@UIContactActivatedEventArgs@Activation@ApplicationModel@Windows@@U?$InterfaceList@UIContactVideoCallActivatedEventArgs@Activation@ApplicationModel@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@WGI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18014EF70 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCActivatedEventArgsBase@@U-$Interf_ea_18014EF70.c)
 *     ?QueryInterface@CContactVideoCallActivatedEventArgs@@WHA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18014EF80 (-QueryInterface@CContactVideoCallActivatedEventArgs@@WHA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CContactVideoCallActivatedEventArgs@@WGA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18014F0C0 (-QueryInterface@CContactVideoCallActivatedEventArgs@@WGA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CContactVideoCallActivatedEventArgs::QueryInterface(__int64 this, const GUID *a2, _QWORD *a3)
{
  return Microsoft::WRL::Details::RuntimeClassBaseT<3>::AsIID<Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CActivatedEventArgsBase,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Activation::IContactActivatedEventArgs,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Activation::IContactVideoCallActivatedEventArgs,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>>(
           this,
           a2,
           a3);
}
