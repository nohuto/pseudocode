/*
 * XREFs of Feature_3845112121__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     Ipv4pReceiveRoutingHeader
 * Callees:
 *     Feature_3845112121__private_IsEnabledFallback
 */

__int64 Feature_3845112121__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_3845112121__private_featureState & 0x10) != 0 )
  {
    return Feature_3845112121__private_featureState & 1;
  }
  else
  {
    return Feature_3845112121__private_IsEnabledFallback((unsigned int)Feature_3845112121__private_featureState, 3);
  }
}
