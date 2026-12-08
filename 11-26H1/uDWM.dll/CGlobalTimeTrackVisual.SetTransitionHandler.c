/*
 * XREFs of ?SetTransitionHandler@CGlobalTimeTrackVisual@@QEAAXUScreenRotationTransition@Private@Transitions@Udwm@winrt@@@Z
 * Callers:
 *     ?DelayNextAnimation@ScreenRotationTransition@implementation@Private@Transitions@Udwm@winrt@@AEAAXAEBW4RotationTimelineReason@23456@@Z
 * Callees:
 *     ??$make_weak@UITransitionState@Transitions@Udwm@winrt@@@winrt@@YA?AU?$weak_ref@UITransitionState@Transitions@Udwm@winrt@@@0@AEBUITransitionState@Transitions@Udwm@0@@Z
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ
 *     ?unconditional_release_ref@?$com_ptr@UWindowJointResizeTransition@implementation@Private@Transitions@Udwm@winrt@@@winrt@@AEAAXXZ
 */

// Hidden C++ exception states: #wind=1
void __fastcall CGlobalTimeTrackVisual::SetTransitionHandler(
        __int64 a1,
        winrt::Windows::UI::Composition::ICompositionEffectFactory *a2)
{
  __int64 *v4; // rdi
  struct IUnknown *v5; // rbx
  IUnknownVtbl *v6; // rcx
  struct IUnknown v7; // [rsp+30h] [rbp+8h] BYREF
  winrt::Windows::UI::Composition::ICompositionEffectFactory *v8; // [rsp+38h] [rbp+10h]

  v8 = a2;
  v4 = winrt::make_weak<winrt::Udwm::Transitions::ITransitionState>(
         (__int64 *)&v7,
         (void (__fastcall ****)(_QWORD, __int64 *, __int64 *))a2);
  v5 = (struct IUnknown *)(a1 + 208);
  if ( v5 != (struct IUnknown *)v4 )
  {
    if ( v5->lpVtbl )
    {
      winrt::com_ptr<winrt::Udwm::Transitions::Private::implementation::WindowJointResizeTransition>::unconditional_release_ref(v5);
    }
    v6 = (IUnknownVtbl *)*v4;
    *v4 = 0LL;
    v5->lpVtbl = v6;
  }
  if ( v7.lpVtbl )
  {
    winrt::com_ptr<winrt::Udwm::Transitions::Private::implementation::WindowJointResizeTransition>::unconditional_release_ref(&v7);
  }
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory(a2);
}
