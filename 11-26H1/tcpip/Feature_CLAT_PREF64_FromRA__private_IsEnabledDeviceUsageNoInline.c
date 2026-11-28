/*
 * XREFs of Feature_CLAT_PREF64_FromRA__private_IsEnabledDeviceUsageNoInline @ 0x14014F91C
 * Callers:
 *     Ipv6pInterfaceSetTimeout @ 0x14001BA70 (Ipv6pInterfaceSetTimeout.c)
 *     Ipv6GetAllRouterInformation @ 0x14009AD90 (Ipv6GetAllRouterInformation.c)
 *     Ipv6pInterfaceSetGetNextExpirationTick @ 0x14009B840 (Ipv6pInterfaceSetGetNextExpirationTick.c)
 *     Ipv6pHandleRouterAdvertisement @ 0x1400B1328 (Ipv6pHandleRouterAdvertisement.c)
 *     Ipv6pResetAutoConfiguredSettings @ 0x1400CC498 (Ipv6pResetAutoConfiguredSettings.c)
 *     Ipv6pStartNsip @ 0x14014F400 (Ipv6pStartNsip.c)
 *     Ipv6pUninitializeRouterContext @ 0x14014F520 (Ipv6pUninitializeRouterContext.c)
 *     Ipv6pInitializeRouterContext @ 0x14014F6B0 (Ipv6pInitializeRouterContext.c)
 * Callees:
 *     Feature_CLAT_PREF64_FromRA__private_IsEnabledFallback @ 0x14014F958 (Feature_CLAT_PREF64_FromRA__private_IsEnabledFallback.c)
 */

__int64 Feature_CLAT_PREF64_FromRA__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_CLAT_PREF64_FromRA__private_featureState & 0x10) != 0 )
    return Feature_CLAT_PREF64_FromRA__private_featureState & 1;
  else
    return Feature_CLAT_PREF64_FromRA__private_IsEnabledFallback(
             (unsigned int)Feature_CLAT_PREF64_FromRA__private_featureState,
             3LL);
}
