/*
 * XREFs of _Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::InvokeShowACAsync$_ResumeCoro$1_::_1_::dtor$26
 * Callers:
 *     <none>
 * Callees:
 *     ??1hstring@winrt@@QEAA@XZ
 */

void __fastcall Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::InvokeShowACAsync__ResumeCoro_1_::_1_::dtor_26(
        __int64 a1,
        __int64 a2)
{
  *(_QWORD *)(a2 + 424) = *(_QWORD *)(a2 + 56) + 1032LL;
  winrt::hstring::~hstring(*(volatile signed __int32 ***)(a2 + 424));
}
