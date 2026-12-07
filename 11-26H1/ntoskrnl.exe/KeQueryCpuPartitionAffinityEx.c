/*
 * XREFs of KeQueryCpuPartitionAffinityEx
 * Callers:
 *     KiQueryCpuPartitionAffinityProcess
 *     KiUpdateSystemAvailableCpuState
 *     PspAllocateProcess
 * Callees:
 *     ?RtlpCopyAffinityEx@@YAXPEAU_KAFFINITY_EX@@G0@Z
 *     KiAcquireCpuPartitionLock
 *     KiReleaseCpuPartitionLock
 *     memset_0
 */

void __fastcall KeQueryCpuPartitionAffinityEx(struct _KAFFINITY_EX **a1, struct _KAFFINITY_EX *a2)
{
  size_t v3; // r8
  unsigned __int8 v5; // [rsp+30h] [rbp+8h] BYREF

  v3 = 8LL * a2->Count;
  v5 = 0;
  memset_0(&a2->8, 0, v3);
  a2->Count = 1;
  KiAcquireCpuPartitionLock((__int64)a1, &v5);
  RtlpCopyAffinityEx(a2, a2->Size, *a1);
  KiReleaseCpuPartitionLock((__int64)a1, v5);
}
