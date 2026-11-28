/*
 * XREFs of IPSecInboundTunnelAcceptAuthorizeCalloutClassify @ 0x14026B860
 * Callers:
 *     <none>
 * Callees:
 *     IpSecIsPacketTunnelRecvPass1 @ 0x14007C0DC (IpSecIsPacketTunnelRecvPass1.c)
 *     IPSecIsPacketTunnelSendInjected @ 0x14007E31C (IPSecIsPacketTunnelSendInjected.c)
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
