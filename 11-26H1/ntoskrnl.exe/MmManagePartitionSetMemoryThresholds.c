/*
 * XREFs of MmManagePartitionSetMemoryThresholds
 * Callers:
 *     NtManagePartition
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeSetEvent
 */

__int64 __fastcall MmManagePartitionSetMemoryThresholds(_QWORD *a1, __int64 a2)
{
  unsigned __int64 v3; // rax
  __int64 v4; // rdi
  LONG *v5; // rsi
  KIRQL v6; // al

  if ( *(_DWORD *)a2 )
  {
    return 3221225485LL;
  }
  v3 = *(_QWORD *)(a2 + 16);
  if ( v3 < *(_QWORD *)(a2 + 8) )
  {
    if ( v3 )
    {
      return 3221225485LL;
    }
  }
  v4 = *a1;
  v5 = (LONG *)(*a1 + 272LL);
  v6 = ExAcquireSpinLockExclusive(v5);
  *(_QWORD *)(v4 + 17008) = *(_QWORD *)(a2 + 8);
  *(_QWORD *)(v4 + 17016) = *(_QWORD *)(a2 + 16);
  *(_BYTE *)(v4 + 12) = 1;
  if ( v6 == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(v5);
  }
  else
  {
    ExReleaseSpinLockExclusive(v5, v6);
  }
  KeSetEvent((PRKEVENT)(v4 + 21360), 0, 0);
  return 0LL;
}
