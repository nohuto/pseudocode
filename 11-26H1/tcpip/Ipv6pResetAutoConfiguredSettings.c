/*
 * XREFs of Ipv6pResetAutoConfiguredSettings @ 0x1400CC498
 * Callers:
 *     Ipv6pRouterSolicitationTimeout @ 0x1400977DC (Ipv6pRouterSolicitationTimeout.c)
 *     Ipv6pHandleRouterAdvertisement @ 0x1400B1328 (Ipv6pHandleRouterAdvertisement.c)
 *     IppResetAutoConfiguredSettings @ 0x1400CC2BC (IppResetAutoConfiguredSettings.c)
 *     Ipv6pRemovePotentialRouter @ 0x1401A7078 (Ipv6pRemovePotentialRouter.c)
 *     Ipv6pStartAdvertising @ 0x1401A7C40 (Ipv6pStartAdvertising.c)
 *     Ipv6pStopAdvertising @ 0x1401A7CC0 (Ipv6pStopAdvertising.c)
 * Callees:
 *     Ipv6pResetAutoConfiguredDnsSettings @ 0x1400CBC58 (Ipv6pResetAutoConfiguredDnsSettings.c)
 *     Ipv6pResetAutoConfiguredRoutes @ 0x1400CBF08 (Ipv6pResetAutoConfiguredRoutes.c)
 *     Ipv6pResetAutoConfiguredAddresses @ 0x1400CC1A4 (Ipv6pResetAutoConfiguredAddresses.c)
 *     IppIsRouterDiscoveryEnabled @ 0x1400CE190 (IppIsRouterDiscoveryEnabled.c)
 *     Feature_CLAT_PREF64_FromRA__private_IsEnabledDeviceUsageNoInline @ 0x14014F91C (Feature_CLAT_PREF64_FromRA__private_IsEnabledDeviceUsageNoInline.c)
 *     Ipv6pResetAutoConfiguredPref64Settings @ 0x1401A7164 (Ipv6pResetAutoConfiguredPref64Settings.c)
 */

__int64 __fastcall Ipv6pResetAutoConfiguredSettings(_BYTE *a1, unsigned int a2, int a3)
{
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 result; // rax

  Ipv6pResetAutoConfiguredAddresses((__int64)a1, a2, a3);
  Ipv6pResetAutoConfiguredRoutes(a1, a2);
  if ( (a1[392] & 2) == 0 && (unsigned __int8)IppIsRouterDiscoveryEnabled(a1, v5, v6) )
    a1[393] &= 0xFCu;
  Ipv6pResetAutoConfiguredDnsSettings((__int64)a1, a2);
  if ( (Feature_CLAT_PREF64_FromRA__private_featureState & 0x10) != 0 )
    result = Feature_CLAT_PREF64_FromRA__private_featureState & 1;
  else
    result = Feature_CLAT_PREF64_FromRA__private_IsEnabledDeviceUsageNoInline(v8, v7);
  if ( (_DWORD)result )
    return Ipv6pResetAutoConfiguredPref64Settings(a1, a2);
  return result;
}
