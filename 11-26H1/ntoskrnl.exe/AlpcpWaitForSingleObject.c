/*
 * XREFs of AlpcpWaitForSingleObject
 * Callers:
 *     AlpcpReceiveMessagePort
 *     AlpcpReceiveSynchronousReply
 * Callees:
 *     AlpcpLogUnwait
 *     KeLeaveCriticalRegionThread
 *     KeWaitForSingleObject
 */

__int64 __fastcall AlpcpWaitForSingleObject(
        PVOID Object,
        KWAIT_REASON WaitReason,
        KPROCESSOR_MODE a3,
        BOOLEAN a4,
        PLARGE_INTEGER Timeout)
{
  unsigned int v9; // ebx
  struct _KTHREAD *CurrentThread; // rax

  KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  v9 = KeWaitForSingleObject(Object, WaitReason, a3, a4, Timeout);
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  if ( AlpcpLogEnabled )
  {
    AlpcpLogUnwait(v9);
  }
  return v9;
}
