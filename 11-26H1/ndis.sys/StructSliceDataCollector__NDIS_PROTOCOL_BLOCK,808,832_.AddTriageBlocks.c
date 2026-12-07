/*
 * XREFs of ?AddTriageBlocks@?$StructSliceDataCollector@U_NDIS_PROTOCOL_BLOCK@@$0DCI@$0DEA@@@SAXPEAU_NDIS_PROTOCOL_BLOCK@@PEAVTriageDataArray@@PEBUBugcheckParameters@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AddDataBlock@TriageDataArray@@QEAA_NPEAX_K@Z
 */

bool __fastcall StructSliceDataCollector<_NDIS_PROTOCOL_BLOCK,808,832>::AddTriageBlocks(
        __int64 a1,
        TriageDataArray *a2)
{
  return TriageDataArray::AddDataBlock(a2, (char *)(a1 + 808), (void *)0x18);
}
