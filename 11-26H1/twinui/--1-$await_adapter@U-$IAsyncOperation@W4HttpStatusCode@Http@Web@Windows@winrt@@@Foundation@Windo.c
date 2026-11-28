/*
 * XREFs of ??1?$await_adapter@U?$IAsyncOperation@W4HttpStatusCode@Http@Web@Windows@winrt@@@Foundation@Windows@winrt@@$00@impl@winrt@@QEAA@XZ @ 0x1801FECEC
 * Callers:
 *     _Windows::Internal::UI::WindowsTip::ReportFailedInteractionAsync$_ResumeCoro$1_::_1_::dtor$1 @ 0x1803C3240 (_Windows--Internal--UI--WindowsTip--ReportFailedInteractionAsync$_ResumeCoro$1_--_1_--dtor$1.c)
 *     _Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::ClearCacheAsync$_ResumeCoro$1_::_1_::dtor$4 @ 0x1803C75CA (_Windows--Internal--UI--WindowsTip--SoftLandingV2Helper--ClearCacheAsync$_ResumeCor_ea_1803C75CA.c)
 *     _Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::ClearCacheAsync$_ResumeCoro$1_::_1_::dtor$9 @ 0x1803C768C (_Windows--Internal--UI--WindowsTip--SoftLandingV2Helper--ClearCacheAsync$_ResumeCor_ea_1803C768C.c)
 *     _Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::GetCreativeIfValidAsync$_ResumeCoro$1_::_1_::dtor$4 @ 0x1803C7B25 (_Windows--Internal--UI--WindowsTip--SoftLandingV2Helper--GetCreativeIfValidAsync$_R_ea_1803C7B25.c)
 *     _Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::GetCreativeIfValidAsync$_ResumeCoro$1_::_1_::dtor$16 @ 0x1803C7D02 (_Windows--Internal--UI--WindowsTip--SoftLandingV2Helper--GetCreativeIfValidAsync$_R_ea_1803C7D02.c)
 *     _Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::ProcessActivationAsync$_ResumeCoro$1_::_1_::dtor$3 @ 0x1803C8925 (_Windows--Internal--UI--WindowsTip--SoftLandingV2Helper--ProcessActivationAsync$_Re_ea_1803C8925.c)
 *     _Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::ProcessActivationAsync$_ResumeCoro$1_::_1_::dtor$7 @ 0x1803C89BB (_Windows--Internal--UI--WindowsTip--SoftLandingV2Helper--ProcessActivationAsync$_Re_ea_1803C89BB.c)
 *     _Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::ReportInteractionAsync$_ResumeCoro$1_::_1_::dtor$1 @ 0x1803C8D65 (_Windows--Internal--UI--WindowsTip--SoftLandingV2Helper--ReportInteractionAsync$_Re_ea_1803C8D65.c)
 *     _Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::ReportCustomInteractionAsync$_ResumeCoro$1_::_1_::dtor$5 @ 0x1803C8E2D (_Windows--Internal--UI--WindowsTip--SoftLandingV2Helper--ReportCustomInteractionAsy_ea_1803C8E2D.c)
 *     _Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::ReportInteractionAsync$_ResumeCoro$1_::_1_::dtor$5 @ 0x1803C8F29 (_Windows--Internal--UI--WindowsTip--SoftLandingV2Helper--ReportInteractionAsync$_Re_ea_1803C8F29.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<enum winrt::Windows::Web::Http::HttpStatusCode>,1>::~await_adapter<winrt::Windows::Foundation::IAsyncOperation<enum winrt::Windows::Web::Http::HttpStatusCode>,1>()
{
  return winrt::cancellable_awaiter<winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<winrt::WindowsUdk::Services::Iris::IrisService>,1>>::~cancellable_awaiter<winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<winrt::WindowsUdk::Services::Iris::IrisService>,1>>();
}
