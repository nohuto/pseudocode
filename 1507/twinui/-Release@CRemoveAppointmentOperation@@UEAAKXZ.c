/*
 * XREFs of ?Release@CRemoveAppointmentOperation@@UEAAKXZ @ 0x1801D6B20
 * Callers:
 *     ?Release@CRemoveAppointmentOperation@@W7EAAKXZ @ 0x18014BFB0 (-Release@CRemoveAppointmentOperation@@W7EAAKXZ.c)
 *     ?Release@CRemoveAppointmentOperation@@WBA@EAAKXZ @ 0x18014BFC0 (-Release@CRemoveAppointmentOperation@@WBA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CRemoveAppointmentOperation::Release(volatile signed __int64 *this, volatile int *a2)
{
  return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Appointments::AppointmentsProvider::IRemoveAppointmentOperation,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::Release(
           this,
           a2);
}
