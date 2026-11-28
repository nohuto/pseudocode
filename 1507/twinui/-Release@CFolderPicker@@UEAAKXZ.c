/*
 * XREFs of ?Release@CFolderPicker@@UEAAKXZ @ 0x18040B050
 * Callers:
 *     ?Release@CFolderPicker@@W7EAAKXZ @ 0x18015B3B0 (-Release@CFolderPicker@@W7EAAKXZ.c)
 *     ?Release@CFolderPicker@@WBA@EAAKXZ @ 0x18015B3C0 (-Release@CFolderPicker@@WBA@EAAKXZ.c)
 *     ?Release@CFolderPicker@@WBBA@EAAKXZ @ 0x18015B3D0 (-Release@CFolderPicker@@WBBA@EAAKXZ.c)
 *     ?Release@CFolderPicker@@WBBI@EAAKXZ @ 0x18015B3E0 (-Release@CFolderPicker@@WBBI@EAAKXZ.c)
 *     ?Release@CFolderPicker@@WBCA@EAAKXZ @ 0x18015B3F0 (-Release@CFolderPicker@@WBCA@EAAKXZ.c)
 *     ?Release@CFolderPicker@@WBI@EAAKXZ @ 0x18015B400 (-Release@CFolderPicker@@WBI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CFolderPicker::Release(__int64 this, volatile int *a2)
{
  return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CFilePicker,Microsoft::WRL::Details::InterfaceList<Windows::Storage::Pickers::IFolderPicker,Microsoft::WRL::Details::InterfaceList<Windows::Storage::Pickers::IFolderPicker2,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::Release(
           this,
           a2);
}
