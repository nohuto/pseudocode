/*
 * XREFs of MiRemovePhysicalMemoryBatchComplete
 * Callers:
 *     MiInsertPartitionPages
 *     MiRemoveMdlPages
 * Callees:
 *     IoUpdateDumpPhysicalRanges
 *     KeInvalidateAllCaches
 *     MiFlushEntireTbDueToAttributeChange
 */

_QWORD *MiRemovePhysicalMemoryBatchComplete()
{
  MiFlushEntireTbDueToAttributeChange();
  ++dword_140E2DAEC;
  KeInvalidateAllCaches();
  return IoUpdateDumpPhysicalRanges();
}
