/*
 * XREFs of IPSecInboundTunnelAcceptAuthorizeCalloutClassify @ 0x1C01F9B30
 * Callers:
 *     <none>
 * Callees:
 *     IPSecIsPacketTunnelSendInjected @ 0x1C01747A8 (IPSecIsPacketTunnelSendInjected.c)
 *     IpSecIsPacketTunnelRecvPass1 @ 0x1C01748D0 (IpSecIsPacketTunnelRecvPass1.c)
 */

char __fastcall IPSecInboundTunnelAcceptAuthorizeCalloutClassify(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        int a6,
        _DWORD *a7)
{
  int v8; // eax

  v8 = a7[6];
  if ( (v8 & 1) != 0 )
  {
    if ( a3
      && ((LOBYTE(v8) = IpSecIsPacketTunnelRecvPass1(a3), (_BYTE)v8)
       || (LOBYTE(v8) = IPSecIsPacketTunnelSendInjected(a3), (_BYTE)v8)) )
    {
      a7[6] &= ~1u;
      *a7 = 4098;
    }
    else
    {
      *a7 = 8198;
    }
  }
  return v8;
}
