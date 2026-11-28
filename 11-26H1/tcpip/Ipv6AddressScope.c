/*
 * XREFs of Ipv6AddressScope @ 0x140035A70
 * Callers:
 *     TlShimGetRemoteScopeIdForSend @ 0x140035650 (TlShimGetRemoteScopeIdForSend.c)
 *     INET_UNCANONICALIZE_SCOPE_ID @ 0x140035930 (INET_UNCANONICALIZE_SCOPE_ID.c)
 *     IppFindNextHopAtDpc @ 0x140035ED0 (IppFindNextHopAtDpc.c)
 *     IpNlpFilterDatagramBySessionInformation @ 0x1400A2940 (IpNlpFilterDatagramBySessionInformation.c)
 *     Ipv6pHandleRouterAdvertisement @ 0x1400B1328 (Ipv6pHandleRouterAdvertisement.c)
 *     Ipv6pHandleMldQuery @ 0x14011F968 (Ipv6pHandleMldQuery.c)
 *     Ipv6pAdvertiseRoute @ 0x1401A62A8 (Ipv6pAdvertiseRoute.c)
 *     Ipv6pHandleRedirect @ 0x1401A696C (Ipv6pHandleRedirect.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Ipv6AddressScope(__m128i *a1)
{
  __int8 v1; // al
  __m128i v2; // xmm0
  __int8 v3; // dl
  __m128i v5; // [rsp+0h] [rbp-18h] BYREF

  v1 = a1->m128i_i8[0];
  if ( a1->m128i_i8[0] == -1 )
    return a1->m128i_i8[1] & 0xF;
  v5 = 0LL;
  if ( ((unsigned __int8)a1 & 1) != 0 )
  {
    v2 = *a1;
    a1 = &v5;
    v5 = v2;
    v3 = _mm_cvtsi128_si32(v2);
  }
  else
  {
    v3 = v1;
  }
  if ( v3 == -2 && (a1->m128i_i8[1] & 0xC0) == 0x80
    || !a1->m128i_i16[0]
    && !a1->m128i_i16[1]
    && !a1->m128i_i16[2]
    && !a1->m128i_i16[3]
    && !a1->m128i_i16[4]
    && !a1->m128i_i16[5]
    && !a1->m128i_i16[6]
    && a1->m128i_i16[7] == 256 )
  {
    return 2LL;
  }
  if ( v3 == -2 && (HIBYTE(a1->m128i_i16[0]) & 0xC0) == 0xC0 )
    return 5LL;
  return 14LL;
}
