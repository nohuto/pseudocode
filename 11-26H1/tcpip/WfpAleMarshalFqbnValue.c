/*
 * XREFs of WfpAleMarshalFqbnValue @ 0x1400EA4A0
 * Callers:
 *     WfpAlepAuthorizeOrClassifyListen @ 0x140002C44 (WfpAlepAuthorizeOrClassifyListen.c)
 *     WfpAlepAuthorizeOrClassifyRaw @ 0x140003D9C (WfpAlepAuthorizeOrClassifyRaw.c)
 *     WfpAlepAuthorizeConnect @ 0x14003FFA0 (WfpAlepAuthorizeConnect.c)
 *     IsLayerBypassAllowed @ 0x1400430B0 (IsLayerBypassAllowed.c)
 *     WfpAlepReauthorizeOutboundConnection @ 0x140080620 (WfpAlepReauthorizeOutboundConnection.c)
 *     CheckConnectBypass @ 0x1400A8E70 (CheckConnectBypass.c)
 *     AleNotifyEndpointDeactivate @ 0x1400A92E4 (AleNotifyEndpointDeactivate.c)
 *     WfpAlepReauthorizeInboundConnection @ 0x1400A9830 (WfpAlepReauthorizeInboundConnection.c)
 *     WfpAlepAuthorizeOrClassifyPort @ 0x1400AABF0 (WfpAlepAuthorizeOrClassifyPort.c)
 *     WfpAlepFlowEstablishedNotification @ 0x1400E9720 (WfpAlepFlowEstablishedNotification.c)
 *     CheckAcceptBypass @ 0x1400EA228 (CheckAcceptBypass.c)
 *     AleNotifyEndpointTeardown @ 0x1400EA520 (AleNotifyEndpointTeardown.c)
 *     WfpAlepAuthorizeReceive @ 0x1400EA910 (WfpAlepAuthorizeReceive.c)
 *     WfpAlepAuthorizePromiscuousMode @ 0x1400EBA88 (WfpAlepAuthorizePromiscuousMode.c)
 *     FindPermittedPorts @ 0x1400EBF20 (FindPermittedPorts.c)
 *     WfpAlepAuthorizeAccept @ 0x1400FB2C0 (WfpAlepAuthorizeAccept.c)
 *     WfpAlepAuthInboundFlowSetOriginalAppInfo @ 0x1400FBF58 (WfpAlepAuthInboundFlowSetOriginalAppInfo.c)
 *     WfpTlShimInspectOutboundNetworkConnection @ 0x1401254C0 (WfpTlShimInspectOutboundNetworkConnection.c)
 *     AleAcceptRequestSetDataFields @ 0x1401744AC (AleAcceptRequestSetDataFields.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1400ABD40 (WfpPoolAllocNonPaged.c)
 *     memmove @ 0x1401C5DC0 (memmove.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

__int64 __fastcall WfpAleMarshalFqbnValue(__int64 a1, unsigned int *a2)
{
  void **v2; // rdi
  unsigned int v4; // ebp
  __int64 v6; // rbx

  v2 = (void **)(a2 + 2);
  v4 = (unsigned __int16)(*(_WORD *)(a1 + 8) + 2);
  *a2 = v4 + 8;
  v6 = WfpPoolAllocNonPaged(v4 + 8, 0x63716641u, (__int64 *)a2 + 1);
  if ( !v6 )
  {
    memset(*v2, 0, *a2);
    *(_QWORD *)*v2 = *(_QWORD *)a1;
    memmove((char *)*v2 + 8, *(const void **)(a1 + 16), v4);
  }
  return v6;
}
