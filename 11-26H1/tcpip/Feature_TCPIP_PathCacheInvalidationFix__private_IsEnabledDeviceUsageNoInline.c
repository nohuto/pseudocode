/*
 * XREFs of Feature_TCPIP_PathCacheInvalidationFix__private_IsEnabledDeviceUsageNoInline @ 0x14018B110
 * Callers:
 *     IppCommitSetAllRouteParameters @ 0x14009A258 (IppCommitSetAllRouteParameters.c)
 * Callees:
 *     Feature_TCPIP_PathCacheInvalidationFix__private_IsEnabledFallback @ 0x14018B14C (Feature_TCPIP_PathCacheInvalidationFix__private_IsEnabledFallback.c)
 */

__int64 Feature_TCPIP_PathCacheInvalidationFix__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_TCPIP_PathCacheInvalidationFix__private_featureState & 0x10) != 0 )
    return Feature_TCPIP_PathCacheInvalidationFix__private_featureState & 1;
  else
    return Feature_TCPIP_PathCacheInvalidationFix__private_IsEnabledFallback(
             (unsigned int)Feature_TCPIP_PathCacheInvalidationFix__private_featureState,
             3LL);
}
