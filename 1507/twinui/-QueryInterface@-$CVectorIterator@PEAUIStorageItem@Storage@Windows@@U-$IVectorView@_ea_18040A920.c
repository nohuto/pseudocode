/*
 * XREFs of ?QueryInterface@?$CVectorIterator@PEAUIStorageItem@Storage@Windows@@U?$IVectorView@PEAUIStorageItem@Storage@Windows@@@Collections@Foundation@3@@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18040A920
 * Callers:
 *     ?QueryInterface@?$CVectorIterator@PEAUIStorageItem@Storage@Windows@@U?$IVectorView@PEAUIStorageItem@Storage@Windows@@@Collections@Foundation@3@@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18015AB60 (-QueryInterface@-$CVectorIterator@PEAUIStorageItem@Storage@Windows@@U-$IVectorView@PEAUIStorageI.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CVectorIterator<Windows::Storage::IStorageItem *,Windows::Foundation::Collections::IVectorView<Windows::Storage::IStorageItem *>>::QueryInterface(
        __int64 a1,
        const GUID *a2,
        _QWORD *a3)
{
  return Microsoft::WRL::Details::RuntimeClassBaseT<1>::AsIID<Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Foundation::Collections::IIterator<Windows::Storage::IStorageItem *>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>>(
           a1,
           a2,
           a3);
}
