/*
 * XREFs of ?AddTriageBlocks@?$StructSliceDataCollector@U_NDIS_FILTER_BLOCK@@$0KA@$0LI@@@SAXPEAU_NDIS_FILTER_BLOCK@@PEAVTriageDataArray@@PEBUBugcheckParameters@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AddDataBlock@TriageDataArray@@QEAA_NPEAX_K@Z
 */

bool __fastcall StructSliceDataCollector<_NDIS_FILTER_BLOCK,160,184>::AddTriageBlocks(__int64 a1, TriageDataArray *a2)
{
  return TriageDataArray::AddDataBlock(a2, (char *)(a1 + 160), (void *)0x18);
}
