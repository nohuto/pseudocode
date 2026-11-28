/*
 * XREFs of FwppGetPacketInfo @ 0x1C0135334
 * Callers:
 *     ProcessOutboundTransportLayerClassify @ 0x1C0136A88 (ProcessOutboundTransportLayerClassify.c)
 *     TlShimSetDirectClassifyMetadata @ 0x1C013B9D4 (TlShimSetDirectClassifyMetadata.c)
 *     TlShimSetOutTransportMetadata @ 0x1C013BCD8 (TlShimSetOutTransportMetadata.c)
 *     WfpAleCompleteOperation @ 0x1C0146350 (WfpAleCompleteOperation.c)
 * Callees:
 *     <none>
 */

PVOID __fastcall FwppGetPacketInfo(__int64 a1)
{
  _QWORD *v1; // rax
  __int64 v2; // rdx

  v1 = (_QWORD *)WfpNblInfoGet(a1);
  v2 = 0LL;
  if ( v1 && v1 != MmBadPointer )
    return (PVOID)v1[1];
  if ( v1 == MmBadPointer )
    return MmBadPointer;
  return (PVOID)v2;
}
