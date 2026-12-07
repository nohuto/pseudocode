/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_1_@?4??EnsureSubscribedToFeatureConfigurationChangesImpl@EnabledStateManager@details@wil@@AEAAIXZ@SA@PEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?OnStateChange@EnabledStateManager@details@wil@@QEAAXXZ
 */

// attributes: thunk
void __fastcall `wil::details::EnabledStateManager::EnsureSubscribedToFeatureConfigurationChangesImpl'::`5'::_lambda_1_::_lambda_invoker_cdecl_(
        RTL_SRWLOCK *this)
{
  wil::details::EnabledStateManager::OnStateChange(this);
}
