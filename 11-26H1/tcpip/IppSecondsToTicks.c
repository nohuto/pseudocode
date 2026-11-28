/*
 * XREFs of IppSecondsToTicks @ 0x140096FDC
 * Callers:
 *     IppCommitSetAllInterfaceParameters @ 0x140086F50 (IppCommitSetAllInterfaceParameters.c)
 *     Ipv6pUpdateRDNSS @ 0x1400953EC (Ipv6pUpdateRDNSS.c)
 *     IppCommitSetAllLocalAddressParameters @ 0x140096B2C (IppCommitSetAllLocalAddressParameters.c)
 *     IppCommitSetAllRouteParameters @ 0x14009A258 (IppCommitSetAllRouteParameters.c)
 *     Ipv6pHandleRouterAdvertisement @ 0x1400B1328 (Ipv6pHandleRouterAdvertisement.c)
 *     Ipv6pUpdateDNSSL @ 0x1400CB3B8 (Ipv6pUpdateDNSSL.c)
 *     IppCreateInterface @ 0x1400CD068 (IppCreateInterface.c)
 *     Ipv6pUpdatePref64 @ 0x14014FAE0 (Ipv6pUpdatePref64.c)
 *     IppUpdateGlobalRwParameters @ 0x140187F78 (IppUpdateGlobalRwParameters.c)
 *     IppValidateGlobalRwParameters @ 0x1401884B4 (IppValidateGlobalRwParameters.c)
 *     IppInitializeEphemeralLoopbackAddressSet @ 0x14018EC1C (IppInitializeEphemeralLoopbackAddressSet.c)
 *     Icmpv4HandleRouterAdvertisement @ 0x1401A3930 (Icmpv4HandleRouterAdvertisement.c)
 *     Ipv6pSendRouterAdvertisementOnSubInterface @ 0x1401A76E8 (Ipv6pSendRouterAdvertisementOnSubInterface.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppSecondsToTicks(int a1)
{
  if ( (a1 & 0x7FFFFFFF) == a1 )
    return (unsigned int)(2 * a1);
  else
    return 0xFFFFFFFFLL;
}
