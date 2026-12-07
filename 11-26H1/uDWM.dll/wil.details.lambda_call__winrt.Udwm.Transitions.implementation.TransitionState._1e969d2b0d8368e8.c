/*
 * XREFs of wil::details::lambda_call__winrt::Udwm::Transitions::implementation::TransitionState::TransferWindowVisuals_::_2_::_lambda_1___::_lambda_call__winrt::Udwm::Transitions::implementation::TransitionState::TransferWindowVisuals_::_2_::_lambda_1___
 * Callers:
 *     _winrt::Udwm::Transitions::implementation::TransitionState::TransferJointResizeVisuals_::_1_::dtor$0
 *     _winrt::Udwm::Transitions::implementation::TransitionState::TransferScreenVisual_::_1_::dtor$0
 *     _winrt::Udwm::Transitions::implementation::TransitionState::TransferScreenVisualLive_::_1_::dtor$0
 *     _winrt::Udwm::Transitions::implementation::TransitionState::TransferWindowVisuals_::_1_::dtor$0
 * Callees:
 *     ?Complete@TransitionState@implementation@Transitions@Udwm@winrt@@QEAAXXZ
 */

void __fastcall wil::details::lambda_call__winrt::Udwm::Transitions::implementation::TransitionState::TransferWindowVisuals_::_2_::_lambda_1___::_lambda_call__winrt::Udwm::Transitions::implementation::TransitionState::TransferWindowVisuals_::_2_::_lambda_1___(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    winrt::Udwm::Transitions::implementation::TransitionState::Complete(*(winrt::Udwm::Transitions::implementation::TransitionState **)a1);
  }
}
