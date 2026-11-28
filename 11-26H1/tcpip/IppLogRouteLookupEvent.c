/*
 * XREFs of IppLogRouteLookupEvent @ 0x14010DAB0
 * Callers:
 *     IppFindNextHopAtDpcForForwarding @ 0x140034980 (IppFindNextHopAtDpcForForwarding.c)
 *     IppFindNextHopInFwdCacheOrRouteTable @ 0x140034CF0 (IppFindNextHopInFwdCacheOrRouteTable.c)
 *     IppFindNextHopAtDpcHelper @ 0x14003A760 (IppFindNextHopAtDpcHelper.c)
 *     IppFindOrCreatePath @ 0x14005A720 (IppFindOrCreatePath.c)
 *     IpFlcReceivePreValidatedPackets @ 0x1400D5AA0 (IpFlcReceivePreValidatedPackets.c)
 *     IpIpsProviderFindNextHop @ 0x140126DC0 (IpIpsProviderFindNextHop.c)
 * Callees:
 *     McTemplateK0sqbr1br1qqqqqbr1q_EtwWriteTransfer @ 0x1400345A0 (McTemplateK0sqbr1br1qqqqqbr1q_EtwWriteTransfer.c)
 *     IppAddressFromNextHop @ 0x140035E90 (IppAddressFromNextHop.c)
 *     SOCKADDR_SIZE @ 0x140038930 (SOCKADDR_SIZE.c)
 *     INETADDR_SETSOCKADDR @ 0x140038960 (INETADDR_SETSOCKADDR.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

__int64 __fastcall IppLogRouteLookupEvent(
        __int64 a1,
        const char *a2,
        __int128 *a3,
        __int128 *a4,
        __int64 a5,
        char a6,
        __int64 a7,
        char a8,
        char a9,
        char a10)
{
  __int16 v14; // di
  __int128 *v15; // r8
  __int128 *Hop; // r8
  __int64 result; // rax
  UCHAR v18; // al
  __int64 v19; // rdx
  __int64 v20; // rcx
  char v21; // r9
  char v22; // r10
  __int128 v23; // [rsp+70h] [rbp-1D8h] BYREF
  _BYTE v24[128]; // [rsp+80h] [rbp-1C8h] BYREF
  _BYTE v25[128]; // [rsp+100h] [rbp-148h] BYREF
  _BYTE v26[128]; // [rsp+180h] [rbp-C8h] BYREF

  memset(v25, 0, sizeof(v25));
  memset(v26, 0, sizeof(v26));
  memset(v24, 0, sizeof(v24));
  v14 = 2;
  if ( *(int **)(a1 + 40) != &Ipv4Global )
    v14 = 23;
  v23 = 0LL;
  INETADDR_SETSOCKADDR(v14, (__int64)v26, a3, scopeid_unspecified.Value, 0);
  v15 = &v23;
  if ( a4 )
    v15 = a4;
  INETADDR_SETSOCKADDR(v14, (__int64)v25, v15, scopeid_unspecified.Value, 0);
  if ( a7 )
    Hop = (__int128 *)IppAddressFromNextHop(a7);
  else
    Hop = &v23;
  result = INETADDR_SETSOCKADDR(v14, (__int64)v24, Hop, scopeid_unspecified.Value, 0);
  if ( (byte_140236825 & 0x20) != 0 )
  {
    v18 = SOCKADDR_SIZE(v14);
    return McTemplateK0sqbr1br1qqqqqbr1q_EtwWriteTransfer(
             v20,
             v19,
             v18,
             a2,
             v18,
             (__int64)v26,
             (__int64)v25,
             v21,
             a6,
             v19,
             a9,
             v22,
             (__int64)v24,
             a10);
  }
  return result;
}
