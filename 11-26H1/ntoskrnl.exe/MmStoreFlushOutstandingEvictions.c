/*
 * XREFs of MmStoreFlushOutstandingEvictions
 * Callers:
 *     MiStoreDeletePartition
 *     SmStoreCompressionStart
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeResetEvent
 *     KeSetEvent
 *     KeWaitForSingleObject
 */

NTSTATUS __fastcall MmStoreFlushOutstandingEvictions(_QWORD *a1)
{
  __int64 v1; // rbx
  LONG *v2; // rdi
  KIRQL v3; // si

  v1 = *a1;
  v2 = (LONG *)(*a1 + 1424LL);
  v3 = ExAcquireSpinLockExclusive(v2);
  if ( !*(_DWORD *)(v1 + 1328) )
  {
    KeResetEvent((PRKEVENT)(v1 + 1504));
  }
  ++*(_DWORD *)(v1 + 1328);
  if ( v3 == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(v2);
  }
  else
  {
    ExReleaseSpinLockExclusive(v2, v3);
  }
  KeSetEvent((PRKEVENT)(v1 + 1440), 0, 0);
  return KeWaitForSingleObject((PVOID)(v1 + 1504), WrKernel, 0, 0, 0LL);
}
