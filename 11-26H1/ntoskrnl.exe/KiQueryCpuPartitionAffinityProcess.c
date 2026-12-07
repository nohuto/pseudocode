/*
 * XREFs of KiQueryCpuPartitionAffinityProcess
 * Callers:
 *     KiUpdateProcessAvailableCpuState
 * Callees:
 *     KeAcquireSpinLockAtDpcLevel
 *     KeQueryCpuPartitionAffinityEx
 *     KxReleaseSpinLock
 *     memset_0
 *     RtlOrAffinityEx
 */

void __fastcall KiQueryCpuPartitionAffinityProcess(__int64 a1, struct _KAFFINITY_EX *a2)
{
  _QWORD **v4; // r15
  _QWORD *v5; // r14
  __int64 v6; // rbx

  memset_0(&a2->8, 0, 8LL * a2->Count);
  a2->Count = 1;
  KeGetCurrentIrql();
  v4 = (_QWORD **)(a1 + 432);
  v5 = *v4;
  if ( *v4 == v4 )
  {
    KeQueryCpuPartitionAffinityEx((struct _KAFFINITY_EX **)KiSystemCpuPartition, a2);
  }
  else
  {
    do
    {
      v6 = *(v5 - 3);
      v5 = (_QWORD *)*v5;
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v6 + 8));
      RtlOrAffinityEx(a2, *(struct _KAFFINITY_EX **)v6, (__int64)a2);
      KxReleaseSpinLock((PKSPIN_LOCK)(v6 + 8));
    }
    while ( v5 != v4 );
  }
}
