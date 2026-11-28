/*
 * XREFs of Feature_1836291387__private_IsEnabledDeviceUsageNoInline @ 0x140176170
 * Callers:
 *     WfpAlepDeletePeerTarget @ 0x1401767F8 (WfpAlepDeletePeerTarget.c)
 * Callees:
 *     Feature_1836291387__private_IsEnabledFallback @ 0x1401761AC (Feature_1836291387__private_IsEnabledFallback.c)
 */

__int64 Feature_1836291387__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_1836291387__private_featureState & 0x10) != 0 )
    return Feature_1836291387__private_featureState & 1;
  else
    return Feature_1836291387__private_IsEnabledFallback((unsigned int)Feature_1836291387__private_featureState, 3LL);
}
