/*
 * XREFs of KeModifySystemAllowedCpuSets
 * Callers:
 *     KiInitializeReservedCpuSets
 *     NtSetSystemInformation
 * Callees:
 *     KiAcquireCpuPartitionLock
 *     KiModifySystemAllowedCpuSetsWithLock
 *     KiReleaseCpuPartitionLock
 */

__int64 __fastcall KeModifySystemAllowedCpuSets(unsigned int a1, __int64 a2, __int64 a3, int a4, unsigned __int8 a5)
{
  unsigned int v8; // ebx

  a5 = 0;
  KiAcquireCpuPartitionLock(KiSystemCpuPartition, &a5);
  v8 = KiModifySystemAllowedCpuSetsWithLock(a1, a2, 0LL, a4, 0);
  KiReleaseCpuPartitionLock(KiSystemCpuPartition, a5);
  return v8;
}
