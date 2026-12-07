/*
 * XREFs of MiInitializeQuotaTracker
 * Callers:
 *     MiAllocateChildVads
 *     MiAllocateDataVad
 *     MiAllocateImageVad
 *     MiAllocateNewSubAllocatedRegion
 *     MiAllocateSplitVads
 *     MiAllocateVad
 *     MiMapLockedPagesInUserSpace
 *     MiMapViewOfPhysicalSection
 *     MiReserveUserMemoryPrepare
 *     MiWaitForVadDeletion
 * Callees:
 *     <none>
 */

void __fastcall MiInitializeQuotaTracker(_BYTE *a1, unsigned __int8 a2, char a3)
{
  *a1 = (a2 >> 4) | a3 & 0xF0;
}
