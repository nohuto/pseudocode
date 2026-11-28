/*
 * XREFs of Feature_3845112121__private_IsEnabledDeviceUsageNoInline @ 0x1401A4A38
 * Callers:
 *     Ipv4pReceiveRoutingHeader @ 0x1401A4A90 (Ipv4pReceiveRoutingHeader.c)
 * Callees:
 *     Feature_3845112121__private_IsEnabledFallback @ 0x1401A4A74 (Feature_3845112121__private_IsEnabledFallback.c)
 */

__int64 Feature_3845112121__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_3845112121__private_featureState & 0x10) != 0 )
    return Feature_3845112121__private_featureState & 1;
  else
    return Feature_3845112121__private_IsEnabledFallback((unsigned int)Feature_3845112121__private_featureState, 3LL);
}
