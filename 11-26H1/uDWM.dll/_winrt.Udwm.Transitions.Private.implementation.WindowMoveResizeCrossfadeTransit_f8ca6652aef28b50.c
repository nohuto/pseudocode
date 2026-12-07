/*
 * XREFs of _winrt::Udwm::Transitions::Private::implementation::WindowMoveResizeCrossfadeTransition::PostTransition_::_5_::_lambda_1_::operator()
 * Callers:
 *     winrt::impl::delegate_winrt::Udwm::Transitions::AnimationCompletedHandler__winrt::Udwm::Transitions::Private::implementation::WindowMoveResizeCrossfadeTransition::PostTransition_::_5_::_lambda_1___::Invoke
 * Callees:
 *     ??$?9UWindowMoveResizeCrossfadeTransition@implementation@Private@Transitions@Udwm@winrt@@@winrt@@YA_NAEBU?$com_ptr@UWindowMoveResizeCrossfadeTransition@implementation@Private@Transitions@Udwm@winrt@@@0@$$T@Z
 *     ??$get_self@UWindowMoveResizeCrossfadeTransition@implementation@Private@Transitions@Udwm@winrt@@UITransition@456@@winrt@@YAPEAUWindowMoveResizeCrossfadeTransition@implementation@Private@Transitions@Udwm@0@AEBUITransition@450@@Z
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ
 *     ?OnPositionAnimationComplete@WindowMoveResizeCrossfadeTransition@implementation@Private@Transitions@Udwm@winrt@@AEAAXXZ
 *     ?put_abi@winrt@@YAPEAPEAXAEAUIUnknown@Foundation@Windows@1@@Z
 *     ?unconditional_release_ref@?$com_ptr@UWindowMoveResizeCrossfadeTransition@implementation@Private@Transitions@Udwm@winrt@@@winrt@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void __fastcall winrt::Udwm::Transitions::Private::implementation::WindowMoveResizeCrossfadeTransition::PostTransition_::_5_::_lambda_1_::operator()(
        winrt::Udwm::Transitions::Private::implementation::WindowMoveResizeCrossfadeTransition **a1,
        struct IUnknown *a2,
        __int64 a3)
{
  winrt::Udwm::Transitions::Private::implementation::WindowMoveResizeCrossfadeTransition *v3; // rdi
  winrt::Udwm::Transitions::Private::implementation::WindowMoveResizeCrossfadeTransition *v4; // rbx
  void (__fastcall *v5)(winrt::Udwm::Transitions::Private::implementation::WindowMoveResizeCrossfadeTransition *, __int64 *, void **); // rbx
  void **v6; // rax
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF
  winrt::Udwm::Transitions::Private::implementation::WindowMoveResizeCrossfadeTransition *v8; // [rsp+38h] [rbp+10h] BYREF

  v3 = *a1;
  if ( *a1 )
  {
    v7 = 0LL;
    v5 = *(void (__fastcall **)(winrt::Udwm::Transitions::Private::implementation::WindowMoveResizeCrossfadeTransition *, __int64 *, void **))(*(_QWORD *)v3 + 24LL);
    v6 = winrt::put_abi((winrt *)&v7, a2);
    v5(v3, &winrt::impl::guid_v<winrt::Udwm::Transitions::ITransition>, v6);
    v4 = 0LL;
    if ( v7 )
    {
      v4 = (winrt::Udwm::Transitions::Private::implementation::WindowMoveResizeCrossfadeTransition *)winrt::get_self<winrt::Udwm::Transitions::Private::implementation::WindowMoveResizeCrossfadeTransition,winrt::Udwm::Transitions::ITransition>(&v7);
      v7 = 0LL;
    }
    v8 = v4;
    winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v7);
    v3 = v4;
  }
  else
  {
    v4 = 0LL;
    v8 = 0LL;
  }
  if ( winrt::operator!=<winrt::Udwm::Transitions::Private::implementation::WindowMoveResizeCrossfadeTransition>(
         (__int64)&v8,
         (__int64)a2,
         a3) )
  {
    winrt::Udwm::Transitions::Private::implementation::WindowMoveResizeCrossfadeTransition::OnPositionAnimationComplete(v4);
  }
  if ( v3 )
  {
    winrt::com_ptr<winrt::Udwm::Transitions::Private::implementation::WindowMoveResizeCrossfadeTransition>::unconditional_release_ref((__int64 *)&v8);
  }
}
