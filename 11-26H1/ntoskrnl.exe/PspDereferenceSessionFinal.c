/*
 * XREFs of PspDereferenceSessionFinal
 * Callers:
 *     PsDereferenceSession
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExpWnfDeleteScopeById
 *     KeLeaveCriticalRegion
 *     KeSetEvent
 *     ObCloseHandle
 *     ObfDereferenceObjectWithTag
 *     PspMarkSessionDeletePending
 *     PspSessionUnlinkProcess
 */

void PspDereferenceSessionFinal()
{
  _KPROCESS *Process; // rdi
  __int64 CycleTime; // rbx
  struct _KTHREAD *CurrentThread; // rax
  __int64 v3; // rcx
  void *v4; // rcx
  int v5; // [rsp+30h] [rbp+8h] BYREF

  Process = KeGetCurrentThread()->ApcState.Process;
  CycleTime = Process[1].CycleTime;
  PspMarkSessionDeletePending(CycleTime);
  if ( *(_QWORD *)(CycleTime + 40) )
  {
    KeSetEvent(*(PRKEVENT *)(CycleTime + 32), 1, 0);
    ObCloseHandle(*(HANDLE *)(CycleTime + 40), 0);
  }
  if ( *(_QWORD *)(CycleTime + 120) > 1uLL )
  {
    guard_dispatch_icall_no_overrides(0LL);
  }
  v5 = *(_DWORD *)(CycleTime + 8);
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  ExpWnfDeleteScopeById(1LL, &v5, 4u);
  KeLeaveCriticalRegion();
  if ( Process[1].ReadyListHead.Flink )
  {
    PspSessionUnlinkProcess(v3, (__int64)Process);
    Process[1].ReadyListHead.Flink = 0LL;
  }
  v4 = *(void **)(CycleTime + 160);
  if ( v4 )
  {
    ObfDereferenceObjectWithTag(v4, 'sSmM');
  }
  *(_QWORD *)(CycleTime + 160) = 0LL;
}
