/*
 * XREFs of MiGetControlAreaPartition
 * Callers:
 *     MiAllocatePerSessionProtos
 *     MiAllocateVirtualMemory
 *     MiChargeSegmentCommit
 *     MiChargeSubsectionProtos
 *     MiCreateFileOnlyPfns
 *     MiCreateImageOrDataSection
 *     MiDeleteExtendSubsections
 *     MiFreeInitializationCode
 *     MiPfPrepareReadList
 *     MiPfPrepareSequentialReadList
 *     MiQueryMemoryRegionInfo
 *     MiSegmentDelete
 *     MiWalkEntireImage
 * Callees:
 *     <none>
 */

__int64 __fastcall MiGetControlAreaPartition(__int64 a1)
{
  return *((_QWORD *)qword_140E2EF88 + (*(_DWORD *)(a1 + 60) & 0x3FF));
}
