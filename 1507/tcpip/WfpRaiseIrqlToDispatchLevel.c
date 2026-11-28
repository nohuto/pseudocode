/*
 * XREFs of WfpRaiseIrqlToDispatchLevel @ 0x1C00780AC
 * Callers:
 *     WfpAlepReauthorizeInboundConnection @ 0x1C0025020 (WfpAlepReauthorizeInboundConnection.c)
 *     WfpAlepAuthorizeReceive @ 0x1C00260A0 (WfpAlepAuthorizeReceive.c)
 *     WfpAlepAuthorizeAccept @ 0x1C0028AD0 (WfpAlepAuthorizeAccept.c)
 *     WfpAlepAuthorizeSend @ 0x1C002AF7C (WfpAlepAuthorizeSend.c)
 *     WfpAlepReauthorizeOutboundConnection @ 0x1C006E118 (WfpAlepReauthorizeOutboundConnection.c)
 *     WfpShimGetStorageForClassifyValues @ 0x1C0139AE4 (WfpShimGetStorageForClassifyValues.c)
 *     WfpReinjectTunnelPacketFL @ 0x1C013AA78 (WfpReinjectTunnelPacketFL.c)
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
