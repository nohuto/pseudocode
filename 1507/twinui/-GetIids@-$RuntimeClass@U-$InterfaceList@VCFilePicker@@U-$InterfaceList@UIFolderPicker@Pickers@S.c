/*
 * XREFs of ?GetIids@?$RuntimeClass@U?$InterfaceList@VCFilePicker@@U?$InterfaceList@UIFolderPicker@Pickers@Storage@Windows@@U?$InterfaceList@UIFolderPicker2@Pickers@Storage@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@WBCA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x18015A800
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CFilePicker,Microsoft::WRL::Details::InterfaceList<Windows::Storage::Pickers::IFolderPicker,Microsoft::WRL::Details::InterfaceList<Windows::Storage::Pickers::IFolderPicker2,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::GetIids(
        __int64 a1,
        unsigned int *a2,
        struct _GUID **a3)
{
  return CFolderPicker::GetIids((CFolderPicker *)(a1 - 288), a2, a3);
}
