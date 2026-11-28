/*
 * XREFs of CopyPrefix @ 0x1400C9B20
 * Callers:
 *     Ipv6pUpdateAutoConfiguredAddressesUnderLock @ 0x14008A49C (Ipv6pUpdateAutoConfiguredAddressesUnderLock.c)
 *     IppUpdateOnLinkRouteForAddress @ 0x140098CD4 (IppUpdateOnLinkRouteForAddress.c)
 *     Ipv6pHandleRouterAdvertisement @ 0x1400B1328 (Ipv6pHandleRouterAdvertisement.c)
 *     IppSetAllPrefixPolicyParametersHelper @ 0x140198FEC (IppSetAllPrefixPolicyParametersHelper.c)
 *     Ipv6pAdvertiseRoute @ 0x1401A62A8 (Ipv6pAdvertiseRoute.c)
 * Callees:
 *     <none>
 */

char __fastcall CopyPrefix(__int64 a1, __int64 a2, unsigned int a3, unsigned int a4)
{
  __int64 v4; // rax
  __int64 v5; // r10
  int i; // r8d
  char v8; // dl

  v4 = 0LL;
  v5 = a3 >> 3;
  for ( i = a3 & 7; (unsigned int)v4 < a4; v4 = (unsigned int)(v4 + 1) )
  {
    if ( (unsigned int)v4 < (unsigned int)v5 )
      v8 = *(_BYTE *)(a2 + v4);
    else
      v8 = 0;
    *(_BYTE *)(a1 + v4) = v8;
  }
  if ( i )
  {
    LOBYTE(v4) = *(_BYTE *)(v5 + a2) & (-1 << (8 - i));
    *(_BYTE *)(v5 + a1) = v4;
  }
  return v4;
}
