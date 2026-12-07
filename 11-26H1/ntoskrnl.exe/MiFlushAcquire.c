/*
 * XREFs of MiFlushAcquire
 * Callers:
 *     MiCommitFileBackedSection
 *     MmFlushVirtualMemory
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     MiReferenceSubsection
 */

__int64 __fastcall MiFlushAcquire(__int64 a1, __int64 *a2, __int64 *a3)
{
  LONG *v3; // rbx
  KIRQL v7; // al
  KIRQL v8; // di

  v3 = (LONG *)(a1 + 72);
  v7 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 72));
  v8 = v7;
  if ( *(_QWORD *)(a1 + 40) == -1LL )
  {
    if ( v7 == 17 )
    {
      ExReleaseSpinLockExclusiveFromDpcLevel(v3);
    }
    else
    {
      ExReleaseSpinLockExclusive(v3, v7);
    }
    return 0LL;
  }
  else
  {
    if ( a2 )
    {
      MiReferenceSubsection(a2, 0LL);
      MiReferenceSubsection(a3, 0LL);
    }
    ++*(_QWORD *)(a1 + 40);
    if ( v8 == 17 )
    {
      ExReleaseSpinLockExclusiveFromDpcLevel(v3);
    }
    else
    {
      ExReleaseSpinLockExclusive(v3, v8);
    }
    return 1LL;
  }
}
