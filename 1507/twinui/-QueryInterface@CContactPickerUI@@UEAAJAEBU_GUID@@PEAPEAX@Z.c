/*
 * XREFs of ?QueryInterface@CContactPickerUI@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803DDFC0
 * Callers:
 *     ?QueryInterface@CContactPickerUI@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801594B0 (-QueryInterface@CContactPickerUI@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@U?$MixIn@VCContactPickerUI@@V?$CPickerBasketBase@UIContactPickerUI@Provider@Contacts@ApplicationModel@Windows@@U?$ITypedEventHandler@PEAVContactPickerUI@Provider@Contacts@ApplicationModel@Windows@@PEAVContactRemovedEventArgs@2345@@Foundation@5@VCContactRemovedEventArgs@@@@$00@WRL@Microsoft@@U?$InterfaceList@UIContactPickerUI2@Provider@Contacts@ApplicationModel@Windows@@VNil@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801596C0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@U-$MixIn@VCContactPickerUI@@V-$CPickerBasketBase.c)
 *     ?QueryInterface@CContactPickerUI@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801596D0 (-QueryInterface@CContactPickerUI@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CContactPickerUI@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801596E0 (-QueryInterface@CContactPickerUI@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CContactPickerUI::QueryInterface(__int64 this, const GUID *a2, _QWORD *a3)
{
  return Microsoft::WRL::Details::RuntimeClassBaseT<1>::AsIID<Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::MixIn<CContactPickerUI,CPickerBasketBase<Windows::ApplicationModel::Contacts::Provider::IContactPickerUI,Windows::Foundation::ITypedEventHandler<Windows::ApplicationModel::Contacts::Provider::ContactPickerUI *,Windows::ApplicationModel::Contacts::Provider::ContactRemovedEventArgs *>,CContactRemovedEventArgs>,1>,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Contacts::Provider::IContactPickerUI2,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>>(
           this,
           a2,
           a3);
}
