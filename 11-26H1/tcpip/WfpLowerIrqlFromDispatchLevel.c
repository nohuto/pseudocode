/*
 * XREFs of WfpLowerIrqlFromDispatchLevel @ 0x140014B00
 * Callers:
 *     InetInspectReceiveTcpDatagram @ 0x140012C60 (InetInspectReceiveTcpDatagram.c)
 *     WfpAlepAuthorizeConnect @ 0x14003FFA0 (WfpAlepAuthorizeConnect.c)
 *     WfpTlShimInspectSendTcpDatagram @ 0x14007A390 (WfpTlShimInspectSendTcpDatagram.c)
 *     WfpAlepReauthorizeOutboundConnection @ 0x140080620 (WfpAlepReauthorizeOutboundConnection.c)
 *     WfpNlShimInspectForwardDatagram @ 0x14008F960 (WfpNlShimInspectForwardDatagram.c)
 *     WfpAlepReauthorizeInboundConnection @ 0x1400A9830 (WfpAlepReauthorizeInboundConnection.c)
 *     WfpReinjectTunnelPacketFL @ 0x1400D7BE0 (WfpReinjectTunnelPacketFL.c)
 *     WfpShimGetStorageForClassifyValues @ 0x1400DC8F0 (WfpShimGetStorageForClassifyValues.c)
 *     WfpAleGetEnterpriseIdAndPolicyFlags @ 0x1400DFE20 (WfpAleGetEnterpriseIdAndPolicyFlags.c)
 *     WfpAlepAuthorizeReceive @ 0x1400EA910 (WfpAlepAuthorizeReceive.c)
 *     WfpAlepAuthorizeAccept @ 0x1400FB2C0 (WfpAlepAuthorizeAccept.c)
 *     TlShimDirectClassify @ 0x1400FD570 (TlShimDirectClassify.c)
 *     WfpTlShimInspectStreamPacket @ 0x14010CC30 (WfpTlShimInspectStreamPacket.c)
 *     WfpAlepAuthorizeSend @ 0x140142F40 (WfpAlepAuthorizeSend.c)
 * Callees:
 *     <none>
 */

void __fastcall WfpLowerIrqlFromDispatchLevel(KIRQL a1)
{
  _DWORD *v2; // rcx

  if ( gWfpPerProContext )
  {
    v2 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    if ( (unsigned int)(*v2 - 4) <= 1 )
      *v2 = 0;
  }
  KeLowerIrql(a1);
}
