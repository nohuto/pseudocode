/*
 * XREFs of _Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::InvokeShowACAsync$_ResumeCoro$1_::_1_::dtor$26 @ 0x1803C8590
 * Callers:
 *     <none>
 * Callees:
 *     ??1hstring@winrt@@QEAA@XZ @ 0x1801FEFF8 (--1hstring@winrt@@QEAA@XZ.c)
 */

void __fastcall Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::InvokeShowACAsync__ResumeCoro_1_::_1_::dtor_26(
        __int64 a1,
        __int64 a2)
{
  *(_QWORD *)(a2 + 424) = *(_QWORD *)(a2 + 56) + 1032LL;
  winrt::hstring::~hstring(*(winrt::hstring **)(a2 + 424));
}
