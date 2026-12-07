/*
 * XREFs of ExpWorkerFactoryManagerThread
 * Callers:
 *     <none>
 * Callees:
 *     ExpTryEnterWorkerFactoryAwayMode
 *     ExpWorkerFactoryCheckCreate
 *     ExpWorkerFactoryDeferredThreadCreation
 *     KeAcquireInStackQueuedSpinLock
 *     KeRegisterObjectNotification
 *     KeReleaseInStackQueuedSpinLock
 *     KeRemoveQueueEx
 *     KeTimeOutQueueWaiters
 *     ObfDereferenceObjectWithTag
 */

void __fastcall __noreturn ExpWorkerFactoryManagerThread(PVOID StartContext)
{
  PLIST_ENTRY v1; // rbx
  int Flink; // ecx
  _LIST_ENTRY *v3; // rcx
  struct _LIST_ENTRY *v4; // rdi
  unsigned int Blink; // eax
  unsigned int v6; // r8d
  char v7; // di
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-28h] BYREF
  PLIST_ENTRY EntryArray; // [rsp+68h] [rbp+10h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  while ( 1 )
  {
    while ( 1 )
    {
      while ( 1 )
      {
        EntryArray = 0LL;
        KeRemoveQueueEx(&ExpWorkerFactoryManagerQueue, 0, 0, 0LL, &EntryArray, 1u);
        v1 = EntryArray;
        if ( EntryArray != (PLIST_ENTRY)&ExpWorkerFactoryThreadCreationBlock )
        {
          break;
        }
        ExpWorkerFactoryDeferredThreadCreation();
        KeRegisterObjectNotification(
          (__int64)&ExpWorkerFactoryThreadCreationTimer,
          (__int64)&ExpWorkerFactoryManagerQueue,
          (__int64)&ExpWorkerFactoryThreadCreationBlock);
      }
      if ( LODWORD(EntryArray[3].Flink) )
      {
        break;
      }
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)EntryArray[-38].Blink, &LockHandle);
      Flink = (int)v1[-13].Flink;
      LODWORD(v1[-13].Flink) = Flink & 0xFFFFFBFF;
      if ( (Flink & 0x200) != 0 && ExpTryEnterWorkerFactoryAwayMode(&v1[-39].Blink) )
      {
        ExpWorkerFactoryCheckCreate((ULONG_PTR)&v1[-39].Blink, &LockHandle, 0);
      }
      else
      {
        KeReleaseInStackQueuedSpinLock(&LockHandle);
      }
      v3 = (PLIST_ENTRY)((char *)v1 - 616);
LABEL_18:
      ObfDereferenceObjectWithTag(v3, 'tlfD');
    }
    v4 = EntryArray[-34].Flink;
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v4, &LockHandle);
    if ( !LODWORD(v1[-10].Flink) )
    {
      Blink = (unsigned int)v1[-12].Blink;
      v6 = (unsigned int)v1[-11].Flink;
      if ( v6 > Blink )
      {
        KeTimeOutQueueWaiters((__int64)v4->Blink, -(__int64)v1[-28].Flink, v6 - Blink);
      }
    }
    if ( BYTE1(v4[2].Flink) )
    {
      v7 = 1;
    }
    else
    {
      v7 = 0;
      KeRegisterObjectNotification((__int64)&v1[-9].Blink, (__int64)&ExpWorkerFactoryManagerQueue, (__int64)v1);
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( v7 )
    {
      v3 = v1 - 35;
      goto LABEL_18;
    }
  }
}
