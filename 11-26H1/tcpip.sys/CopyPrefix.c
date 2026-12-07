/*
 * XREFs of CopyPrefix
 * Callers:
 *     IppSetAllPrefixPolicyParametersHelper
 *     IppUpdateOnLinkRouteForAddress
 *     Ipv6pAdvertiseRoute
 *     Ipv6pHandleRouterAdvertisement
 *     Ipv6pUpdateAutoConfiguredAddressesUnderLock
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
    {
      v8 = *(_BYTE *)(a2 + v4);
    }
    else
    {
      v8 = 0;
    }
    *(_BYTE *)(a1 + v4) = v8;
  }
  if ( i )
  {
    LOBYTE(v4) = *(_BYTE *)(v5 + a2) & (-1 << (8 - i));
    *(_BYTE *)(v5 + a1) = v4;
  }
  return v4;
}
