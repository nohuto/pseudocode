/*
 * XREFs of Feature_518678841__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     PspBuildCreateProcessContext
 * Callees:
 *     Feature_518678841__private_IsEnabledFallback
 */

__int64 Feature_518678841__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_518678841__private_featureState & 0x10) != 0 )
  {
    return Feature_518678841__private_featureState & 1;
  }
  else
  {
    return Feature_518678841__private_IsEnabledFallback((unsigned int)Feature_518678841__private_featureState, 3);
  }
}
