/*
 * XREFs of ?OnWindowCreated@CAppointmentHostedWindowActivationInfo@@UEAAJPEAUIHostedFlyoutOperation@Actions@ApplicationModel@Windows@@@Z
 * Callers:
 *     ?OnWindowCreated@CAppointmentHostedWindowActivationInfo@@WEI@EAAJPEAUIHostedFlyoutOperation@Actions@ApplicationModel@Windows@@@Z
 * Callees:
 *     ?OnWindowCreated@CHostedFlyoutActivationInfoImpl@Actions@ApplicationModel@Windows@@UEAAJPEAUIHostedFlyoutOperation@234@@Z
 */

// attributes: thunk
__int64 __fastcall CAppointmentHostedWindowActivationInfo::OnWindowCreated(
        Windows::ApplicationModel::Actions::CHostedFlyoutActivationInfoImpl *this,
        struct IUnknown *a2)
{
  return Windows::ApplicationModel::Actions::CHostedFlyoutActivationInfoImpl::OnWindowCreated(this, a2);
}
