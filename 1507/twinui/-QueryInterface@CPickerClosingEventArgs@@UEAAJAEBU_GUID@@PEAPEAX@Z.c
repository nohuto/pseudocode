/*
 * XREFs of ?QueryInterface@CPickerClosingEventArgs@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803E9DB0
 * Callers:
 *     ?QueryInterface@CPickerClosingEventArgs@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180159FB0 (-QueryInterface@CPickerClosingEventArgs@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CPickerClosingEventArgs::QueryInterface(__int64 this, const GUID *a2, _QWORD *a3)
{
  return Microsoft::WRL::Details::RuntimeClassBaseT<1>::AsIID<Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Storage::Pickers::Provider::IPickerClosingEventArgs,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>>(
           this,
           a2,
           a3);
}
