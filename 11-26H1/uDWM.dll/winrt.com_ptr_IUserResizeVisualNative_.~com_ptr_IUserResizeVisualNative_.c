/*
 * XREFs of ??1?$com_ptr@UIUserResizeVisualNative@@@winrt@@QEAA@XZ
 * Callers:
 *     _winrt::Udwm::Transitions::implementation::TransitionState::AnimationsEnabled_::_1_::dtor$1
 *     _winrt::Udwm::Transitions::implementation::TransitionState::CreateSnapshotVisual_::_1_::dtor$1
 *     _winrt::Udwm::Transitions::implementation::TransitionState::TransferJointResizeVisuals_::_1_::dtor$3
 *     _winrt::Udwm::Transitions::implementation::TransitionState::TransferJointResizeVisuals_::_1_::dtor$6
 *     _winrt::Udwm::Transitions::implementation::TransitionState::TransferTransitionVisualAndAnimationEngine_::_1_::dtor$0
 *     _winrt::Udwm::Transitions::Private::implementation::ScreenRotationTransition::CapturePreRotationVisuals_::_1_::dtor$1
 *     _winrt::Udwm::Transitions::Private::implementation::ScreenRotationTransition::DrawBackground_::_1_::dtor$0
 *     _winrt::Udwm::Transitions::Private::implementation::ScreenRotationTransition::StartSecondAnimation_::_1_::dtor$0
 *     _winrt::Udwm::Transitions::Private::implementation::WindowMoveResizeCrossfadeTransition::PostTransition_::_1_::dtor$5
 *     _winrt::Udwm::Transitions::TransitionManager::OnMoveResizeInitiatedFromWorkAreaChange_::_1_::dtor$2
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@UIBitmapManager@@@winrt@@AEAAXXZ
 */

__int64 __fastcall winrt::com_ptr<IUserResizeVisualNative>::~com_ptr<IUserResizeVisualNative>(__int64 *a1)
{
  __int64 result; // rax

  if ( *a1 )
  {
    return winrt::com_ptr<IBitmapManager>::unconditional_release_ref(a1);
  }
  return result;
}
