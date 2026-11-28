/*
 * XREFs of FwppGetPacketInfo @ 0x14007B0C0
 * Callers:
 *     WfpTlShimInspectSendTcpDatagram @ 0x14007A390 (WfpTlShimInspectSendTcpDatagram.c)
 *     ProcessOutboundTransportLayerClassify @ 0x14007C100 (ProcessOutboundTransportLayerClassify.c)
 *     WfpAlepAuthorizeReceive @ 0x1400EA910 (WfpAlepAuthorizeReceive.c)
 *     WfpAlepAuthorizeAccept @ 0x1400FB2C0 (WfpAlepAuthorizeAccept.c)
 *     TlShimSetDirectClassifyMetadata @ 0x1400FD99C (TlShimSetDirectClassifyMetadata.c)
 *     WfpAleCompleteOperation @ 0x1401164E0 (WfpAleCompleteOperation.c)
 * Callees:
 *     <none>
 */

PVOID __fastcall FwppGetPacketInfo(__int64 a1)
{
  _QWORD *v1; // rax
  __int64 v2; // rcx

  v1 = (_QWORD *)WfpNblInfoGet(a1);
  if ( v1 && v1 != MmBadPointer )
    return (PVOID)v1[1];
  v2 = 0LL;
  if ( v1 == MmBadPointer )
    return MmBadPointer;
  return (PVOID)v2;
}
