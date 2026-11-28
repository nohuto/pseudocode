/*
 * XREFs of IPSecInsertInHashTable @ 0x14027DE88
 * Callers:
 *     IPSecCreateNsConnentryInbound @ 0x14026CBD0 (IPSecCreateNsConnentryInbound.c)
 *     IPSecAddInboundSaToTrafficIndex @ 0x14026DD64 (IPSecAddInboundSaToTrafficIndex.c)
 *     IPSecAddOutboundSaToTrafficIndex @ 0x14026DE74 (IPSecAddOutboundSaToTrafficIndex.c)
 *     IPSecAddInboundSaToLarvalIndex @ 0x14027D99C (IPSecAddInboundSaToLarvalIndex.c)
 *     IPSecInsertSAIntoSPIIndex @ 0x14027DDDC (IPSecInsertSAIntoSPIIndex.c)
 * Callees:
 *     WfpRestructureHashtable @ 0x140014F20 (WfpRestructureHashtable.c)
 *     WfpHashtableInsert @ 0x140019060 (WfpHashtableInsert.c)
 *     WfpReportErrorIPSec @ 0x1400E0EDC (WfpReportErrorIPSec.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

__int64 __fastcall IPSecInsertInHashTable(__int64 a1, _RTL_DYNAMIC_HASH_TABLE_ENTRY *a2, int *a3)
{
  __int64 v5; // rax
  __int64 v6; // rax
  __int64 v7; // rbx

  v5 = (*((__int64 (**)(void))a3 + 1))() << gIPsecNumHashEntryBits;
  a2->Signature = v5;
  a2->Signature = v5 | *a3;
  v6 = WfpHashtableInsert(&gIPsecMasterHashTable, a2);
  v7 = v6;
  if ( v6 )
    WfpReportErrorIPSec(v6, (int)"IPSecInsertInHashTable", 192);
  else
    WfpRestructureHashtable(&gIPsecMasterHashTable);
  return v7;
}
