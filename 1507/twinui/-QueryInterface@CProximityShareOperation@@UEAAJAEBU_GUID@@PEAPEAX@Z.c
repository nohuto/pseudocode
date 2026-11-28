/*
 * XREFs of ?QueryInterface@CProximityShareOperation@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1805A66B0
 * Callers:
 *     ?QueryInterface@CProximityShareOperation@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180162360 (-QueryInterface@CProximityShareOperation@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CProximityShareOperation::QueryInterface(__int64 this, const GUID *a2, _QWORD *a3)
{
  return Microsoft::WRL::Details::RuntimeClassBaseT<1>::AsIID<Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::DataTransfer::ShareTarget::IShareOperation,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>>(
           this,
           a2,
           a3);
}
