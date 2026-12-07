/*
 * XREFs of MiInitializeHugePfnDatabase
 * Callers:
 *     MiCreateHugeIoRanges
 *     MiHotAddHugeRange
 *     MiInsertPartitionPages
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExAllocatePoolMm
 *     ExFreePoolWithTag
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 */

__int64 MiInitializeHugePfnDatabase()
{
  KIRQL v0; // bl
  PVOID PoolMm; // rdi
  PVOID v3; // rcx

  v0 = ExAcquireSpinLockExclusive(&dword_140E2F000);
  if ( !qword_140E2EFC0 )
  {
    PoolMm = ExAllocatePoolMm(
               64LL,
               0x100000LL,
               1883793741LL,
               KeGetCurrentPrcb()->SchedulerSubNode->Affinity.Reserved[0] | 0x80000000);
    if ( !PoolMm )
    {
      if ( v0 == 17 )
      {
        ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140E2F000);
      }
      else
      {
        ExReleaseSpinLockExclusive(&dword_140E2F000, v0);
      }
      return 0LL;
    }
    v3 = ExAllocatePoolMm(
           64LL,
           0x2000000LL,
           1883793741LL,
           KeGetCurrentPrcb()->SchedulerSubNode->Affinity.Reserved[0] | 0x80000000);
    if ( !v3 )
    {
      if ( v0 == 17 )
      {
        ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140E2F000);
      }
      else
      {
        ExReleaseSpinLockExclusive(&dword_140E2F000, v0);
      }
      ExFreePoolWithTag(PoolMm, 0);
      return 0LL;
    }
    qword_140E2EFC8 = (__int64)PoolMm;
    qword_140E2EFB8 = (__int64)PoolMm + 0x80000;
    qword_140E2EFB0 = 0x400000LL;
    qword_140E2EFC0 = (__int64)v3;
  }
  if ( v0 == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140E2F000);
  }
  else
  {
    ExReleaseSpinLockExclusive(&dword_140E2F000, v0);
  }
  return 1LL;
}
