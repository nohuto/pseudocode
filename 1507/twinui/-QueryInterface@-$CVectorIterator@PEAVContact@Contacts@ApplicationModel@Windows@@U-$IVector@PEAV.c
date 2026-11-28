/*
 * XREFs of ?QueryInterface@?$CVectorIterator@PEAVContact@Contacts@ApplicationModel@Windows@@U?$IVector@PEAVContact@Contacts@ApplicationModel@Windows@@@Collections@Foundation@4@@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803C5EF0
 * Callers:
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@U?$IIterator@PEAVContact@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180157950 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@U-$IIterator@PEAVContact@Contacts@ApplicationMod.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CVectorIterator<Windows::ApplicationModel::Contacts::Contact *,Windows::Foundation::Collections::IVector<Windows::ApplicationModel::Contacts::Contact *>>::QueryInterface(
        __int64 a1,
        const GUID *a2,
        _QWORD *a3)
{
  return Microsoft::WRL::Details::RuntimeClassBaseT<1>::AsIID<Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Foundation::Collections::IIterator<Windows::ApplicationModel::Contacts::Contact *>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>>(
           a1,
           a2,
           a3);
}
