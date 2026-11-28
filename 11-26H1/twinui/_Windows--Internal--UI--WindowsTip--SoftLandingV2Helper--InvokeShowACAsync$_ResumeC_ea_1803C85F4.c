/*
 * XREFs of _Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::InvokeShowACAsync$_ResumeCoro$1_::_1_::dtor$28 @ 0x1803C85F4
 * Callers:
 *     <none>
 * Callees:
 *     ??1IAsyncAction@Foundation@Windows@winrt@@QEAA@XZ @ 0x1801FEC24 (--1IAsyncAction@Foundation@Windows@winrt@@QEAA@XZ.c)
 */

void __fastcall Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::InvokeShowACAsync__ResumeCoro_1_::_1_::dtor_28(
        __int64 a1,
        __int64 a2)
{
  *(_QWORD *)(a2 + 440) = *(_QWORD *)(a2 + 56) + 1080LL;
  winrt::Windows::Foundation::IAsyncAction::~IAsyncAction(*(winrt::Windows::Foundation::IAsyncAction **)(a2 + 440));
}
