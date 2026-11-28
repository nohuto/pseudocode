/*
 * XREFs of ?Release@CAppointmentHostedWindowActivationInfo@@WBA@EAAKXZ @ 0x18015B8A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAppointmentHostedWindowActivationInfo::Release(__int64 a1)
{
  return CImmersiveWindowFactory::Release(a1 - 16);
}
