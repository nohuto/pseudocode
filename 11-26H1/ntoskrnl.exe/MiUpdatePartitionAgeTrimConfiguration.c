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

void __fastcall MiUpdatePartitionAgeTrimConfiguration(__int64 a1)
{
  unsigned __int64 v2; // rdi
  KIRQL v3; // al
  LONG *v4; // rcx

  if ( (ULONG_PTR *)a1 == &MiSystemPartition )
  {
    v2 = MiPagesInChildPartitions();
    v3 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 272));
    if ( *(_QWORD *)(a1 + 22288) <= v2 )
    {
      *(_QWORD *)(a1 + 18608) = -1LL;
    }
    else if ( *(_QWORD *)(a1 + 18608) != v2 )
    {
      *(_QWORD *)(a1 + 18608) = v2;
      *(_BYTE *)(a1 + 12) = 1;
    }
    v4 = (LONG *)(a1 + 272);
    if ( v3 == 17 )
    {
      ExReleaseSpinLockExclusiveFromDpcLevel(v4);
    }
    else
    {
      ExReleaseSpinLockExclusive(v4, v3);
    }
  }
  if ( *(_BYTE *)(a1 + 12) )
  {
    MiInitializeWorkingSetManagerParameters(a1);
  }
}
