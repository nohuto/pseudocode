/*
 * XREFs of WfpLowerIrqlFromDispatchLevel
 * Callers:
 *     InetInspectReceiveTcpDatagram
 *     TlShimDirectClassify
 *     WfpAleGetEnterpriseIdAndPolicyFlags
 *     WfpAlepAuthorizeAccept
 *     WfpAlepAuthorizeConnect
 *     WfpAlepAuthorizeReceive
 *     WfpAlepAuthorizeSend
 *     WfpAlepReauthorizeInboundConnection
 *     WfpAlepReauthorizeOutboundConnection
 *     WfpNlShimInspectForwardDatagram
 *     WfpReinjectTunnelPacketFL
 *     WfpShimGetStorageForClassifyValues
 *     WfpTlShimInspectSendTcpDatagram
 *     WfpTlShimInspectStreamPacket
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
    {
      *v2 = 0;
    }
  }
  KeLowerIrql(a1);
}
