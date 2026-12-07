/*
 * XREFs of Ipv6pResetAutoConfiguredSettings
 * Callers:
 *     IppResetAutoConfiguredSettings
 *     Ipv6pHandleRouterAdvertisement
 *     Ipv6pRemovePotentialRouter
 *     Ipv6pRouterSolicitationTimeout
 *     Ipv6pStartAdvertising
 *     Ipv6pStopAdvertising
 * Callees:
 *     Feature_CLAT_PREF64_FromRA__private_IsEnabledDeviceUsageNoInline
 *     IppIsRouterDiscoveryEnabled
 *     Ipv6pResetAutoConfiguredAddresses
 *     Ipv6pResetAutoConfiguredDnsSettings
 *     Ipv6pResetAutoConfiguredPref64Settings
 *     Ipv6pResetAutoConfiguredRoutes
 */

void __fastcall Ipv6pResetAutoConfiguredSettings(_BYTE *a1, unsigned int a2, char a3)
{
  int IsEnabledDeviceUsageNoInline; // eax

  Ipv6pResetAutoConfiguredAddresses((__int64)a1, a2, a3);
  Ipv6pResetAutoConfiguredRoutes(a1, a2);
  if ( (a1[392] & 2) == 0 && IppIsRouterDiscoveryEnabled((__int64)a1) )
  {
    a1[393] &= 0xFCu;
  }
  Ipv6pResetAutoConfiguredDnsSettings((__int64)a1, a2);
  if ( (Feature_CLAT_PREF64_FromRA__private_featureState & 0x10) != 0 )
  {
    IsEnabledDeviceUsageNoInline = Feature_CLAT_PREF64_FromRA__private_featureState & 1;
  }
  else
  {
    IsEnabledDeviceUsageNoInline = Feature_CLAT_PREF64_FromRA__private_IsEnabledDeviceUsageNoInline();
  }
  if ( IsEnabledDeviceUsageNoInline )
  {
    Ipv6pResetAutoConfiguredPref64Settings((__int64)a1, a2);
  }
}
