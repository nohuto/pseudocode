/*
 * XREFs of ?get_WindowPlacement@CAppointmentHostedWindowActivationInfo@@WEI@EAAJPEAW4Placement@Popups@UI@Windows@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?get_Part@ArrangedWindowResizeStartedEventArgsImpl@@UEAAJPEAH@Z
 */

__int64 __fastcall CAppointmentHostedWindowActivationInfo::get_WindowPlacement(__int64 a1, int *a2)
{
  return ArrangedWindowResizeStartedEventArgsImpl::get_Part((ArrangedWindowResizeStartedEventArgsImpl *)(a1 - 72), a2);
}
