/*
 * XREFs of MiControlAreaExemptFromCrossPartitionCharges
 * Callers:
 *     MiControlAreaRequiresCharge
 *     MiDecrementSubsections
 *     MiDecrementSubsectionViewCount
 *     MiIncrementSubsectionViewCount
 *     MiReferenceActiveSubsection
 *     MiReferenceSubsection
 *     MiRemoveViewsFromSection
 *     MiRemoveViewsFromSectionWithPfn
 *     MiUnmapViewSubsections
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall MiControlAreaExemptFromCrossPartitionCharges(__int64 a1)
{
  if ( (*(_DWORD *)(a1 + 56) & 0x30000000) == 0x10000000 )
  {
    return 1LL;
  }
  if ( *(_QWORD *)(a1 + 64) )
  {
    return 0LL;
  }
  return (*(_DWORD *)(a1 + 92) & 0x10000) != 0;
}
