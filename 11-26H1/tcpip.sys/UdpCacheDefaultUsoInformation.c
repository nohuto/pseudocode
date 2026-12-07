/*
 * XREFs of UdpCacheDefaultUsoInformation
 * Callers:
 *     UdpSetDestinationEndpoint
 *     UdpSetSockOptEndpoint
 * Callees:
 *     UdpQueryOffloadSupport
 */

void __fastcall UdpCacheDefaultUsoInformation(__int64 a1)
{
  _DWORD *v1; // r9

  *(_DWORD *)(a1 + 292) = UdpUsoEpoch;
  if ( *(_DWORD *)(a1 + 368) && (v1 = *(_DWORD **)(a1 + 304)) != 0LL )
  {
    UdpQueryOffloadSupport(
      a1,
      *(_QWORD *)(a1 + 312),
      *(_QWORD *)(a1 + 296),
      v1,
      *(_WORD *)(a1 + 280),
      (*(_DWORD *)(a1 + 24) & 0x400000) != 0,
      a1 + 368);
  }
  else
  {
    *(_QWORD *)(a1 + 372) = 0LL;
  }
}
