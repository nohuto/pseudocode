/*
 * XREFs of ?CreateSnapshotVisual@?$produce@UTransitionState@implementation@Transitions@Udwm@winrt@@UITransitionState@345@@impl@winrt@@UEAAHPEAXPEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$clear_abi@X@impl@winrt@@YAXPEAPEAX@Z
 *     ??$detach_from@UAnimatedTransitionVisualWrapper@Transitions@Udwm@winrt@@@impl@winrt@@YA?A_P$$QEAUAnimatedTransitionVisualWrapper@Transitions@Udwm@1@@Z
 *     ?CreateSnapshotVisual@TransitionState@implementation@Transitions@Udwm@winrt@@QEAA?AUAnimatedTransitionVisualWrapper@345@UTopLevelWindow3DWrapper@345@@Z
 *     ?unconditional_release_ref@?$com_ptr@UWindowJointResizeTransition@implementation@Private@Transitions@Udwm@winrt@@@winrt@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall winrt::impl::produce<winrt::Udwm::Transitions::implementation::TransitionState,winrt::Udwm::Transitions::ITransitionState>::CreateSnapshotVisual(
        __int64 a1,
        __int64 a2,
        __int64 *a3)
{
  __int64 v4; // rdx
  __int64 v5; // r9
  __int64 v6; // rdi
  __int64 *v7; // rax
  __int64 result; // rax
  __int64 v9; // [rsp+30h] [rbp+8h] BYREF
  struct IUnknown v10; // [rsp+38h] [rbp+10h] BYREF

  winrt::impl::clear_abi<void>(a3);
  v6 = (v5 - 16) & -(__int64)(v5 != 0);
  v9 = v4;
  if ( v4 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
  }
  try
  {
    v7 = winrt::Udwm::Transitions::implementation::TransitionState::CreateSnapshotVisual(
           v6,
           &v10,
           (winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v9);
    *a3 = winrt::impl::detach_from<winrt::Udwm::Transitions::AnimatedTransitionVisualWrapper>(v7);
    if ( v10.lpVtbl )
    {
      winrt::com_ptr<winrt::Udwm::Transitions::Private::implementation::WindowJointResizeTransition>::unconditional_release_ref(&v10);
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)*winrt::to_hresult(&v9);
  }
  return result;
}
