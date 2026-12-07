/*
 * XREFs of Feature_213878072__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     WfpAlepAcceptRedirectToProxyClassify
 * Callees:
 *     Feature_213878072__private_IsEnabledFallback
 */

__int64 Feature_213878072__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_213878072__private_featureState & 0x10) != 0 )
  {
    return Feature_213878072__private_featureState & 1;
  }
  else
  {
    return Feature_213878072__private_IsEnabledFallback((unsigned int)Feature_213878072__private_featureState, 3);
  }
}
