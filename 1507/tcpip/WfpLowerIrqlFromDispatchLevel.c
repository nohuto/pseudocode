/*
 * XREFs of WfpLowerIrqlFromDispatchLevel @ 0x1C0078060
 * Callers:
 *     WfpAlepReauthorizeInboundConnection @ 0x1C0025020 (WfpAlepReauthorizeInboundConnection.c)
 *     WfpAlepAuthorizeReceive @ 0x1C00260A0 (WfpAlepAuthorizeReceive.c)
 *     WfpAlepAuthorizeAccept @ 0x1C0028AD0 (WfpAlepAuthorizeAccept.c)
 *     WfpAlepAuthorizeSend @ 0x1C002AF7C (WfpAlepAuthorizeSend.c)
 *     WfpAlepAuthorizeConnect @ 0x1C002DB50 (WfpAlepAuthorizeConnect.c)
 *     WfpAlepReauthorizeOutboundConnection @ 0x1C006E118 (WfpAlepReauthorizeOutboundConnection.c)
 *     WfpShimGetStorageForClassifyValues @ 0x1C0139AE4 (WfpShimGetStorageForClassifyValues.c)
 *     WfpShimReturnStorageForClassifyValues @ 0x1C0139CE4 (WfpShimReturnStorageForClassifyValues.c)
 *     WfpReinjectTunnelPacketFL @ 0x1C013AA78 (WfpReinjectTunnelPacketFL.c)
 * Callees:
 *     <none>
 */

void __fastcall WfpLowerIrqlFromDispatchLevel(KIRQL a1)
{
  _DWORD *v2; // rdx

  if ( gWfpPerProContext )
  {
    v2 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    if ( *v2 == 5 || *v2 == 4 )
      *v2 = 0;
  }
  KeLowerIrql(a1);
}
