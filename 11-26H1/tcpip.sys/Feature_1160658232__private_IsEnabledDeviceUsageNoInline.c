/*
 * XREFs of Feature_1160658232__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     IppRouteTimeout
 * Callees:
 *     Feature_1160658232__private_IsEnabledFallback
 */

__int64 Feature_1160658232__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_1160658232__private_featureState & 0x10) != 0 )
  {
    return Feature_1160658232__private_featureState & 1;
  }
  else
  {
    return Feature_1160658232__private_IsEnabledFallback((unsigned int)Feature_1160658232__private_featureState, 3);
  }
}
