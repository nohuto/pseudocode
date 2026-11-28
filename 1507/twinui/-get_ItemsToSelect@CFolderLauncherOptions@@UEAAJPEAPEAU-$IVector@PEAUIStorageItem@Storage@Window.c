/*
 * XREFs of ?get_ItemsToSelect@CFolderLauncherOptions@@UEAAJPEAPEAU?$IVector@PEAUIStorageItem@Storage@Windows@@@Collections@Foundation@Windows@@@Z @ 0x1801E95A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFolderLauncherOptions::get_ItemsToSelect(__int64 a1, _QWORD *a2)
{
  return Microsoft::WRL::Details::RuntimeClassBaseT<1>::AsIID<Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Foundation::Collections::IVector<Windows::Storage::IStorageItem *>,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::Collections::IIterable<Windows::Storage::IStorageItem *>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>>(
           *(_QWORD *)(a1 + 72),
           &GUID_802508e2_9c2c_5b91_89a8_39bcf7223344,
           a2);
}
