/*
 * XREFs of InetGetSockOptSs @ 0x1C018E4B8
 * Callers:
 *     TcpGetSockOptEndpoint @ 0x1C0071DAC (TcpGetSockOptEndpoint.c)
 *     UdpGetSockOptEndpoint @ 0x1C009DAB8 (UdpGetSockOptEndpoint.c)
 *     TcpGetSockOptListener @ 0x1C0122490 (TcpGetSockOptListener.c)
 *     RawGetSockOptEndpoint @ 0x1C0133FD4 (RawGetSockOptEndpoint.c)
 * Callees:
 *     InetFindAndReferenceAf @ 0x1C0022CD8 (InetFindAndReferenceAf.c)
 *     InetQuerySessionInformationAf @ 0x1C00A1434 (InetQuerySessionInformationAf.c)
 */

__int64 __fastcall InetGetSockOptSs(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        __int16 a4,
        char a5,
        unsigned int a6,
        unsigned int a7,
        __int64 a8,
        __int64 a9,
        _QWORD *a10)
{
  __int64 v12; // rdx

  if ( a4 && !a5 )
  {
LABEL_8:
    v12 = *a1;
    goto LABEL_9;
  }
  if ( a6 )
  {
    if ( a5 )
      return 3221225488LL;
    goto LABEL_8;
  }
  if ( !a1[3] )
    a1[3] = InetFindAndReferenceAf(a3, 2u);
  a2 = a1[3];
  v12 = a1[2];
LABEL_9:
  if ( a2 )
    return InetQuerySessionInformationAf(a2, v12, 0LL, a6, a7, a8, a9, a10);
  return 3221225488LL;
}
