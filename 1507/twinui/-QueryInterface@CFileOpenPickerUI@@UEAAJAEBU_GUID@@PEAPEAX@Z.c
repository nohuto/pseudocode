/*
 * XREFs of ?QueryInterface@CFileOpenPickerUI@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803DDF10
 * Callers:
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@U?$MixIn@VCFileOpenPickerUI@@VCFileOpenPickerUIBase@@$00@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801594C0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@U-$MixIn@VCFileOpenPickerUI@@VCFileOpenPickerUIB.c)
 *     ?QueryInterface@CFileOpenPickerUI@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180159730 (-QueryInterface@CFileOpenPickerUI@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFileOpenPickerUI@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180159740 (-QueryInterface@CFileOpenPickerUI@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CFileOpenPickerUI::QueryInterface(__int64 this, const GUID *a2, _QWORD *a3)
{
  return Microsoft::WRL::Details::RuntimeClassBaseT<1>::AsIID<Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::MixIn<CFileOpenPickerUI,CFileOpenPickerUIBase,1>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>>(
           this,
           a2,
           a3);
}
