/*
 * XREFs of PfTAccessTracingStart
 * Callers:
 *     PfGetCompletedTrace
 *     PfpPowerActionStartScenarioTracingCallback
 *     PfTStart
 * Callees:
 *     MmGetDefaultPagePriority
 *     MmSetAccessLogging
 *     PfLockExclusiveAcquire
 *     PfLockExclusiveRelease
 *     PfpPartitionToParent
 */

void __fastcall PfTAccessTracingStart(__int64 a1, int a2)
{
  int v4; // ebx
  bool v5; // zf
  _QWORD *v6; // rbx
  int DefaultPagePriority; // eax

  PfLockExclusiveAcquire((struct _KTHREAD *)(a1 + 80));
  v4 = ~a2;
  v5 = (v4 & *(_DWORD *)(a1 + 76)) == 0;
  *(_DWORD *)(a1 + 76) &= v4;
  if ( v5 )
  {
    v6 = (_QWORD *)PfpPartitionToParent(a1);
    *(_DWORD *)(a1 + 760) = 256;
    DefaultPagePriority = MmGetDefaultPagePriority();
    MmSetAccessLogging(v6, 1, DefaultPagePriority);
    *(_BYTE *)(*v6 + 18617LL) = 1;
  }
  PfLockExclusiveRelease((volatile signed __int64 *)(a1 + 80));
}
