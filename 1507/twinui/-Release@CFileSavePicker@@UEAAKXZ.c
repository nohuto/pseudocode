/*
 * XREFs of ?Release@CFileSavePicker@@UEAAKXZ @ 0x18040B040
 * Callers:
 *     ?Release@CFileOpenPicker@@W7EAAKXZ @ 0x18015B330 (-Release@CFileOpenPicker@@W7EAAKXZ.c)
 *     ?Release@CFileSavePicker@@WBA@EAAKXZ @ 0x18015B340 (-Release@CFileSavePicker@@WBA@EAAKXZ.c)
 *     ?Release@CFileOpenPicker@@WBBA@EAAKXZ @ 0x18015B350 (-Release@CFileOpenPicker@@WBBA@EAAKXZ.c)
 *     ?Release@CFileSavePicker@@WBBI@EAAKXZ @ 0x18015B370 (-Release@CFileSavePicker@@WBBI@EAAKXZ.c)
 *     ?Release@CFileOpenPicker@@WBCA@EAAKXZ @ 0x18015B380 (-Release@CFileOpenPicker@@WBCA@EAAKXZ.c)
 *     ?Release@CFileSavePicker@@WBCI@EAAKXZ @ 0x18015B390 (-Release@CFileSavePicker@@WBCI@EAAKXZ.c)
 *     ?Release@CFileSavePicker@@WBI@EAAKXZ @ 0x18015B3A0 (-Release@CFileSavePicker@@WBI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CFileSavePicker::Release(__int64 this, volatile int *a2)
{
  return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CFilePicker,Microsoft::WRL::Details::InterfaceList<Windows::Storage::Pickers::IFileSavePicker,Microsoft::WRL::Details::InterfaceList<Windows::Storage::Pickers::IFileSavePicker2,Microsoft::WRL::Details::InterfaceList<Windows::Storage::Pickers::IFileSavePicker3,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::Release(
           this,
           a2);
}
