/*
 * XREFs of MmSetMemoryPriorityProcess
 * Callers:
 *     NtSetInformationProcess
 *     PspComputeQuantumAndPriority
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 */

void __fastcall MmSetMemoryPriorityProcess(__int64 a1, char a2)
{
  LONG *v4; // rsi
  KIRQL v5; // al

  v4 = (LONG *)(*((_QWORD *)qword_140E2EF88 + *(unsigned __int16 *)(a1 + 1198)) + 21384LL);
  v5 = ExAcquireSpinLockExclusive(v4);
  *(_BYTE *)(a1 + 1210) = a2;
  if ( v5 == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(v4);
  }
  else
  {
    ExReleaseSpinLockExclusive(v4, v5);
  }
}
