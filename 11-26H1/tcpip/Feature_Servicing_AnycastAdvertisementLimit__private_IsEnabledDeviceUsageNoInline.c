/*
 * XREFs of Feature_Servicing_AnycastAdvertisementLimit__private_IsEnabledDeviceUsageNoInline @ 0x1401A9844
 * Callers:
 *     Ipv6pHandleAnycastAdvertisementTimeout @ 0x14001D5D4 (Ipv6pHandleAnycastAdvertisementTimeout.c)
 *     Ipv6pHandleNeighborSolicitation @ 0x1400B0EC0 (Ipv6pHandleNeighborSolicitation.c)
 * Callees:
 *     Feature_Servicing_AnycastAdvertisementLimit__private_IsEnabledFallback @ 0x1401A9880 (Feature_Servicing_AnycastAdvertisementLimit__private_IsEnabledFallback.c)
 */

__int64 Feature_Servicing_AnycastAdvertisementLimit__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_Servicing_AnycastAdvertisementLimit__private_featureState & 0x10) != 0 )
    return Feature_Servicing_AnycastAdvertisementLimit__private_featureState & 1;
  else
    return Feature_Servicing_AnycastAdvertisementLimit__private_IsEnabledFallback(
             (unsigned int)Feature_Servicing_AnycastAdvertisementLimit__private_featureState,
             3LL);
}
