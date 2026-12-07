/*
 * XREFs of Feature_1836291387__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     WfpAlepDeletePeerTarget
 * Callees:
 *     Feature_1836291387__private_IsEnabledFallback
 */

__int64 Feature_1836291387__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_1836291387__private_featureState & 0x10) != 0 )
  {
    return Feature_1836291387__private_featureState & 1;
  }
  else
  {
    return Feature_1836291387__private_IsEnabledFallback((unsigned int)Feature_1836291387__private_featureState, 3);
  }
}
