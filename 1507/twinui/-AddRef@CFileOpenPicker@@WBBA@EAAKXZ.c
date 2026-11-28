/*
 * XREFs of ?AddRef@CFileOpenPicker@@WBBA@EAAKXZ @ 0x18015A670
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFileOpenPicker::AddRef(__int64 a1)
{
  return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CFilePicker,Microsoft::WRL::Details::InterfaceList<Windows::Storage::Pickers::IFileSavePicker,Microsoft::WRL::Details::InterfaceList<Windows::Storage::Pickers::IFileSavePicker2,Microsoft::WRL::Details::InterfaceList<Windows::Storage::Pickers::IFileSavePicker3,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::AddRef(a1 - 272);
}
