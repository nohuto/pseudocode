/*
 * XREFs of ??0implements_delegate_base@impl@winrt@@QEAA@XZ
 * Callers:
 *     winrt::impl::make_delegate_winrt::Udwm::Transitions::AnimationCompletedHandler__winrt::Udwm::Transitions::Private::implementation::WindowMoveResizeCrossfadeTransition::PostTransition_::_5_::_lambda_1___
 *     winrt::impl::make_delegate_winrt::Udwm::Transitions::UnloadDelegate__winrt::Udwm::Transitions::Private::implementation::WindowJointResizeTransition::PostTransition_::_9_::_lambda_1___
 * Callees:
 *     ??0atomic_ref_count@impl@winrt@@QEAA@I@Z
 */

__int64 __fastcall winrt::impl::implements_delegate_base::implements_delegate_base(
        winrt::impl::implements_delegate_base *this)
{
  __int64 v1; // rcx

  winrt::impl::atomic_ref_count::atomic_ref_count(this);
  return v1;
}
