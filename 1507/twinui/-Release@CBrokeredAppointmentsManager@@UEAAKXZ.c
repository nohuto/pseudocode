/*
 * XREFs of ?Release@CBrokeredAppointmentsManager@@UEAAKXZ @ 0x1801D6B00
 * Callers:
 *     ?Release@CBrokeredAppointmentsManager@@W7EAAKXZ @ 0x18014BF50 (-Release@CBrokeredAppointmentsManager@@W7EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CBrokeredAppointmentsManager::Release(CBrokeredAppointmentsManager *this)
{
  return Microsoft::WRL::ActivationFactory<Windows::ApplicationModel::Background::IAlarmApplicationManagerStatics,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::Release(this);
}
