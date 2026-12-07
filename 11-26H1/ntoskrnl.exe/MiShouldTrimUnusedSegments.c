/*
 * XREFs of MiShouldTrimUnusedSegments
 * Callers:
 *     MiCheckControlArea
 *     MiCommitPoolMemory
 *     MiComputeUnusedSegmentReduction
 *     MiFreeExcessSegments
 *     MmResourcesAvailable
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall MiShouldTrimUnusedSegments(ULONG_PTR *a1)
{
  unsigned __int64 v1; // r8

  if ( a1 )
  {
    v1 = a1[305];
  }
  else
  {
    v1 = qword_140E2CB98;
    a1 = &MiSystemPartition;
  }
  return v1 && v1 >> 12 > 3 * (a1[2931] / 0x64);
}
