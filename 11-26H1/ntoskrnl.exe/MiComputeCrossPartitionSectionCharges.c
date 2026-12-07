/*
 * XREFs of MiComputeCrossPartitionSectionCharges
 * Callers:
 *     MiDecrementSubsections
 *     MiDecrementSubsectionViewCount
 *     MiReferenceActiveSubsection
 *     MiReleaseControlAreaCharges
 *     MiRemoveViewsFromSection
 *     MiRemoveViewsFromSectionWithPfn
 *     MiUnmapViewSubsections
 * Callees:
 *     MiGetCommittedPages
 */

__int64 __fastcall MiComputeCrossPartitionSectionCharges(__int64 *a1)
{
  __int64 v2; // rcx
  int v3; // eax

  v2 = *a1;
  v3 = *(_DWORD *)(v2 + 56);
  if ( (v3 & 0x20) != 0 )
  {
    return *(_QWORD *)(v2 + 120);
  }
  if ( (v3 & 0x80u) != 0 )
  {
    return (unsigned int)(*((_DWORD *)a1 + 11) - *((_DWORD *)a1 + 13));
  }
  return MiGetCommittedPages((_QWORD *)v2);
}
