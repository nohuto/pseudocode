/*
 * XREFs of ?QueryInterface@CFileSavePicker@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18040AB10
 * Callers:
 *     ?QueryInterface@CFileSavePicker@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18015AE50 (-QueryInterface@CFileSavePicker@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFileSavePicker@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18015AE60 (-QueryInterface@CFileSavePicker@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCFilePicker@@U?$InterfaceList@UIFileSavePicker@Pickers@Storage@Windows@@U?$InterfaceList@UIFileSavePicker2@Pickers@Storage@Windows@@U?$InterfaceList@UIFileSavePicker3@Pickers@Storage@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@WBBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18015AE70 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCFilePicker@@U-$InterfaceList@UIFileSavePicker@.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCFilePicker@@U?$InterfaceList@UIFileSavePicker@Pickers@Storage@Windows@@U?$InterfaceList@UIFileSavePicker2@Pickers@Storage@Windows@@U?$InterfaceList@UIFileSavePicker3@Pickers@Storage@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@WBBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18015AE80 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCFilePicker@@U-$InterfaceList@UIFi_ea_18015AE80.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCFilePicker@@U?$InterfaceList@UIFileSavePicker@Pickers@Storage@Windows@@U?$InterfaceList@UIFileSavePicker2@Pickers@Storage@Windows@@U?$InterfaceList@UIFileSavePicker3@Pickers@Storage@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@WBCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18015AE90 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCFilePicker@@U-$InterfaceList@UIFi_ea_18015AE90.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCFilePicker@@U?$InterfaceList@UIFileSavePicker@Pickers@Storage@Windows@@U?$InterfaceList@UIFileSavePicker2@Pickers@Storage@Windows@@U?$InterfaceList@UIFileSavePicker3@Pickers@Storage@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@WBCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18015AF80 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCFilePicker@@U-$InterfaceList@UIFi_ea_18015AF80.c)
 *     ?QueryInterface@CFileSavePicker@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18015AF90 (-QueryInterface@CFileSavePicker@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CFileSavePicker::QueryInterface(CFileSavePicker *this, const struct _GUID *a2, void **a3)
{
  return Microsoft::WRL::Details::RuntimeClassBaseT<1>::AsIID<Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CFilePicker,Microsoft::WRL::Details::InterfaceList<Windows::Storage::Pickers::IFileSavePicker,Microsoft::WRL::Details::InterfaceList<Windows::Storage::Pickers::IFileSavePicker2,Microsoft::WRL::Details::InterfaceList<Windows::Storage::Pickers::IFileSavePicker3,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>>(
           (__int64)this - 16,
           a2,
           a3);
}
