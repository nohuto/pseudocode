/*
 * XREFs of Ipv6pStartAdvertising
 * Callers:
 *     <none>
 * Callees:
 *     IppFindOrCreateLocalMulticastAddressUnderLock
 *     IppStartRouterDiscovery
 *     Ipv6pEnumRoutesAndAddPrefixBasedAddresses
 *     Ipv6pResetAutoConfiguredSettings
 */

__int64 __fastcall Ipv6pStartAdvertising(__int64 *a1)
{
  bool v1; // zf
  __int64 result; // rax
  volatile signed __int32 *v4; // [rsp+30h] [rbp+8h] BYREF

  v1 = (a1[49] & 4) == 0;
  v4 = 0LL;
  if ( v1 )
  {
    result = IppFindOrCreateLocalMulticastAddressUnderLock((char *)&in6addr_allroutersonlink, (__int64)a1, 0LL, &v4);
    if ( (int)result < 0 )
    {
      return result;
    }
    Ipv6pResetAutoConfiguredSettings(a1, 0, 2);
    *((_BYTE *)a1 + 392) |= 6u;
    *((_BYTE *)a1 + 393) &= ~4u;
    IppStartRouterDiscovery((__int64)a1);
    Ipv6pEnumRoutesAndAddPrefixBasedAddresses(a1, 14);
  }
  return 0LL;
}
