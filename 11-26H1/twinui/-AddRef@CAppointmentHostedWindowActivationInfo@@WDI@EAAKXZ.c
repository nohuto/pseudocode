/*
 * XREFs of ?AddRef@CAppointmentHostedWindowActivationInfo@@WDI@EAAKXZ @ 0x180156500
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAppointmentHostedWindowActivationInfo::AddRef(__int64 a1, volatile int *a2)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveWindowFactoryBase>::AddRef(
           a1 - 56,
           a2);
}
