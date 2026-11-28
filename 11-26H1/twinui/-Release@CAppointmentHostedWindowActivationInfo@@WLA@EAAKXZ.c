/*
 * XREFs of ?Release@CAppointmentHostedWindowActivationInfo@@WLA@EAAKXZ @ 0x18015B8F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAppointmentHostedWindowActivationInfo::Release(__int64 a1)
{
  return CImmersiveWindowFactory::Release(a1 - 176);
}
