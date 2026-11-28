/*
 * XREFs of _Windows::Internal::UI::WindowsTip::ReportFailedInteractionAsync_::_5_::_parameters_::__parameters_ @ 0x1801FEB80
 * Callers:
 *     ReportBusyInteractionForV2Async$_ResumeCoro$1 @ 0x180205250 (ReportBusyInteractionForV2Async$_ResumeCoro$1.c)
 *     Windows::Internal::UI::WindowsTip::ReportDismissInteractionAsync$_ResumeCoro$1 @ 0x1803364C0 (Windows--Internal--UI--WindowsTip--ReportDismissInteractionAsync$_ResumeCoro$1.c)
 *     Windows::Internal::UI::WindowsTip::ReportFailedInteractionAsync$_ResumeCoro$1 @ 0x180336720 (Windows--Internal--UI--WindowsTip--ReportFailedInteractionAsync$_ResumeCoro$1.c)
 *     _Windows::Internal::UI::WindowsTip::ReportFailedInteractionAsync_::_1_::dtor$5 @ 0x1803C3360 (_Windows--Internal--UI--WindowsTip--ReportFailedInteractionAsync_--_1_--dtor$5.c)
 * Callees:
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x180207674 (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 */

__int64 __fastcall Windows::Internal::UI::WindowsTip::ReportFailedInteractionAsync_::_5_::_parameters_::__parameters_(
        __int64 a1)
{
  winrt::handle_type<winrt::impl::hstring_traits>::close(a1 + 24);
  winrt::handle_type<winrt::impl::hstring_traits>::close(a1 + 16);
  winrt::handle_type<winrt::impl::hstring_traits>::close(a1 + 8);
  return winrt::handle_type<winrt::impl::hstring_traits>::close(a1);
}
