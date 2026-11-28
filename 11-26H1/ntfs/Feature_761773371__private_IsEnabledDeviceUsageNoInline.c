/*
 * XREFs of Feature_761773371__private_IsEnabledDeviceUsageNoInline @ 0x14004DEA0
 * Callers:
 *     InitializeRestartState @ 0x14020409C (InitializeRestartState.c)
 * Callees:
 *     Feature_761773371__private_IsEnabledFallback @ 0x14004DEDC (Feature_761773371__private_IsEnabledFallback.c)
 */

__int64 Feature_761773371__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_761773371__private_featureState & 0x10) != 0 )
    return Feature_761773371__private_featureState & 1;
  else
    return Feature_761773371__private_IsEnabledFallback((unsigned int)Feature_761773371__private_featureState, 3LL);
}
