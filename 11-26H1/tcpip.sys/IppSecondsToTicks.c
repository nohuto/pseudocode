/*
 * XREFs of IppSecondsToTicks
 * Callers:
 *     Icmpv4HandleRouterAdvertisement
 *     IppCommitSetAllInterfaceParameters
 *     IppCommitSetAllLocalAddressParameters
 *     IppCommitSetAllRouteParameters
 *     IppCreateInterface
 *     IppInitializeEphemeralLoopbackAddressSet
 *     IppUpdateGlobalRwParameters
 *     IppValidateGlobalRwParameters
 *     Ipv6pHandleRouterAdvertisement
 *     Ipv6pSendRouterAdvertisementOnSubInterface
 *     Ipv6pUpdateDNSSL
 *     Ipv6pUpdatePref64
 *     Ipv6pUpdateRDNSS
 * Callees:
 *     <none>
 */

__int64 __fastcall IppSecondsToTicks(int a1)
{
  if ( (a1 & 0x7FFFFFFF) == a1 )
  {
    return (unsigned int)(2 * a1);
  }
  else
  {
    return 0xFFFFFFFFLL;
  }
}
