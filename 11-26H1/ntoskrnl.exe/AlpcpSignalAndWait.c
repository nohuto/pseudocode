/*
 * XREFs of AlpcpSignalAndWait
 * Callers:
 *     AlpcpCompleteDeferSignalRequestAndWait
 *     AlpcpReceiveSynchronousReply
 * Callees:
 *     AlpcpLogUnwait
 *     AlpcpQueueIoCompletionPort
 *     AlpcpReleaseDirectAttribute
 *     KeLeaveCriticalRegionThread
 *     KeReleaseSemaphore
 *     KeReleaseSemaphoreEx
 *     KeSetEvent
 *     KeWaitForSingleObject
 *     ObfDereferenceObject
 */

__int64 __fastcall AlpcpSignalAndWait(
        __int64 a1,
        void *a2,
        KWAIT_REASON a3,
        __int64 a4,
        LARGE_INTEGER *Timeout,
        unsigned __int8 a6)
{
  bool v6; // zf
  __int64 v8; // rcx
  KPROCESSOR_MODE v9; // di
  BOOLEAN v10; // r14
  __int64 v13; // rcx
  unsigned __int64 v14; // rcx
  NTSTATUS v15; // eax
  struct _KTHREAD *CurrentThread; // rcx
  unsigned int v17; // edi
  void *v18; // rcx
  char v20; // al

  v6 = (*(_DWORD *)(a1 + 48) & 0x200000) == 0;
  v8 = *(_QWORD *)(a1 + 32);
  v9 = a4;
  v10 = !v6;
  if ( v8 )
  {
    if ( *(_BYTE *)(a1 + 56) )
    {
      AlpcpQueueIoCompletionPort(v8, *(_BYTE *)(a1 + 57), 1, 1, a6);
    }
    else
    {
      KeReleaseSemaphore(*(PRKSEMAPHORE *)(v8 + 248), 1, 1, 1u);
    }
  }
  else
  {
    v13 = *(_QWORD *)(a1 + 24);
    if ( v13 )
    {
      v20 = 5;
      if ( a6 )
      {
        v20 = 1;
      }
      KeReleaseSemaphoreEx((_KSEMAPHORE *)(v13 + 1304), 1, 1, a4, v20, 0LL);
    }
    else
    {
      v14 = *(_QWORD *)(a1 + 40);
      if ( (v14 & 1) != 0 )
      {
        if ( v14 >= 4 )
        {
          KeSetEvent((PRKEVENT)(v14 & 0xFFFFFFFFFFFFFFFCuLL), 0, 1u);
          AlpcpReleaseDirectAttribute(*(_QWORD *)(a1 + 40));
        }
        *(_QWORD *)(a1 + 40) = 0LL;
      }
    }
  }
  KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  v15 = KeWaitForSingleObject(a2, a3, v9, v10, Timeout);
  CurrentThread = KeGetCurrentThread();
  v17 = v15;
  --CurrentThread->KernelApcDisable;
  if ( AlpcpLogEnabled )
  {
    AlpcpLogUnwait(v15);
  }
  v18 = *(void **)(a1 + 32);
  if ( v18 )
  {
    ObfDereferenceObject(v18);
  }
  return v17;
}
