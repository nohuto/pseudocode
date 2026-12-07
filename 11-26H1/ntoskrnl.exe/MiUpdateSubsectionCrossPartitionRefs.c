/*
 * XREFs of MiUpdateSubsectionCrossPartitionRefs
 * Callers:
 *     MiDecrementSubsections
 *     MiDecrementSubsectionViewCount
 *     MiDeleteControlArea
 *     MiIncrementSubsectionViewCount
 *     MiMarkSubsectionsDynamic
 *     MiMarkSubsectionsStatic
 *     MiReferenceActiveSubsection
 *     MiReferenceSubsection
 *     MiReleaseSubsectionCharges
 *     MiRemoveViewsFromSection
 *     MiRemoveViewsFromSectionWithPfn
 *     MiUnmapViewSubsections
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusive
 */

void __fastcall MiUpdateSubsectionCrossPartitionRefs(__int64 *a1, int a2, __int16 a3)
{
  __int64 v3; // rbx
  KIRQL v4; // dl

  *((_DWORD *)a1 + 12) = a2 ^ (*((_DWORD *)a1 + 12) ^ a2) & 0xC0000000;
  if ( a2 == 0x3FFFFFFF )
  {
    v3 = *a1;
    if ( (a3 & 0x200) != 0 )
    {
      v4 = 17;
    }
    else
    {
      v4 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v3 + 72));
    }
    *(_DWORD *)(v3 + 56) |= 0x8000000u;
    if ( v4 != 17 )
    {
      ExReleaseSpinLockExclusive((PEX_SPIN_LOCK)(v3 + 72), v4);
    }
  }
}
