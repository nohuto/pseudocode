/*
 * XREFs of ?OnCanceled@CAppointmentHostedWindowActivationInfo@@UEAAJXZ @ 0x1801D5D00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAppointmentHostedWindowActivationInfo::OnCanceled(CAppointmentHostedWindowActivationInfo *this)
{
  return CAppointmentHostedWindowActivationInfo::OnWindowDestroyed((CAppointmentHostedWindowActivationInfo *)((char *)this + 80));
}
