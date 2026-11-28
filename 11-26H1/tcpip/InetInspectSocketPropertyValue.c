/*
 * XREFs of InetInspectSocketPropertyValue @ 0x140129AE0
 * Callers:
 *     TcpSetSockOptEndpoint @ 0x140065210 (TcpSetSockOptEndpoint.c)
 *     TcpSetSockOptListener @ 0x14008443C (TcpSetSockOptListener.c)
 *     UdpSetSockOptEndpoint @ 0x14009E800 (UdpSetSockOptEndpoint.c)
 *     RawSetSockOptEndpoint @ 0x1400E3DF8 (RawSetSockOptEndpoint.c)
 * Callees:
 *     WfpAleSetSocketPropertyValue @ 0x140155B74 (WfpAleSetSocketPropertyValue.c)
 */

__int64 __fastcall InetInspectSocketPropertyValue(__int64 a1, int *a2, unsigned __int64 a3)
{
  __int64 v4; // rdx
  int v5; // eax

  v4 = 4LL;
  if ( a3 >= 4 && a2 )
  {
    v5 = *a2;
    switch ( v5 )
    {
      case 10:
        v4 = 2LL;
        return WfpAleSetSocketPropertyValue(a1, v4);
      case 20:
      case 30:
        return WfpAleSetSocketPropertyValue(a1, v4);
      case -1:
        v4 = 0LL;
        return WfpAleSetSocketPropertyValue(a1, v4);
    }
  }
  return 3221225485LL;
}
