/*
 * XREFs of ExpWorkerFactoryDeferredThreadCreation
 * Callers:
 *     ExpWorkerFactoryManagerThread
 * Callees:
 *     ExpWorkerFactoryCheckCreate
 *     KeAcquireInStackQueuedSpinLock
 *     ObfDereferenceObjectWithTag
 *     RtlpInterlockedFlushSList
 */

LONG_PTR ExpWorkerFactoryDeferredThreadCreation()
{
  LONG_PTR result; // rax
  _QWORD *v1; // rsi
  ULONG_PTR v2; // rbx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  ExpWorkerFactoryThreadCreationState = 0;
  result = (LONG_PTR)RtlpInterlockedFlushSList(&ExpWorkerFactoryThreadCreationList);
  v1 = (_QWORD *)result;
  if ( result )
  {
    do
    {
      v2 = (ULONG_PTR)v1;
      v1 = (_QWORD *)*v1;
      KeAcquireInStackQueuedSpinLock(*(PKSPIN_LOCK *)(v2 + 16), &LockHandle);
      *(_DWORD *)(v2 + 408) &= ~8u;
      ExpWorkerFactoryCheckCreate(v2, &LockHandle, 1);
      result = ObfDereferenceObjectWithTag((PVOID)v2, 'tlfD');
    }
    while ( v1 );
  }
  return result;
}
