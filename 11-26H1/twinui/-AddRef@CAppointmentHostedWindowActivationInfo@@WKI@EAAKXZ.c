/*
 * XREFs of ?AddRef@CAppointmentHostedWindowActivationInfo@@WKI@EAAKXZ @ 0x180156520
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAppointmentHostedWindowActivationInfo::AddRef(__int64 a1, volatile int *a2)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveWindowFactoryBase>::AddRef(
           a1 - 168,
           a2);
}
