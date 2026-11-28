/*
 * XREFs of IPSecCreateInboundPacketContext @ 0x14027FA60
 * Callers:
 *     IPsecAddRecvPacketToBatchingQueue @ 0x140077D3C (IPsecAddRecvPacketToBatchingQueue.c)
 *     IPSecDoCommonPerPacketInitInboundProcessing @ 0x14027E450 (IPSecDoCommonPerPacketInitInboundProcessing.c)
 * Callees:
 *     WfpAllocateFromPerProcessorLookasideList @ 0x140014B60 (WfpAllocateFromPerProcessorLookasideList.c)
 *     WfpReportErrorIPSec @ 0x1400E0EDC (WfpReportErrorIPSec.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

__int64 __fastcall IPSecCreateInboundPacketContext(int a1, void **a2)
{
  __int64 v3; // rdi

  *a2 = 0LL;
  if ( !a1 )
  {
    v3 = WfpAllocateFromPerProcessorLookasideList((__int64)qword_140230CC8, a2);
    if ( !v3 )
    {
      memset(*a2, 0, 0x1D8uLL);
      *(_DWORD *)*a2 |= 4u;
      goto LABEL_4;
    }
LABEL_8:
    WfpReportErrorIPSec(v3, (int)"IPSecCreateInboundPacketContext", 328);
    return v3;
  }
  v3 = WfpAllocateFromPerProcessorLookasideList((__int64)qword_140230CD8, a2);
  if ( v3 )
    goto LABEL_8;
  memset(*a2, 0, 0x238uLL);
  *(_DWORD *)*a2 |= 8u;
LABEL_4:
  *(_DWORD *)*a2 |= 1u;
  return v3;
}
