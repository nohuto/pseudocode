/*
 * XREFs of CcQueueLazyWriteScanThread
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     CcAdjustWriteBehindThreadPoolIfNeeded
 *     CcAllocateWorkQueueEntry
 *     CcDereferencePartition
 *     CcIsLazyWriteScanQueuedInternal
 *     CcNotifyExternalCachesInternal
 *     CcPostWorkQueue
 *     CcSetLazyWriteScanQueuedInternal
 *     KeAcquireInStackQueuedSpinLock
 *     KeReleaseInStackQueuedSpinLock
 *     KeWaitForMultipleObjects
 *     KeWaitForSingleObject
 */

void __fastcall CcQueueLazyWriteScanThread(_QWORD *StartContext)
{
  _BYTE *v1; // r15
  char *v2; // r12
  KSPIN_LOCK *v3; // r13
  int v4; // ebx
  char v6; // si
  NTSTATUS v7; // eax
  int v8; // eax
  int v9; // eax
  int v10; // eax
  int v11; // eax
  signed __int64 v12; // rax
  signed __int64 v13; // rtt
  __int64 v14; // r14
  _QWORD *v15; // rdx
  _BYTE *v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // [rsp+40h] [rbp-C0h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+48h] [rbp-B8h] BYREF
  PVOID Object[6]; // [rsp+60h] [rbp-A0h] BYREF
  struct _KWAIT_BLOCK WaitBlockArray; // [rsp+90h] [rbp-70h] BYREF

  v19 = 0LL;
  v1 = StartContext + 123;
  Object[2] = StartContext + 123;
  Object[0] = StartContext + 110;
  v2 = (char *)(StartContext + 166);
  Object[5] = StartContext + 166;
  Object[1] = StartContext + 113;
  v3 = StartContext + 96;
  v4 = 0;
  Object[3] = StartContext + 116;
  Object[4] = StartContext + 119;
  v6 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
LABEL_2:
  v7 = KeWaitForMultipleObjects(6u, Object, WaitAny, WrFreePage, 0, 0, 0LL, &WaitBlockArray);
  if ( !v7 )
  {
    v4 = 1;
    v6 = 1;
    goto LABEL_16;
  }
  v8 = v7 - 1;
  if ( !v8 )
  {
    v4 = 2;
    goto LABEL_11;
  }
  v9 = v8 - 1;
  if ( !v9 )
  {
    v4 = 4;
    goto LABEL_16;
  }
  v10 = v9 - 1;
  if ( !v10 )
  {
    v4 = 8;
    goto LABEL_11;
  }
  v11 = v10 - 1;
  if ( !v11 )
  {
    v4 = 16;
LABEL_11:
    v6 = 1;
    goto LABEL_16;
  }
  if ( v11 == 1 || !v4 )
  {
    return;
  }
  v6 = 0;
LABEL_16:
  _m_prefetchw(StartContext + 162);
  v12 = StartContext[162];
  while ( (unsigned __int64)(v12 + 1) > 1 )
  {
    v13 = v12;
    v12 = _InterlockedCompareExchange64(StartContext + 162, v12 + 1, v12);
    if ( v13 == v12 )
    {
      v14 = StartContext[16];
      if ( !v14 )
      {
        KeBugCheckEx(0x34u, 0x7B1uLL, 0xFFFFFFFFC0000420uLL, 0LL, 0LL);
      }
      if ( CcNumberOfExternalCaches )
      {
        if ( (__int64 *)CcExternalCacheList != &CcExternalCacheList )
        {
          v15 = (_QWORD *)*((_QWORD *)PspSystemPartition + 1);
          if ( StartContext == v15 )
          {
            CcNotifyExternalCachesInternal(v4, (__int64)v15, 0LL);
          }
        }
      }
      CcAdjustWriteBehindThreadPoolIfNeeded((__int64)StartContext, v6);
      KeAcquireInStackQueuedSpinLock(v3, &LockHandle);
      if ( CcIsLazyWriteScanQueuedInternal(v1, v4) )
      {
LABEL_27:
        KeReleaseInStackQueuedSpinLock(&LockHandle);
      }
      else
      {
        CcSetLazyWriteScanQueuedInternal(v16, v4, 1);
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        if ( (int)CcAllocateWorkQueueEntry((__int64)StartContext, 0LL, v14, &v19) < 0 )
        {
          ++CcDbgNumberOfFailedWorkQueueEntryAllocations;
          KeAcquireInStackQueuedSpinLock(v3, &LockHandle);
          *((_BYTE *)StartContext + 1049) = 0;
          CcSetLazyWriteScanQueuedInternal(v1, v4, 0);
          goto LABEL_27;
        }
        v17 = v19;
        v18 = 72LL;
        *(_DWORD *)(v19 + 128) = 3;
        if ( v4 != 8 )
        {
          v18 = 104LL;
        }
        *(_DWORD *)(v17 + 16) = v4;
        CcPostWorkQueue((__int64 *)v17, v14 + v18);
      }
      v6 = 0;
      CcDereferencePartition((__int64)StartContext);
      goto LABEL_2;
    }
  }
  if ( v12 )
  {
    __fastfail(0xEu);
  }
  KeWaitForSingleObject(v2, Executive, 0, 0, 0LL);
}
