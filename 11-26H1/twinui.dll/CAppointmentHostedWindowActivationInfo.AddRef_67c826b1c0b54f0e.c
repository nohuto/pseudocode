/*
 * XREFs of ?AddRef@CAppointmentHostedWindowActivationInfo@@WKI@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImmersiveWindowFactoryBase@@@Details@WRL@Microsoft@@UEAAKXZ
 */

__int64 __fastcall CAppointmentHostedWindowActivationInfo::AddRef(__int64 a1, volatile int *a2)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveWindowFactoryBase>::AddRef(
           a1 - 168,
           a2);
}
