/*
 * XREFs of ?Release@CProximityShareOperation@@UEAAKXZ @ 0x1805A6760
 * Callers:
 *     ?Release@CProximityShareOperation@@W7EAAKXZ @ 0x180162380 (-Release@CProximityShareOperation@@W7EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CProximityShareOperation::Release(volatile signed __int64 *this, volatile int *a2)
{
  return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::DataTransfer::ShareTarget::IShareOperation,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::Release(
           this,
           a2);
}
