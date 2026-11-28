/*
 * XREFs of ?QueryInterface@CAppointmentsProviderAddAppointmentActivatedEventArgs@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801D65E0
 * Callers:
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCActivatedEventArgsBase@@U?$InterfaceList@UIAppointmentsProviderActivatedEventArgs@Activation@ApplicationModel@Windows@@U?$InterfaceList@UIAppointmentsProviderAddAppointmentActivatedEventArgs@Activation@ApplicationModel@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18014BA00 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCActivatedEventArgsBase@@U-$InterfaceList@UIApp.c)
 *     ?QueryInterface@CAppointmentsProviderAddAppointmentActivatedEventArgs@@WGA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18014BA10 (-QueryInterface@CAppointmentsProviderAddAppointmentActivatedEventArgs@@WGA@EAAJAEBU_GUID@@PEAPEA.c)
 *     ?QueryInterface@CAppointmentsProviderAddAppointmentActivatedEventArgs@@WGI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18014BA20 (-QueryInterface@CAppointmentsProviderAddAppointmentActivatedEventArgs@@WGI@EAAJAEBU_GUID@@PEAPEA.c)
 *     ?QueryInterface@CAppointmentsProviderAddAppointmentActivatedEventArgs@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18014BBB0 (-QueryInterface@CAppointmentsProviderAddAppointmentActivatedEventArgs@@WBA@EAAJAEBU_GUID@@PEAPEA.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCActivatedEventArgsBase@@U?$InterfaceList@UIAppointmentsProviderActivatedEventArgs@Activation@ApplicationModel@Windows@@U?$InterfaceList@UIAppointmentsProviderAddAppointmentActivatedEventArgs@Activation@ApplicationModel@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18014BBC0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCActivatedEventArgsBase@@U-$Interf_ea_18014BBC0.c)
 *     ?QueryInterface@CAppointmentsProviderAddAppointmentActivatedEventArgs@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18014BBD0 (-QueryInterface@CAppointmentsProviderAddAppointmentActivatedEventArgs@@WCA@EAAJAEBU_GUID@@PEAPEA.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCActivatedEventArgsBase@@U?$InterfaceList@UIAppointmentsProviderActivatedEventArgs@Activation@ApplicationModel@Windows@@U?$InterfaceList@UIAppointmentsProviderAddAppointmentActivatedEventArgs@Activation@ApplicationModel@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@WHA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18014BBE0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCActivatedEventArgsBase@@U-$Interf_ea_18014BBE0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CAppointmentsProviderAddAppointmentActivatedEventArgs::QueryInterface(
        __int64 this,
        const GUID *a2,
        _QWORD *a3)
{
  return Microsoft::WRL::Details::RuntimeClassBaseT<3>::AsIID<Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CActivatedEventArgsBase,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Activation::IAppointmentsProviderActivatedEventArgs,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Activation::IAppointmentsProviderAddAppointmentActivatedEventArgs,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>>(
           this,
           a2,
           a3);
}
