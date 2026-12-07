/*
 * XREFs of Ipv6AddressScope
 * Callers:
 *     INET_UNCANONICALIZE_SCOPE_ID
 *     IpNlpFilterDatagramBySessionInformation
 *     IppFindNextHopAtDpc
 *     Ipv6pAdvertiseRoute
 *     Ipv6pHandleMldQuery
 *     Ipv6pHandleRedirect
 *     Ipv6pHandleRouterAdvertisement
 *     TlShimGetRemoteScopeIdForSend
 * Callees:
 *     <none>
 */

SCOPE_LEVEL Ipv6AddressScope(const UCHAR *Address)
{
  UCHAR v1; // al
  __m128i v2; // xmm0
  UCHAR v3; // dl
  __m128i v5; // [rsp+0h] [rbp-18h] BYREF

  v1 = *Address;
  if ( *Address == 0xFF )
  {
    return Address[1] & 0xF;
  }
  v5 = 0LL;
  if ( ((unsigned __int8)Address & 1) != 0 )
  {
    v2 = *(__m128i *)Address;
    Address = (const UCHAR *)&v5;
    v5 = v2;
    v3 = _mm_cvtsi128_si32(v2);
  }
  else
  {
    v3 = v1;
  }
  if ( v3 == 0xFE && (Address[1] & 0xC0) == 0x80
    || !*(_WORD *)Address
    && !*((_WORD *)Address + 1)
    && !*((_WORD *)Address + 2)
    && !*((_WORD *)Address + 3)
    && !*((_WORD *)Address + 4)
    && !*((_WORD *)Address + 5)
    && !*((_WORD *)Address + 6)
    && *((_WORD *)Address + 7) == 256 )
  {
    return 2;
  }
  if ( v3 == 0xFE && (HIBYTE(*(_WORD *)Address) & 0xC0) == 0xC0 )
  {
    return 5;
  }
  return 14;
}
