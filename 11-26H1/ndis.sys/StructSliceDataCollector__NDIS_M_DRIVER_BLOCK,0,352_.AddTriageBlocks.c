/*
 * XREFs of ?AddTriageBlocks@?$StructSliceDataCollector@U_NDIS_M_DRIVER_BLOCK@@$0A@$0BGA@@@SAXPEAU_NDIS_M_DRIVER_BLOCK@@PEAVTriageDataArray@@PEBUBugcheckParameters@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AddDataBlock@TriageDataArray@@QEAA_NPEAX_K@Z
 */

bool __fastcall StructSliceDataCollector<_NDIS_M_DRIVER_BLOCK,0,352>::AddTriageBlocks(char *a1, TriageDataArray *this)
{
  return TriageDataArray::AddDataBlock(this, a1, (void *)0x160);
}
