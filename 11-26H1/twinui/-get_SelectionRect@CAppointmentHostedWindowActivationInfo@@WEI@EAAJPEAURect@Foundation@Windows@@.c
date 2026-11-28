/*
 * XREFs of ?get_SelectionRect@CAppointmentHostedWindowActivationInfo@@WEI@EAAJPEAURect@Foundation@Windows@@@Z @ 0x18015E690
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAppointmentHostedWindowActivationInfo::get_SelectionRect(
        __int64 a1,
        struct Windows::Foundation::Rect *a2)
{
  return Windows::ApplicationModel::Actions::CHostedFlyoutActivationInfoImpl::get_SelectionRect(
           (Windows::ApplicationModel::Actions::CHostedFlyoutActivationInfoImpl *)(a1 - 72),
           a2);
}
