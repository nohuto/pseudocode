/*
 * XREFs of ExSwapinWorkerThreads
 * Callers:
 *     ExShutdownSystem
 *     PopTransitionSystemPowerStateEx
 *     PopUnlockAfterSleepWorker
 * Callees:
 *     ExAcquireFastMutex
 *     KeInitializeApc
 *     KeInitializeEvent
 *     KeInsertQueueApc
 *     KeReleaseGuardedMutex
 *     KeRemoveQueueApc
 *     KeSetKernelStackSwapEnable
 *     KeWaitForSingleObject
 *     memset_0
 *     ObfDereferenceObject
 *     PoDelistPowerStateTransitionBlocker
 *     PoPushPowerStateTransitionRecord
 *     PsGetNextPartitionUnsafe
 *     PsGetNextProcessThread
 *     PsReferencePartitionSystemProcess
 */

void __fastcall ExSwapinWorkerThreads(BOOLEAN a1)
{
  struct _KTHREAD *CurrentThread; // r15
  _QWORD *i; // rcx
  _UNKNOWN **NextPartitionUnsafe; // rax
  __int64 v4; // r8
  struct _KLOCK_ENTRIES *v5; // r9
  _QWORD *v6; // r14
  struct _KTHREAD *j; // rdx
  struct _KTHREAD *NextProcessThread; // rax
  struct _KTHREAD *v9; // rdi
  int v10; // ebx
  signed __int32 v11[8]; // [rsp+0h] [rbp-89h] BYREF
  _KEVENT Event; // [rsp+40h] [rbp-49h] BYREF
  _BYTE v13[128]; // [rsp+60h] [rbp-29h] BYREF
  BOOLEAN Enable; // [rsp+F0h] [rbp+67h] BYREF
  PVOID Object; // [rsp+F8h] [rbp+6Fh] BYREF
  LARGE_INTEGER Timeout; // [rsp+100h] [rbp+77h] BYREF

  Enable = a1;
  memset_0(v13, 0, 0x58uLL);
  Object = 0LL;
  memset(&Event, 0, sizeof(Event));
  CurrentThread = KeGetCurrentThread();
  Timeout.QuadPart = -100000000LL;
  KeInitializeEvent(&Event, SynchronizationEvent, 0);
  ExAcquireFastMutex(&ExpWorkerSwapinMutex);
  ExpWorkersCanSwap = Enable;
  _InterlockedOr(v11, 0);
  for ( i = 0LL; ; i = v6 )
  {
    NextPartitionUnsafe = PsGetNextPartitionUnsafe(i);
    v6 = NextPartitionUnsafe;
    if ( !NextPartitionUnsafe )
    {
      break;
    }
    if ( (int)PsReferencePartitionSystemProcess((__int64)NextPartitionUnsafe, &Object, v4, v5) >= 0 )
    {
      for ( j = 0LL; ; j = v9 )
      {
        NextProcessThread = (struct _KTHREAD *)PsGetNextProcessThread((__int64)Object, j);
        v9 = NextProcessThread;
        if ( !NextProcessThread )
        {
          break;
        }
        if ( (*((_DWORD *)&NextProcessThread[1].SwapListEntry + 3) & 1) != 0 )
        {
          if ( NextProcessThread == CurrentThread )
          {
            KeSetKernelStackSwapEnable(Enable);
          }
          else
          {
            KeInitializeApc(
              (__int64)v13,
              (__int64)NextProcessThread,
              0,
              (__int64)ExpSetSwappingKernelApc,
              0LL,
              0LL,
              0,
              (__int64)&Enable);
            if ( (unsigned __int8)KeInsertQueueApc((__int64)v13, (__int64)&Event, 0LL, 3) )
            {
              if ( KeWaitForSingleObject(&Event, Executive, 0, 0, &Timeout) == STATUS_TIMEOUT
                && !KeRemoveQueueApc((__int64)v13) )
              {
                v10 = PoPushPowerStateTransitionRecord(Object, v9);
                KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
                if ( v10 >= 0 )
                {
                  PoDelistPowerStateTransitionBlocker();
                }
              }
            }
          }
        }
      }
      ObfDereferenceObject(Object);
    }
  }
  KeReleaseGuardedMutex(&ExpWorkerSwapinMutex);
}
