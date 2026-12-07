/*
 * XREFs of ?OnWindowCreated@CAppointmentHostedWindowActivationInfo@@WEI@EAAJPEAUIHostedFlyoutOperation@Actions@ApplicationModel@Windows@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?OnWindowCreated@CAppointmentHostedWindowActivationInfo@@UEAAJPEAUIHostedFlyoutOperation@Actions@ApplicationModel@Windows@@@Z
 */

__int64 __fastcall CAppointmentHostedWindowActivationInfo::OnWindowCreated(__int64 a1, struct IUnknown *a2)
{
  return CAppointmentHostedWindowActivationInfo::OnWindowCreated(
           (Windows::ApplicationModel::Actions::CHostedFlyoutActivationInfoImpl *)(a1 - 72),
           a2);
}
