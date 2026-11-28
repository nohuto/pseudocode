/*
 * XREFs of _Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::ClearCacheAsync$_ResumeCoro$1_::_1_::dtor$7 @ 0x1803C7628
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$async_map_view@Uhstring@winrt@@U12@@param@winrt@@QEAA@XZ @ 0x180325218 (--1-$async_map_view@Uhstring@winrt@@U12@@param@winrt@@QEAA@XZ.c)
 */

void __fastcall Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::ClearCacheAsync__ResumeCoro_1_::_1_::dtor_7(
        __int64 a1,
        __int64 a2)
{
  *(_QWORD *)(a2 + 120) = *(_QWORD *)(a2 + 208) + 144LL;
  winrt::param::async_map_view<winrt::hstring,winrt::hstring>::~async_map_view<winrt::hstring,winrt::hstring>(*(winrt::Windows::Foundation::IAsyncAction **)(a2 + 120));
}
