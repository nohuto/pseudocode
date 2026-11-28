/*
 * XREFs of ?get_SelectionRect@CAppointmentHostedWindowActivationInfo@@WEA@EAAJPEAURect@Foundation@Windows@@@Z @ 0x18014C010
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAppointmentHostedWindowActivationInfo::get_SelectionRect(
        __int64 a1,
        struct Windows::Foundation::Rect *a2)
{
  return CCortanaShownEventArgs::get_RectInCortanaVisibleMonitor((CCortanaShownEventArgs *)(a1 - 64), a2);
}
