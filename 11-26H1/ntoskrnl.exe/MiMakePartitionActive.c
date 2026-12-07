/*
 * XREFs of MiMakePartitionActive
 * Callers:
 *     MiCreateNewSection
 *     MiCreatePagingFileMapPrepare
 *     MiInsertPageFileInList
 *     MmCreateProcessAddressSpace
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     MiChargeCommit
 *     MiIsPartitionCachingMemory
 *     MiReturnCommit
 *     MiSetSlabAllocatorPolicy
 *     SmCreatePartition
 */

__int64 __fastcall MiMakePartitionActive(__int64 a1)
{
  __int64 result; // rax
  KIRQL v3; // al
  KIRQL v4; // di
  __int64 v5; // rcx
  __int64 v6; // r9

  result = SmCreatePartition(*(_QWORD *)(a1 + 256));
  if ( (int)result >= 0 )
  {
    if ( (*(_DWORD *)(a1 + 4) & 0x10) == 0 )
    {
      return 0LL;
    }
    v3 = ExAcquireSpinLockExclusive(&dword_140E2EF40);
    v4 = v3;
    if ( (*(_DWORD *)(a1 + 4) & 0x10) == 0 )
    {
      if ( v3 == 17 )
      {
        ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140E2EF40);
      }
      else
      {
        ExReleaseSpinLockExclusive(&dword_140E2EF40, v3);
      }
      return 0LL;
    }
    if ( (unsigned int)MiIsPartitionCachingMemory(a1) )
    {
      if ( v4 == 17 )
      {
        ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140E2EF40);
      }
      else
      {
        ExReleaseSpinLockExclusive(&dword_140E2EF40, v4);
      }
      return 3221225659LL;
    }
    else
    {
      if ( (unsigned int)MiChargeCommit(v5, 50LL, 0LL, v6) )
      {
        *(_QWORD *)(a1 + 17280) = 50LL;
        if ( (ULONG_PTR *)a1 != &MiSystemPartition )
        {
          MiSetSlabAllocatorPolicy(a1);
        }
        _InterlockedAnd((volatile signed __int32 *)(a1 + 4), 0xFFFFFFEF);
        if ( v4 == 17 )
        {
          ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140E2EF40);
        }
        else
        {
          ExReleaseSpinLockExclusive(&dword_140E2EF40, v4);
        }
        MiReturnCommit(a1, 0x32uLL, 0);
        return 0LL;
      }
      if ( v4 == 17 )
      {
        ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140E2EF40);
      }
      else
      {
        ExReleaseSpinLockExclusive(&dword_140E2EF40, v4);
      }
      return 3221225773LL;
    }
  }
  return result;
}
