/*
 * XREFs of Feature_1319609658__private_IsEnabledDeviceUsageNoInline @ 0x14004DB88
 * Callers:
 *     InitializeRestartState @ 0x14020409C (InitializeRestartState.c)
 * Callees:
 *     Feature_1319609658__private_IsEnabledFallback @ 0x14004DBC4 (Feature_1319609658__private_IsEnabledFallback.c)
 */

__int64 Feature_1319609658__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_1319609658__private_featureState & 0x10) != 0 )
    return Feature_1319609658__private_featureState & 1;
  else
    return Feature_1319609658__private_IsEnabledFallback((unsigned int)Feature_1319609658__private_featureState, 3LL);
}
