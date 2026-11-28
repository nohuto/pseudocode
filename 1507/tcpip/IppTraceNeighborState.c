/*
 * XREFs of IppTraceNeighborState @ 0x1C015F3E8
 * Callers:
 *     IppUpdateNeighbor @ 0x1C0039148 (IppUpdateNeighbor.c)
 *     IppFindNextHopAtDpc @ 0x1C004FDE0 (IppFindNextHopAtDpc.c)
 *     IppMapNeighbor @ 0x1C005A294 (IppMapNeighbor.c)
 *     IppResolveNeighbor @ 0x1C00602E0 (IppResolveNeighbor.c)
 *     IppUpdateNeighborState @ 0x1C0060740 (IppUpdateNeighborState.c)
 *     IpNlpConfirmForwardReachability @ 0x1C0069530 (IpNlpConfirmForwardReachability.c)
 *     IpNlpSuspectNeighborReachability @ 0x1C006F320 (IpNlpSuspectNeighborReachability.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C003ABE4 (SOCKADDR_SIZE.c)
 *     INETADDR_SETSOCKADDR @ 0x1C008602C (INETADDR_SETSOCKADDR.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     Template_qqbqbqqq @ 0x1C015F5D8 (Template_qqbqbqqq.c)
 */

__int64 __fastcall IppTraceNeighborState(__int64 a1, char a2, char a3)
{
  __int64 v3; // rbx
  __int16 v7; // di
  __int64 result; // rax
  UCHAR v9; // al
  int v10; // edx
  int v11; // ecx
  __int64 v12; // r10
  _BYTE v13[128]; // [rsp+60h] [rbp-B8h] BYREF

  v3 = *(_QWORD *)(a1 + 8);
  if ( *(int **)(*(_QWORD *)v3 + 120LL) == &Ipv4Global )
    v7 = 2;
  else
    v7 = 23;
  result = INETADDR_SETSOCKADDR(v7, (__int64)v13, (__int128 *)(a1 + 208), scopeid_unspecified.Value, 0);
  if ( dword_1C01C00E4 == 1
    && (!TcpipTraceFiltersExist || (*(_BYTE *)(v3 + 396) & 2) != 0)
    && (dword_1C01C6D34 & 0x20000000) != 0 )
  {
    v9 = SOCKADDR_SIZE(v7);
    return Template_qqbqbqqq(
             v11,
             v10,
             v9,
             *(_DWORD *)(v3 + 8),
             v9,
             (__int64)v13,
             v10,
             v12,
             *(_DWORD *)(a1 + 64),
             a2,
             a3);
  }
  return result;
}
