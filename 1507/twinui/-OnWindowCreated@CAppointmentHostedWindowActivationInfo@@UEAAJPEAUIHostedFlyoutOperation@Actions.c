/*
 * XREFs of ?OnWindowCreated@CAppointmentHostedWindowActivationInfo@@UEAAJPEAUIHostedFlyoutOperation@Actions@ApplicationModel@Windows@@@Z @ 0x1801D5EC0
 * Callers:
 *     ?OnWindowCreated@CAppointmentHostedWindowActivationInfo@@WEA@EAAJPEAUIHostedFlyoutOperation@Actions@ApplicationModel@Windows@@@Z @ 0x18014B880 (-OnWindowCreated@CAppointmentHostedWindowActivationInfo@@WEA@EAAJPEAUIHostedFlyoutOperation@Acti.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
int __fastcall CAppointmentHostedWindowActivationInfo::OnWindowCreated(
        CAppointmentHostedWindowActivationInfo *this,
        struct Windows::ApplicationModel::Actions::IHostedFlyoutOperation *a2)
{
  return Windows::ApplicationModel::Actions::CHostedFlyoutActivationInfoImpl::OnWindowCreated(this, a2);
}
