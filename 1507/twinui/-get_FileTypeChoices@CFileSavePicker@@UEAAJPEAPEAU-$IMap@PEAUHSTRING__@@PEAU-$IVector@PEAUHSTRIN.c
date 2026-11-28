/*
 * XREFs of ?get_FileTypeChoices@CFileSavePicker@@UEAAJPEAPEAU?$IMap@PEAUHSTRING__@@PEAU?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@Collections@Foundation@Windows@@@Z @ 0x18040E260
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFileSavePicker::get_FileTypeChoices(__int64 a1, _QWORD *a2)
{
  return Microsoft::WRL::Details::RuntimeClassBaseT<1>::AsIID<Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Foundation::Collections::IMap<HSTRING__ *,Windows::Foundation::Collections::IVector<HSTRING__ *> *>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>>(
           *(_QWORD *)(a1 + 40) + 16LL,
           &GUID_e475ca9d_6afb_5992_993e_53e6ef7a9ecd,
           a2);
}
