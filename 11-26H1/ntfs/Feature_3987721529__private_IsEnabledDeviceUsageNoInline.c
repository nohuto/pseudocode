/*
 * XREFs of Feature_3987721529__private_IsEnabledDeviceUsageNoInline @ 0x1400566F0
 * Callers:
 *     LfsIsRestartAreaValid @ 0x140117B54 (LfsIsRestartAreaValid.c)
 *     LfsUpdateLfcbFromRestart @ 0x1402A968C (LfsUpdateLfcbFromRestart.c)
 * Callees:
 *     Feature_3987721529__private_IsEnabledFallback @ 0x14005672C (Feature_3987721529__private_IsEnabledFallback.c)
 */

__int64 Feature_3987721529__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_3987721529__private_featureState & 0x10) != 0 )
    return Feature_3987721529__private_featureState & 1;
  else
    return Feature_3987721529__private_IsEnabledFallback((unsigned int)Feature_3987721529__private_featureState, 3LL);
}
