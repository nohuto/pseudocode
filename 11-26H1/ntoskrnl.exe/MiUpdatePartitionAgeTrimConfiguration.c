/*
 * XREFs of MiUpdatePartitionAgeTrimConfiguration
 * Callers:
 *     MiUpdatePartitionMemoryUsage
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     MiInitializeWorkingSetManagerParameters
 *     MiPagesInChildPartitions
 */

void __fastcall MiUpdatePartitionAgeTrimConfiguration(__int64 a1, __int64 a2)
{
  unsigned __int64 v3; // rdi
  KIRQL v4; // al
  LONG *v5; // rcx

  if ( (ULONG_PTR *)a1 == &MiSystemPartition )
  {
    v3 = MiPagesInChildPartitions(a1, a2);
    v4 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 272));
    if ( *(_QWORD *)(a1 + 22288) <= v3 )
    {
      *(_QWORD *)(a1 + 18608) = -1LL;
    }
    else if ( *(_QWORD *)(a1 + 18608) != v3 )
    {
      *(_QWORD *)(a1 + 18608) = v3;
      *(_BYTE *)(a1 + 12) = 1;
    }
    v5 = (LONG *)(a1 + 272);
    if ( v4 == 17 )
    {
      ExReleaseSpinLockExclusiveFromDpcLevel(v5);
    }
    else
    {
      ExReleaseSpinLockExclusive(v5, v4);
    }
  }
  if ( *(_BYTE *)(a1 + 12) )
  {
    MiInitializeWorkingSetManagerParameters(a1);
  }
}
