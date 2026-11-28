/*
 * XREFs of ?QueryInterface@CFileOpenPickerUIInternal@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803DDFD0
 * Callers:
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@U?$MixIn@VCFileOpenPickerUIInternal@@VCFileOpenPickerUIBase@@$00@WRL@Microsoft@@U?$InterfaceList@UIFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@U?$InterfaceList@U?$CloakedIid@UIHostedViewEventSink@@@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801594D0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@U-$MixIn@VCFileOpenPickerUIInternal@@VCFileOpenP.c)
 *     ?QueryInterface@CFileOpenPickerUIInternal@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180159750 (-QueryInterface@CFileOpenPickerUIInternal@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFileOpenPickerUIInternal@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180159760 (-QueryInterface@CFileOpenPickerUIInternal@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFileOpenPickerUIInternal@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180159770 (-QueryInterface@CFileOpenPickerUIInternal@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFileOpenPickerUIInternal@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180159780 (-QueryInterface@CFileOpenPickerUIInternal@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CFileOpenPickerUIInternal::QueryInterface(__int64 this, const GUID *a2, _QWORD *a3)
{
  return Microsoft::WRL::Details::RuntimeClassBaseT<1>::AsIID<Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::MixIn<CFileOpenPickerUIInternal,CFileOpenPickerUIBase,1>,Microsoft::WRL::Details::InterfaceList<Windows::Storage::Pickers::Provider::IFileOpenPickerUIInternal,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<IHostedViewEventSink>,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>>(
           this,
           a2,
           a3);
}
