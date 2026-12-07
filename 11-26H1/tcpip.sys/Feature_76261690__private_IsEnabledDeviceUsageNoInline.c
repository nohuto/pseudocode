/*
 * XREFs of Feature_76261690__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     IppCreateForwardPath
 * Callees:
 *     Feature_76261690__private_IsEnabledFallback
 */

__int64 Feature_76261690__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_76261690__private_featureState & 0x10) != 0 )
  {
    return Feature_76261690__private_featureState & 1;
  }
  else
  {
    return Feature_76261690__private_IsEnabledFallback((unsigned int)Feature_76261690__private_featureState, 3);
  }
}
