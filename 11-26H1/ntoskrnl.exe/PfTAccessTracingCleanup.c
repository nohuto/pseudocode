/*
 * XREFs of PfTAccessTracingCleanup
 * Callers:
 *     PfpPowerActionStartScenarioTracingCallback
 *     PfTCleanup
 *     PfTTraceListAdd
 * Callees:
 *     ExWaitForRundownProtectionRelease
 *     MmFreeAccessPfnBuffer
 *     MmGetDefaultPagePriority
 *     MmSetAccessLogging
 *     PfLockExclusiveAcquire
 *     PfLockExclusiveRelease
 *     PfpPartitionDereferenceParent
 *     PfpPartitionReferenceParentSafe
 *     PfTAccessTracingInitialize
 *     RtlpInterlockedFlushSList
 */

void __fastcall PfTAccessTracingCleanup(__int64 a1, int a2, char a3)
{
  char v6; // r15
  _QWORD *v7; // rdi
  int v8; // ebp
  int DefaultPagePriority; // eax
  PSLIST_ENTRY v10; // rbx
  _QWORD *p_Next; // rcx

  v6 = a2 == 4;
  v7 = (_QWORD *)PfpPartitionReferenceParentSafe((__int64 *)a1);
  PfLockExclusiveAcquire((struct _KTHREAD *)(a1 + 80));
  *(_DWORD *)(a1 + 76) |= a2;
  v8 = a3 & 1;
  if ( !v8 )
  {
    DefaultPagePriority = MmGetDefaultPagePriority();
    MmSetAccessLogging(v7, 0, DefaultPagePriority);
  }
  *(_DWORD *)(a1 + 760) = 0;
  ExWaitForRundownProtectionRelease((PEX_RUNDOWN_REF)(a1 + 728));
  v10 = RtlpInterlockedFlushSList((PSLIST_HEADER)(a1 + 768));
  while ( v10 )
  {
    p_Next = &v10->Next;
    v10 = v10->Next;
    MmFreeAccessPfnBuffer(p_Next, v6);
  }
  if ( !v8 )
  {
    *(_BYTE *)(*v7 + 18617LL) = 0;
  }
  PfTAccessTracingInitialize(a1, 1);
  PfLockExclusiveRelease((volatile signed __int64 *)(a1 + 80));
  if ( v7 )
  {
    PfpPartitionDereferenceParent((__int64)v7);
  }
}
