/*
 * XREFs of Feature_2162362681__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?xxxInterceptSetWindowPos@WindowActions@@YAXPEAUtagSMWP@@@Z
 * Callees:
 *     Feature_2162362681__private_IsEnabledFallback
 */

__int64 Feature_2162362681__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_2162362681__private_featureState & 0x10) != 0 )
  {
    return Feature_2162362681__private_featureState & 1;
  }
  else
  {
    return Feature_2162362681__private_IsEnabledFallback((unsigned int)Feature_2162362681__private_featureState, 3);
  }
}
