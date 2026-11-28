/*
 * XREFs of ?AddRef@CAppointmentHostedWindowActivationInfo@@WGI@EAAKXZ @ 0x180156510
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAppointmentHostedWindowActivationInfo::AddRef(__int64 a1, volatile int *a2)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveWindowFactoryBase>::AddRef(
           a1 - 104,
           a2);
}
