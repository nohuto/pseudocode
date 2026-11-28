/*
 * XREFs of Ipv6pStartAdvertising @ 0x1401A7C40
 * Callers:
 *     <none>
 * Callees:
 *     IppFindOrCreateLocalMulticastAddressUnderLock @ 0x140020A8C (IppFindOrCreateLocalMulticastAddressUnderLock.c)
 *     Ipv6pResetAutoConfiguredSettings @ 0x1400CC498 (Ipv6pResetAutoConfiguredSettings.c)
 *     IppStartRouterDiscovery @ 0x14011B318 (IppStartRouterDiscovery.c)
 *     Ipv6pEnumRoutesAndAddPrefixBasedAddresses @ 0x1401A66C4 (Ipv6pEnumRoutesAndAddPrefixBasedAddresses.c)
 */

__int64 __fastcall Ipv6pStartAdvertising(__int64 a1)
{
  bool v1; // zf
  __int64 result; // rax
  volatile signed __int32 *v4; // [rsp+30h] [rbp+8h] BYREF

  v1 = (*(_BYTE *)(a1 + 392) & 4) == 0;
  v4 = 0LL;
  if ( v1 )
  {
    result = IppFindOrCreateLocalMulticastAddressUnderLock((char *)&in6addr_allroutersonlink, (_QWORD *)a1, 0LL, &v4);
    if ( (int)result < 0 )
      return result;
    Ipv6pResetAutoConfiguredSettings((_BYTE *)a1, 0, 2);
    *(_BYTE *)(a1 + 392) |= 6u;
    *(_BYTE *)(a1 + 393) &= ~4u;
    IppStartRouterDiscovery(a1);
    Ipv6pEnumRoutesAndAddPrefixBasedAddresses((__int64 *)a1, 0xEu);
  }
  return 0LL;
}
