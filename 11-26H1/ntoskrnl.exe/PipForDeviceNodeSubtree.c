/*
 * XREFs of PipForDeviceNodeSubtree
 * Callers:
 *     PiMarkDeviceTreeForReenumeration
 *     PiProfileUpdateDeviceTreeWorker
 *     PnpDiagRundownRegisterCallback
 *     PnpGetSystemPdoList
 *     PpDevCfgProcessDevices
 *     PpProcessClearProblem
 *     PpSystemHiveLimitCallback
 * Callees:
 *     ExAcquireResourceSharedLite
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegion
 *     PipForAllDeviceNodesCallback
 */

__int64 __fastcall PipForDeviceNodeSubtree(__int64 a1, __int64 a2, __int64 a3)
{
  struct _KTHREAD *CurrentThread; // rax
  _QWORD *v5; // rbx
  int i; // edi
  __int64 v7; // rcx
  _QWORD v9[3]; // [rsp+20h] [rbp-18h] BYREF

  v9[0] = a2;
  v9[1] = a3;
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  ExAcquireResourceSharedLite(&IopDeviceTreeLock, 1u);
  v5 = *(_QWORD **)(a1 + 8);
  for ( i = 0; v5 && i >= 0; i = PipForAllDeviceNodesCallback(v7, (__int64)v9) )
  {
    v7 = (__int64)v5;
    v5 = (_QWORD *)*v5;
  }
  ExReleaseResourceLite(&IopDeviceTreeLock);
  KeLeaveCriticalRegion();
  return (unsigned int)i;
}
