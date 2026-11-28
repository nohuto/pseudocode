/*
 * XREFs of ?QueryInterface@CContactRemovedEventArgs@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803DDF40
 * Callers:
 *     ?QueryInterface@CContactRemovedEventArgs@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801596F0 (-QueryInterface@CContactRemovedEventArgs@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CContactRemovedEventArgs::QueryInterface(__int64 this, const GUID *a2, _QWORD *a3)
{
  return Microsoft::WRL::Details::RuntimeClassBaseT<1>::AsIID<Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Contacts::Provider::IContactRemovedEventArgs,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>>(
           this,
           a2,
           a3);
}
