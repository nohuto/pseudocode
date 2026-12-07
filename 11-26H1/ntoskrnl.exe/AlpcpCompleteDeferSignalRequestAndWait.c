/*
 * XREFs of AlpcpCompleteDeferSignalRequestAndWait
 * Callers:
 *     AlpcpReceiveMessagePort
 * Callees:
 *     AlpcpLogUnwait
 *     AlpcpSignalAndWait
 *     KeLeaveCriticalRegionThread
 *     KeWaitForSingleObject
 */

__int64 __fastcall AlpcpCompleteDeferSignalRequestAndWait(
        __int64 a1,
        void *a2,
        __int64 a3,
        __int64 a4,
        LARGE_INTEGER *Timeout)
{
  KPROCESSOR_MODE v5; // di
  BOOLEAN v7; // bl
  unsigned int v8; // ebx
  struct _KTHREAD *CurrentThread; // rax

  v5 = a4;
  if ( _bittestandreset((signed __int32 *)(a1 + 48), 2u) )
  {
    return (unsigned int)AlpcpSignalAndWait(a1, a2, WrLpcReceive, a4, Timeout, 0);
  }
  else
  {
    v7 = (*(_DWORD *)(a1 + 48) & 0x200000) != 0;
    KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
    v8 = KeWaitForSingleObject(a2, WrLpcReceive, v5, v7, Timeout);
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    if ( AlpcpLogEnabled )
    {
      AlpcpLogUnwait(v8);
    }
  }
  return v8;
}
