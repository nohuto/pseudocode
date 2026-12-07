/*
 * XREFs of Feature_FixAsyncActivationChildWindowGuard__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?xxxForceForegroundWindowNoRestoreFocus@@YA_NPEAUtagWND@@W4SetForegroundBehaviors@@@Z
 *     ?xxxSetForegroundWindow2@@YAHPEAUtagWND@@PEAUtagTHREADINFO@@W4SetForegroundBehaviors@@@Z
 *     ?xxxSetForegroundWindowWithOptions@@YA_NPEAUtagWND@@W4ForegroundChangeAllowPolicy@@W4SetForegroundBehaviors@@W4SetForegroundEffects@@@Z
 *     _anonymous_namespace_::xxxTouchSetForegroundCheckNoActivate
 *     EditionChangeForegroundQueueForMouseInput
 *     EditionChangeForegroundQueueForMouseInputWithSourceIdentity
 * Callees:
 *     Feature_FixAsyncActivationChildWindowGuard__private_IsEnabledFallback
 */

__int64 Feature_FixAsyncActivationChildWindowGuard__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_FixAsyncActivationChildWindowGuard__private_featureState & 0x10) != 0 )
  {
    return Feature_FixAsyncActivationChildWindowGuard__private_featureState & 1;
  }
  else
  {
    return Feature_FixAsyncActivationChildWindowGuard__private_IsEnabledFallback(
             (unsigned int)Feature_FixAsyncActivationChildWindowGuard__private_featureState,
             3);
  }
}
