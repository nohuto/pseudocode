/*
 * XREFs of ?OnWindowCreated@CAppointmentHostedWindowActivationInfo@@WEI@EAAJPEAUIHostedFlyoutOperation@Actions@ApplicationModel@Windows@@@Z @ 0x180159C40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall CAppointmentHostedWindowActivationInfo::OnWindowCreated(
        __int64 a1,
        struct Windows::ApplicationModel::Actions::IHostedFlyoutOperation *a2)
{
  return CAppointmentHostedWindowActivationInfo::OnWindowCreated(
           (CAppointmentHostedWindowActivationInfo *)(a1 - 72),
           a2);
}
