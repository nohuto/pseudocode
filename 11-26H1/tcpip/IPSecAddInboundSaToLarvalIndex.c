/*
 * XREFs of IPSecAddInboundSaToLarvalIndex @ 0x14027D99C
 * Callers:
 *     IPSecCreateLarvalInboundSa @ 0x14027D818 (IPSecCreateLarvalInboundSa.c)
 * Callees:
 *     WfpReportErrorIPSec @ 0x1400E0EDC (WfpReportErrorIPSec.c)
 *     IPSecInsertInHashTable @ 0x14027DE88 (IPSecInsertInHashTable.c)
 */

__int64 __fastcall IPSecAddInboundSaToLarvalIndex(__int64 a1, __int64 a2)
{
  __int64 v3; // rax
  __int64 v4; // rbx

  v3 = IPSecInsertInHashTable(a1, a2 + 64, qword_140230B08);
  v4 = v3;
  if ( v3 )
    WfpReportErrorIPSec(v3, (int)"IPSecAddInboundSaToLarvalIndex", 798);
  else
    *(_DWORD *)(a2 + 112) |= 8u;
  return v4;
}
