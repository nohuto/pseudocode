/*
 * XREFs of ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCFilePicker@@U?$InterfaceList@UIFileSavePicker@Pickers@Storage@Windows@@U?$InterfaceList@UIFileSavePicker2@Pickers@Storage@Windows@@U?$InterfaceList@UIFileSavePicker3@Pickers@Storage@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@WBCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18015AF80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CFilePicker,Microsoft::WRL::Details::InterfaceList<Windows::Storage::Pickers::IFileSavePicker,Microsoft::WRL::Details::InterfaceList<Windows::Storage::Pickers::IFileSavePicker2,Microsoft::WRL::Details::InterfaceList<Windows::Storage::Pickers::IFileSavePicker3,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::QueryInterface(
        __int64 a1,
        const struct _GUID *a2,
        void **a3)
{
  return CFileSavePicker::QueryInterface((CFileSavePicker *)(a1 - 296), a2, a3);
}
