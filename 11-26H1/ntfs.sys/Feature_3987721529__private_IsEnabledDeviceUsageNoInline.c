/*
 * XREFs of Feature_3987721529__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     LfsIsRestartAreaValid
 *     LfsUpdateLfcbFromRestart
 * Callees:
 *     Feature_3987721529__private_IsEnabledFallback
 */

__int64 Feature_3987721529__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_3987721529__private_featureState & 0x10) != 0 )
  {
    return Feature_3987721529__private_featureState & 1;
  }
  else
  {
    return Feature_3987721529__private_IsEnabledFallback((unsigned int)Feature_3987721529__private_featureState, 3);
  }
}
