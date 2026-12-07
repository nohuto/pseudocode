/*
 * XREFs of Feature_2564009272__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     PsLinkJobProcess
 *     PspAssignProcessToJob
 *     PspUnlinkJobProcess
 * Callees:
 *     Feature_2564009272__private_IsEnabledFallback
 */

__int64 Feature_2564009272__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_2564009272__private_featureState & 0x10) != 0 )
  {
    return Feature_2564009272__private_featureState & 1;
  }
  else
  {
    return Feature_2564009272__private_IsEnabledFallback((unsigned int)Feature_2564009272__private_featureState, 3LL);
  }
}
