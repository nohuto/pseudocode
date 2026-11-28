/*
 * XREFs of ?OnCanceled@CAppointmentHostedWindowActivationInfo@@UEAAJXZ @ 0x180159980
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAppointmentHostedWindowActivationInfo::OnCanceled(CAppointmentHostedWindowActivationInfo *this)
{
  return CAppointmentHostedWindowActivationInfo::OnWindowDestroyed((CAppointmentHostedWindowActivationInfo *)((char *)this + 104));
}
