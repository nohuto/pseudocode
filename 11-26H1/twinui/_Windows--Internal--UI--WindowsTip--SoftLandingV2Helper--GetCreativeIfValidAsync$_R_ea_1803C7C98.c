/*
 * XREFs of _Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::GetCreativeIfValidAsync$_ResumeCoro$1_::_1_::dtor$14 @ 0x1803C7C98
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$async_map_view@Uhstring@winrt@@U12@@param@winrt@@QEAA@XZ @ 0x180325218 (--1-$async_map_view@Uhstring@winrt@@U12@@param@winrt@@QEAA@XZ.c)
 */

void __fastcall Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::GetCreativeIfValidAsync__ResumeCoro_1_::_1_::dtor_14(
        __int64 a1,
        __int64 a2)
{
  *(_QWORD *)(a2 + 192) = *(_QWORD *)(a2 + 336) + 320LL;
  winrt::param::async_map_view<winrt::hstring,winrt::hstring>::~async_map_view<winrt::hstring,winrt::hstring>(*(winrt::Windows::Foundation::IAsyncAction **)(a2 + 192));
}
