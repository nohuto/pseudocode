/*
 * XREFs of ?SkipAnimationDelays@WindowJointResizeTransition@implementation@Private@Transitions@Udwm@winrt@@QEAAXXZ
 * Callers:
 *     ?SkipAnimationDelays@?$produce@UWindowJointResizeTransition@implementation@Private@Transitions@Udwm@winrt@@UITransition@456@@impl@winrt@@UEAAHXZ
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 */

void __fastcall __noreturn winrt::Udwm::Transitions::Private::implementation::WindowJointResizeTransition::SkipAnimationDelays(
        winrt::Udwm::Transitions::Private::implementation::WindowJointResizeTransition *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  wil::details::in1diag3::_FailFast_Unexpected(
    retaddr,
    103LL,
    (__int64)"clientcore\\windows\\dwm\\udwm\\transitions.windowjointresizetransition.cpp",
    a4);
}
