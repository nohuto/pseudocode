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

char __fastcall CopyPrefix(IN6_ADDR *a1, IN6_ADDR *a2, unsigned int a3, unsigned int a4)
{
  __int64 v4; // rax
  __int64 v5; // r10
  unsigned int i; // r8d
  UCHAR v8; // dl

  v4 = 0LL;
  v5 = a3 >> 3;
  for ( i = a3 & 7; (unsigned int)v4 < a4; v4 = (unsigned int)(v4 + 1) )
  {
    if ( (unsigned int)v4 < (unsigned int)v5 )
    {
      v8 = a2->u.Byte[v4];
    }
    else
    {
      v8 = 0;
    }
    a1->u.Byte[v4] = v8;
  }
  if ( i )
  {
    LOBYTE(v4) = a2->u.Byte[v5] & (-1 << (8 - i));
    a1->u.Byte[v5] = v4;
  }
  return v4;
}
