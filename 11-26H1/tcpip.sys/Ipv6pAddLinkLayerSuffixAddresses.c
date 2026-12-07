/*
 * XREFs of Ipv6pAddLinkLayerSuffixAddresses
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     IN6_IS_ADDR_ANYCAST
 *     IppDereferenceLocalAddress
 *     IppFindOrCreateLocalAddress
 *     Ipv6pGenerateLinkLayerSuffixAddress
 *     WPP_SF_D_IPV6_
 */

__int64 __fastcall Ipv6pAddLinkLayerSuffixAddresses(__int64 a1, int a2)
{
  __int64 v2; // rax
  __int64 result; // rax
  int LocalAddress; // esi
  __int64 v7; // r8
  __int64 v8; // rcx
  __int64 v9; // [rsp+70h] [rbp-28h] BYREF
  IN6_ADDR a; // [rsp+78h] [rbp-20h] BYREF

  v2 = *(_QWORD *)(a1 + 48);
  a = 0LL;
  v9 = 0LL;
  if ( *(_DWORD *)(v2 + 12) == 24 )
  {
    return 0LL;
  }
  result = Ipv6pGenerateLinkLayerSuffixAddress(a1, &in6addr_linklocalprefix, 0x40u, a2, &a);
  if ( (int)result < 0 )
  {
    return result;
  }
  if ( IN6_IS_ADDR_ANYCAST(&a) )
  {
    return 0LL;
  }
  LocalAddress = IppFindOrCreateLocalAddress(
                   *(_QWORD *)(*(_QWORD *)a1 + 40LL),
                   (char *)&a,
                   1,
                   a1,
                   36,
                   -1,
                   -1,
                   64,
                   1,
                   0LL,
                   0,
                   0LL,
                   (__int64 **)&v9);
  if ( LocalAddress >= 0 )
  {
    v8 = v9;
    *(_DWORD *)(v9 + 168) = a2;
    *(IN6_ADDR *)(a1 + 540) = a;
    IppDereferenceLocalAddress(v8);
    return 0LL;
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 3u
    && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0 )
  {
    WPP_SF_D_IPV6_(WPP_GLOBAL_Control->Logger, 0xBu, v7, *(_DWORD *)(a1 + 8), (__int64)&a);
  }
  return (unsigned int)LocalAddress;
}
