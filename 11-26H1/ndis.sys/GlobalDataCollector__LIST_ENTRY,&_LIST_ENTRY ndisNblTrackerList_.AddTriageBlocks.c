/*
 * XREFs of ?AddTriageBlocks@?$GlobalDataCollector@U_LIST_ENTRY@@$1?ndisNblTrackerList@@3U1@A@@SAXPEAXPEAVTriageDataArray@@PEBUBugcheckParameters@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AddDataBlock@TriageDataArray@@QEAA_NPEAX_K@Z
 */

bool __fastcall GlobalDataCollector<_LIST_ENTRY,&_LIST_ENTRY ndisNblTrackerList>::AddTriageBlocks(
        __int64 a1,
        TriageDataArray *a2)
{
  return TriageDataArray::AddDataBlock(a2, (char *)&ndisNblTrackerList, (void *)0x10);
}
