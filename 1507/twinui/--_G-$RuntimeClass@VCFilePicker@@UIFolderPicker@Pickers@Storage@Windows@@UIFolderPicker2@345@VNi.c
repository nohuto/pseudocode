/*
 * XREFs of ??_G?$RuntimeClass@VCFilePicker@@UIFolderPicker@Pickers@Storage@Windows@@UIFolderPicker2@345@VNil@Details@WRL@Microsoft@@V789Microsoft@@V789Microsoft@@V789Microsoft@@V789Microsoft@@V789Microsoft@@V789Microsoft@@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x180402E20
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$RuntimeClass@U?$InterfaceList@VCFilePicker@@U?$InterfaceList@UIFolderPicker@Pickers@Storage@Windows@@U?$InterfaceList@UIFolderPicker2@Pickers@Storage@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAA@XZ @ 0x18040109C (--1-$RuntimeClass@U-$InterfaceList@VCFilePicker@@U-$InterfaceList@UIFolderPicker@Pickers@Storage.c)
 */

CFilePicker *__fastcall Microsoft::WRL::RuntimeClass<CFilePicker,Windows::Storage::Pickers::IFolderPicker,Windows::Storage::Pickers::IFolderPicker2,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`scalar deleting destructor'(
        CFilePicker *a1,
        volatile int *a2)
{
  char v2; // bl

  v2 = (char)a2;
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CFilePicker,Microsoft::WRL::Details::InterfaceList<Windows::Storage::Pickers::IFolderPicker,Microsoft::WRL::Details::InterfaceList<Windows::Storage::Pickers::IFolderPicker2,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::~RuntimeClass<Microsoft::WRL::Details::InterfaceList<CFilePicker,Microsoft::WRL::Details::InterfaceList<Windows::Storage::Pickers::IFolderPicker,Microsoft::WRL::Details::InterfaceList<Windows::Storage::Pickers::IFolderPicker2,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>(
    a1,
    a2);
  if ( (v2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
