/*
 * XREFs of IopUncacheInterfaceInformation
 * Callers:
 *     IopDestroyDeviceNode
 *     IopRemoveDevice
 *     PipProcessStartPhase1
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExFreePoolWithTag
 *     KeLeaveCriticalRegion
 *     KeReleaseSemaphore
 *     KeWaitForSingleObject
 */

void __fastcall IopUncacheInterfaceInformation(_QWORD *a1, int a2)
{
  struct _KTHREAD *CurrentThread; // rax
  _QWORD *v5; // r14
  _QWORD *v6; // rdi
  _QWORD *v7; // rdi
  _QWORD *v8; // rsi
  __int64 *v9; // rbp
  void *v10; // r12
  __int64 *v11; // rsi
  void *v12; // rbp

  if ( a2 )
  {
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    KeWaitForSingleObject(&PpRegistrySemaphore, DelayExecution, 0, 0, 0LL);
  }
  if ( a1 )
  {
    a1 = *(_QWORD **)(a1[39] + 40LL);
  }
  v5 = a1 + 61;
  v6 = (_QWORD *)a1[61];
  while ( v6 != v5 )
  {
    v11 = (__int64 *)v6[3];
    v12 = v6;
    if ( v11 )
    {
      guard_dispatch_icall_no_overrides(v11[1]);
      ExFreePoolWithTag(v11, 0);
    }
    v6 = (_QWORD *)*v6;
    ExFreePoolWithTag(v12, 0);
  }
  v7 = a1 + 63;
  v8 = (_QWORD *)a1[63];
  while ( v8 != v7 )
  {
    v9 = (__int64 *)v8[3];
    v10 = v8;
    if ( v9 )
    {
      guard_dispatch_icall_no_overrides(v9[1]);
      ExFreePoolWithTag(v9, 0);
    }
    v8 = (_QWORD *)*v8;
    ExFreePoolWithTag(v10, 0);
  }
  a1[62] = v5;
  *v5 = v5;
  a1[64] = v7;
  *v7 = v7;
  a1[65] = 0LL;
  if ( a2 )
  {
    KeReleaseSemaphore(&PpRegistrySemaphore, 0, 1, 0);
    KeLeaveCriticalRegion();
  }
}
