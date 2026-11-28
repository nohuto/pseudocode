/*
 * XREFs of ?GetWindowSize@CAppointmentHostedWindowActivationInfo@@UEAAJPEAH0@Z @ 0x18014B860
 * Callers:
 *     ?GetWindowSize@CAppointmentHostedWindowActivationInfo@@WEA@EAAJPEAH0@Z @ 0x18014B870 (-GetWindowSize@CAppointmentHostedWindowActivationInfo@@WEA@EAAJPEAH0@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CAppointmentHostedWindowActivationInfo::GetWindowSize(
        CAppointmentHostedWindowActivationInfo *this,
        int *a2,
        int *a3)
{
  *a2 = *((_DWORD *)this + 6);
  *a3 = *((_DWORD *)this + 7);
  return 0LL;
}
