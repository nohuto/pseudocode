/*
 * XREFs of UdpCacheDefaultUsoInformation @ 0x14003CB84
 * Callers:
 *     UdpSetDestinationEndpoint @ 0x14003C480 (UdpSetDestinationEndpoint.c)
 *     UdpSetSockOptEndpoint @ 0x14009E800 (UdpSetSockOptEndpoint.c)
 * Callees:
 *     UdpQueryOffloadSupport @ 0x14011FD44 (UdpQueryOffloadSupport.c)
 */

__int64 __fastcall UdpCacheDefaultUsoInformation(__int64 a1)
{
  __int64 result; // rax
  __int64 v2; // r9

  *(_DWORD *)(a1 + 292) = UdpUsoEpoch;
  result = 0LL;
  if ( *(_DWORD *)(a1 + 368) )
  {
    v2 = *(_QWORD *)(a1 + 304);
    if ( v2 )
      return UdpQueryOffloadSupport(
               a1,
               *(_QWORD *)(a1 + 312),
               *(_QWORD *)(a1 + 296),
               v2,
               *(_WORD *)(a1 + 280),
               (*(_DWORD *)(a1 + 24) & 0x400000) != 0,
               a1 + 368);
  }
  *(_QWORD *)(a1 + 372) = 0LL;
  return result;
}
