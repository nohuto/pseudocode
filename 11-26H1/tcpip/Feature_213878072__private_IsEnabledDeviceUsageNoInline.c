/*
 * XREFs of Feature_213878072__private_IsEnabledDeviceUsageNoInline @ 0x14017CFCC
 * Callers:
 *     WfpAlepAcceptRedirectToProxyClassify @ 0x14017D0F0 (WfpAlepAcceptRedirectToProxyClassify.c)
 * Callees:
 *     Feature_213878072__private_IsEnabledFallback @ 0x14017D008 (Feature_213878072__private_IsEnabledFallback.c)
 */

__int64 Feature_213878072__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_213878072__private_featureState & 0x10) != 0 )
    return Feature_213878072__private_featureState & 1;
  else
    return Feature_213878072__private_IsEnabledFallback((unsigned int)Feature_213878072__private_featureState, 3LL);
}
