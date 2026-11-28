/*
 * XREFs of Ipv6pStopAdvertising @ 0x1C017B630
 * Callers:
 *     <none>
 * Callees:
 *     IppStartRouterDiscovery @ 0x1C00826CC (IppStartRouterDiscovery.c)
 *     Ipv6pResetAutoConfiguredAddresses @ 0x1C008A644 (Ipv6pResetAutoConfiguredAddresses.c)
 *     Ipv6pResetAutoConfiguredRoutes @ 0x1C008C020 (Ipv6pResetAutoConfiguredRoutes.c)
 *     Ipv6pResetAutoConfiguredParameters @ 0x1C008DB74 (Ipv6pResetAutoConfiguredParameters.c)
 *     WPP_SF_d @ 0x1C011882C (WPP_SF_d.c)
 *     IppFindAndDereferenceMulticastGroup @ 0x1C0160330 (IppFindAndDereferenceMulticastGroup.c)
 */

void __fastcall Ipv6pStopAdvertising(__int64 a1)
{
  __int64 v2; // rcx

  if ( (*(_BYTE *)(a1 + 392) & 4) != 0 )
  {
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xDu,
        (__int64)&WPP_253a988921174a95c5a016d861805853_Traceguids,
        *(_DWORD *)(a1 + 8));
    }
    IppFindAndDereferenceMulticastGroup(a1, (char *)&in6addr_allroutersonlink);
    *(_BYTE *)(a1 + 392) &= 0xF9u;
    Ipv6pResetAutoConfiguredAddresses(a1, 0);
    Ipv6pResetAutoConfiguredRoutes(a1, 0);
    Ipv6pResetAutoConfiguredParameters(a1);
    IppStartRouterDiscovery(v2);
  }
}
