/*
 * XREFs of ?QueryInterface@CContactInformation@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803C6130
 * Callers:
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIContactInformation@Contacts@ApplicationModel@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180157B50 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UIContactInformation@Contacts@ApplicationModel@W.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CContactInformation::QueryInterface(__int64 this, const GUID *a2, _QWORD *a3)
{
  return Microsoft::WRL::Details::RuntimeClassBaseT<1>::AsIID<Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Contacts::IContactInformation,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>>(
           this,
           a2,
           a3);
}
