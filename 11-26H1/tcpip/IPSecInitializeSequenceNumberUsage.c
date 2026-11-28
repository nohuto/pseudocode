/*
 * XREFs of IPSecInitializeSequenceNumberUsage @ 0x14026A5C8
 * Callers:
 *     IPSecUpdateLarvalInboundSa @ 0x14019BB94 (IPSecUpdateLarvalInboundSa.c)
 *     IPSecAddOutboundSa @ 0x140269BC0 (IPSecAddOutboundSa.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1400ABD40 (WfpPoolAllocNonPaged.c)
 *     WfpReportErrorIPSec @ 0x1400E0EDC (WfpReportErrorIPSec.c)
 *     IPsecInsertNewSeqRange @ 0x1402776A0 (IPsecInsertNewSeqRange.c)
 */

__int64 __fastcall IPSecInitializeSequenceNumberUsage(__int64 a1)
{
  __int64 inserted; // rbx
  _QWORD *v2; // rdi

  inserted = 0LL;
  if ( (*(_DWORD *)(a1 + 504) & 2) != 0 )
  {
    v2 = (_QWORD *)(a1 + 512);
    inserted = WfpPoolAllocNonPaged(16LL, 0x73697049u, (__int64 *)(a1 + 512));
    if ( inserted || (inserted = IPsecInsertNewSeqRange(*v2, *v2, 0LL)) != 0 )
      WfpReportErrorIPSec(inserted, (int)"IPSecInitializeSequenceNumberUsage", 3824);
  }
  return inserted;
}
