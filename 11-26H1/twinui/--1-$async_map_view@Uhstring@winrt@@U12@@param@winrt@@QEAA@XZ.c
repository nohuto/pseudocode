/*
 * XREFs of ??1?$async_map_view@Uhstring@winrt@@U12@@param@winrt@@QEAA@XZ @ 0x180325218
 * Callers:
 *     _Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::ClearCacheAsync$_ResumeCoro$1_::_1_::dtor$2 @ 0x1803C756C (_Windows--Internal--UI--WindowsTip--SoftLandingV2Helper--ClearCacheAsync$_ResumeCor_ea_1803C756C.c)
 *     _Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::ClearCacheAsync$_ResumeCoro$1_::_1_::dtor$7 @ 0x1803C7628 (_Windows--Internal--UI--WindowsTip--SoftLandingV2Helper--ClearCacheAsync$_ResumeCor_ea_1803C7628.c)
 *     _Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::GetCreativeIfValidAsync$_ResumeCoro$1_::_1_::dtor$2 @ 0x1803C7AC1 (_Windows--Internal--UI--WindowsTip--SoftLandingV2Helper--GetCreativeIfValidAsync$_R_ea_1803C7AC1.c)
 *     _Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::GetCreativeIfValidAsync$_ResumeCoro$1_::_1_::dtor$14 @ 0x1803C7C98 (_Windows--Internal--UI--WindowsTip--SoftLandingV2Helper--GetCreativeIfValidAsync$_R_ea_1803C7C98.c)
 * Callees:
 *     <none>
 */

void __fastcall winrt::param::async_map_view<winrt::hstring,winrt::hstring>::~async_map_view<winrt::hstring,winrt::hstring>(
        winrt::Windows::Foundation::IAsyncAction *a1)
{
  if ( !*((_BYTE *)a1 + 8) )
    *(_QWORD *)a1 = 0LL;
  winrt::Windows::Foundation::IAsyncAction::~IAsyncAction(a1);
}
