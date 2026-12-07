/*
 * XREFs of InetInspectSocketPropertyValue
 * Callers:
 *     RawSetSockOptEndpoint
 *     TcpSetSockOptEndpoint
 *     TcpSetSockOptListener
 *     UdpSetSockOptEndpoint
 * Callees:
 *     WfpAleSetSocketPropertyValue
 */

__int64 __fastcall InetInspectSocketPropertyValue(__int64 a1, int *a2, unsigned __int64 a3)
{
  int v4; // edx
  int v5; // eax

  v4 = 4;
  if ( a3 >= 4 && a2 )
  {
    v5 = *a2;
    switch ( v5 )
    {
      case 10:
        v4 = 2;
        return WfpAleSetSocketPropertyValue(a1, v4);
      case 20:
      case 30:
        return WfpAleSetSocketPropertyValue(a1, v4);
      case -1:
        v4 = 0;
        return WfpAleSetSocketPropertyValue(a1, v4);
    }
  }
  return 3221225485LL;
}
