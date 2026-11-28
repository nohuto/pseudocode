/*
 * XREFs of WfpRaiseIrqlToDispatchLevel @ 0x140014E18
 * Callers:
 *     InetInspectReceiveTcpDatagram @ 0x140012C60 (InetInspectReceiveTcpDatagram.c)
 *     WfpAlepAuthorizeConnect @ 0x14003FFA0 (WfpAlepAuthorizeConnect.c)
 *     WfpTlShimInspectSendTcpDatagram @ 0x14007A390 (WfpTlShimInspectSendTcpDatagram.c)
 *     WfpAlepReauthorizeOutboundConnection @ 0x140080620 (WfpAlepReauthorizeOutboundConnection.c)
 *     WfpNlShimInspectForwardDatagram @ 0x14008F960 (WfpNlShimInspectForwardDatagram.c)
 *     WfpAlepReauthorizeInboundConnection @ 0x1400A9830 (WfpAlepReauthorizeInboundConnection.c)
 *     WfpReinjectTunnelPacketFL @ 0x1400D7BE0 (WfpReinjectTunnelPacketFL.c)
 *     WfpAleGetEnterpriseIdAndPolicyFlags @ 0x1400DFE20 (WfpAleGetEnterpriseIdAndPolicyFlags.c)
 *     WfpAlepAuthorizeReceive @ 0x1400EA910 (WfpAlepAuthorizeReceive.c)
 *     WfpAlepAuthorizeAccept @ 0x1400FB2C0 (WfpAlepAuthorizeAccept.c)
 *     TlShimDirectClassify @ 0x1400FD570 (TlShimDirectClassify.c)
 *     WfpTlShimInspectStreamPacket @ 0x14010CC30 (WfpTlShimInspectStreamPacket.c)
 *     WfpAlepAuthorizeSend @ 0x140142F40 (WfpAlepAuthorizeSend.c)
 * Callees:
 *     <none>
 */

KIRQL WfpRaiseIrqlToDispatchLevel()
{
  KIRQL v0; // bl
  __int64 v1; // r8

  v0 = KfRaiseIrql(2u);
  if ( gWfpPerProContext )
  {
    v1 = *(_QWORD *)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    *(_QWORD *)(v1 + 8) = MEMORY[0xFFFFF78000000008];
    *(_DWORD *)v1 = 5;
  }
  return v0;
}
