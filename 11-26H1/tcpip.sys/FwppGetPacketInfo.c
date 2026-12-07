/*
 * XREFs of FwppGetPacketInfo
 * Callers:
 *     ProcessOutboundTransportLayerClassify
 *     TlShimSetDirectClassifyMetadata
 *     WfpAleCompleteOperation
 *     WfpAlepAuthorizeAccept
 *     WfpAlepAuthorizeReceive
 *     WfpTlShimInspectSendTcpDatagram
 * Callees:
 *     <none>
 */

PVOID __fastcall FwppGetPacketInfo(__int64 a1)
{
  _QWORD *v1; // rax
  __int64 v2; // rcx

  v1 = (_QWORD *)WfpNblInfoGet(a1);
  if ( v1 && v1 != MmBadPointer )
  {
    return (PVOID)v1[1];
  }
  v2 = 0LL;
  if ( v1 == MmBadPointer )
  {
    return MmBadPointer;
  }
  return (PVOID)v2;
}
