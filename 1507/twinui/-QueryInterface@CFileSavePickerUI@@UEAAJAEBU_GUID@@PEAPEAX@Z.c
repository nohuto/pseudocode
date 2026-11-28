/*
 * XREFs of ?QueryInterface@CFileSavePickerUI@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803DDF20
 * Callers:
 *     ?QueryInterface@CFileSavePickerUI@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801594E0 (-QueryInterface@CFileSavePickerUI@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFileSavePickerUI@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180159800 (-QueryInterface@CFileSavePickerUI@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFileSavePickerUI@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180159810 (-QueryInterface@CFileSavePickerUI@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CFileSavePickerUI::QueryInterface(__int64 this, const GUID *a2, _QWORD *a3)
{
  return Microsoft::WRL::Details::RuntimeClassBaseT<1>::AsIID<Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::MixIn<CFileSavePickerUI,CFileSavePickerUIBase,1>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>>(
           this,
           a2,
           a3);
}
