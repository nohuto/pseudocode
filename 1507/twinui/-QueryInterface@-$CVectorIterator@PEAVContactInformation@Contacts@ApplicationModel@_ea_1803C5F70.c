/*
 * XREFs of ?QueryInterface@?$CVectorIterator@PEAVContactInformation@Contacts@ApplicationModel@Windows@@U?$IVectorView@PEAVContactInformation@Contacts@ApplicationModel@Windows@@@Collections@Foundation@4@@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803C5F70
 * Callers:
 *     ?QueryInterface@?$CVectorIterator@PEAVContactInformation@Contacts@ApplicationModel@Windows@@U?$IVectorView@PEAVContactInformation@Contacts@ApplicationModel@Windows@@@Collections@Foundation@4@@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180157960 (-QueryInterface@-$CVectorIterator@PEAVContactInformation@Contacts@ApplicationModel@Windows@@U-$I.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CVectorIterator<Windows::ApplicationModel::Contacts::ContactInformation *,Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::ContactInformation *>>::QueryInterface(
        __int64 a1,
        const GUID *a2,
        _QWORD *a3)
{
  return Microsoft::WRL::Details::RuntimeClassBaseT<1>::AsIID<Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Foundation::Collections::IIterator<Windows::ApplicationModel::Contacts::ContactInformation *>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>>(
           a1,
           a2,
           a3);
}
