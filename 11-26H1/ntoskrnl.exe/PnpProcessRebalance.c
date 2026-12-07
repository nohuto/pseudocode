/*
 * XREFs of PnpProcessRebalance
 * Callers:
 *     PnpDeviceActionWorker
 * Callees:
 *     KeLeaveCriticalRegion
 *     KeReleaseSemaphore
 *     KeWaitForSingleObject
 *     ObfDereferenceObjectWithTag
 *     ObfReferenceObjectWithTag
 *     PiCollapseRebalanceRequests
 *     PipProcessDevNodeTree
 *     PnpRebalance
 */

__int64 __fastcall PnpProcessRebalance(__int64 a1)
{
  _QWORD *v2; // rcx
  _DWORD *v3; // rdi
  int v4; // ebx
  struct _KTHREAD *CurrentThread; // rax
  int v6; // ebx
  __int64 v8; // [rsp+50h] [rbp+8h] BYREF

  v8 = 0LL;
  v2 = *(_QWORD **)(a1 + 16);
  if ( v2 )
  {
    v3 = *(_DWORD **)(v2[39] + 40LL);
  }
  else
  {
    v3 = IopRootDeviceNode;
  }
  if ( (unsigned int)(v3[75] - 789) <= 1 )
  {
    ObfDereferenceObjectWithTag(v2, 'tlfD');
    return 3221225558LL;
  }
  else
  {
    v4 = *(_DWORD *)(a1 + 40);
    if ( !*(_BYTE *)(a1 + 28) && (v4 & 1) != 0 && PiCollapseRebalanceRequests(a1) )
    {
      v3 = IopRootDeviceNode;
    }
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    KeWaitForSingleObject(&PpRegistrySemaphore, DelayExecution, 0, 0, 0LL);
    v6 = PnpRebalance((ULONG_PTR)v3, 0LL, 0, v4);
    KeReleaseSemaphore(&PpRegistrySemaphore, 0, 1, 0);
    KeLeaveCriticalRegion();
    if ( v6 >= 0 )
    {
      LODWORD(v8) = 3;
      BYTE4(v8) = PnPBootDriversInitialized;
      ObfReferenceObjectWithTag(*((PVOID *)IopRootDeviceNode + 4), 'tlfD');
      return (unsigned int)PipProcessDevNodeTree((__int64)IopRootDeviceNode, a1, (__int64)&v8, 0LL, 0, 1u, 0);
    }
    return (unsigned int)v6;
  }
}
