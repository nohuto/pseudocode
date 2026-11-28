/*
 * XREFs of ?AddRef@CAppointmentHostedWindowActivationInfo@@WLA@EAAKXZ @ 0x180156540
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAppointmentHostedWindowActivationInfo::AddRef(__int64 a1, volatile int *a2)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveWindowFactoryBase>::AddRef(
           a1 - 176,
           a2);
}
