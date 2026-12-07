/*
 * XREFs of ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 * Callers:
 *     __winrt::Udwm::Transitions::implementation::TopLevelWindow3DWrapper::AnimationComplete_::_5_::_lambda_1_::operator()_::_1_::catch$1
 *     _CFindMyMouseVisual::AnimateIn_::_1_::catch$0
 *     _CFindMyMouseVisual::AnimateOut_::_1_::catch$12
 *     _CFindMyMouseVisual::CycleAnimation_::_1_::catch$15
 *     _CFindMyMouseVisual::Initialize_::_1_::catch$124
 *     _CFindMyMouseVisual::OnGraphicsDeviceLost_::_1_::catch$119
 *     _CFindMyMouseVisual::UpdateDisplaySpecificSettings_::_1_::catch$0
 *     _CWindowList::HandleScreenRotation_::_1_::catch$1
 *     _CWindowList::Initialize_::_1_::catch$6
 *     _CWindowList::MoveSize_::_1_::catch$2
 *     _CWindowList::RotationModeChange_::_1_::catch$1
 *     _CWindowList::RotationModeChange_::_1_::catch$2
 *     _CWindowList::StyleChange_::_1_::catch$1
 *     _CWindowList::UpdateWindowScale_::_1_::catch$0
 *     _winrt::Udwm::Transitions::implementation::AnimatedTransitionVisualWrapper::OnAnimationComplete_::_1_::catch$0
 *     _winrt::Udwm::Transitions::Private::implementation::ScreenRotationTransition::OnAnimationComplete_::_1_::catch$0
 *     _winrt::Udwm::Transitions::TransitionManager::PreTransitionWithNativeWindow_::_1_::catch$9
 *     _winrt::Udwm::Transitions::TransitionManager::RegisterTransitionBitmap_::_1_::catch$5
 * Callees:
 *     ??$ReportFailure_CaughtException@$00@details@wil@@YAJPEAXIPEBD110W4SupportedExceptions@1@@Z
 */

__int64 __fastcall wil::details::in1diag3::Return_CaughtException(
        wil::details::in1diag3 *this,
        void *a2,
        __int64 a3,
        const char *a4)
{
  int v5; // [rsp+20h] [rbp-28h]
  __int64 retaddr; // [rsp+48h] [rbp+0h]

  return wil::details::ReportFailure_CaughtException<1>((__int64)this, (unsigned int)a2, a3, (__int64)a4, v5, retaddr);
}
