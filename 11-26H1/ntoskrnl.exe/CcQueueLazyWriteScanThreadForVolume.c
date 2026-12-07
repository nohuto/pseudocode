/*
 * XREFs of CcQueueLazyWriteScanThreadForVolume
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     CcAllocateWorkQueueEntry
 *     CcIsLazyWriteScanQueuedInternal
 *     CcNotifyExternalCachesInternal
 *     CcPostWorkQueue
 *     CcPostWorkQueueSpecial
 *     CcSetLazyWriteScanQueuedInternal
 *     KeAcquireInStackQueuedSpinLock
 *     KeReleaseInStackQueuedSpinLock
 *     KeWaitForMultipleObjects
 */

void __fastcall CcQueueLazyWriteScanThreadForVolume(_QWORD *StartContext)
{
  int v2; // ebx
  _BYTE *v3; // r14
  _QWORD *v4; // r12
  _QWORD *v5; // r13
  KSPIN_LOCK *v6; // r15
  NTSTATUS v7; // eax
  int v8; // eax
  int v9; // eax
  __int64 v10; // rsi
  _BYTE *v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rdx
  int v15; // eax
  int v16; // eax
  int v17; // eax
  int v18; // edx
  __int64 v19; // [rsp+40h] [rbp-C0h]
  __int64 v20; // [rsp+48h] [rbp-B8h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-B0h] BYREF
  PVOID Object[7]; // [rsp+68h] [rbp-98h] BYREF
  struct _KWAIT_BLOCK WaitBlockArray; // [rsp+A0h] [rbp-60h] BYREF

  v20 = 0LL;
  v2 = 0;
  v19 = StartContext[4];
  Object[0] = StartContext + 102;
  v3 = StartContext + 115;
  Object[2] = StartContext + 115;
  Object[1] = StartContext + 105;
  v4 = StartContext + 156;
  Object[3] = StartContext + 108;
  v5 = StartContext + 158;
  Object[4] = StartContext + 111;
  v6 = (KSPIN_LOCK *)(v19 + 768);
  Object[5] = StartContext + 150;
  Object[6] = StartContext + 197;
  memset(&LockHandle, 0, sizeof(LockHandle));
  while ( 1 )
  {
    v7 = KeWaitForMultipleObjects(7u, Object, WaitAny, WrFreePage, 0, 0, 0LL, &WaitBlockArray);
    if ( !v7 )
    {
      v2 = 1;
      goto LABEL_6;
    }
    v8 = v7 - 1;
    if ( !v8 )
    {
      v2 = 2;
      goto LABEL_6;
    }
    v9 = v8 - 1;
    if ( v9 )
    {
      break;
    }
    v2 = 4;
LABEL_6:
    v10 = StartContext[8];
    if ( !v10 )
    {
      KeBugCheckEx(0x34u, 0x6B7uLL, 0xFFFFFFFFC0000420uLL, 0LL, 0LL);
    }
    if ( CcNumberOfExternalCaches && ((_QWORD *)*v4 != v4 || (_QWORD *)*v5 != v5) )
    {
      CcNotifyExternalCachesInternal(v2, v19, (__int64)StartContext);
    }
    KeAcquireInStackQueuedSpinLock(v6, &LockHandle);
    if ( CcIsLazyWriteScanQueuedInternal(v3, v2) )
    {
LABEL_20:
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
    else
    {
      CcSetLazyWriteScanQueuedInternal(v11, v2, 1);
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      if ( (int)CcAllocateWorkQueueEntry(v19, (__int64)StartContext, v10, &v20) < 0 )
      {
        ++CcDbgNumberOfFailedWorkQueueEntryAllocations;
        KeAcquireInStackQueuedSpinLock(v6, &LockHandle);
        v18 = v2;
        *((_BYTE *)StartContext + 985) = 0;
LABEL_19:
        CcSetLazyWriteScanQueuedInternal(v3, v18, 0);
        goto LABEL_20;
      }
      v12 = v20;
      v13 = 72LL;
      *(_DWORD *)(v20 + 128) = 3;
      if ( v2 != 8 )
      {
        v13 = 104LL;
      }
      *(_DWORD *)(v12 + 16) = v2;
      v14 = v13 + v10;
      if ( v2 == 32 )
      {
        if ( !CcPostWorkQueueSpecial(v12, v14) )
        {
          KeAcquireInStackQueuedSpinLock(v6, &LockHandle);
          v18 = 32;
          goto LABEL_19;
        }
      }
      else
      {
        CcPostWorkQueue((__int64 *)v12, v14);
      }
    }
  }
  v15 = v9 - 1;
  if ( !v15 )
  {
    v2 = 8;
    goto LABEL_6;
  }
  v16 = v15 - 1;
  if ( !v16 )
  {
    v2 = 16;
    goto LABEL_6;
  }
  v17 = v16 - 1;
  if ( !v17 )
  {
    return;
  }
  if ( v17 == 1 )
  {
    v2 = 32;
    goto LABEL_6;
  }
  if ( v2 )
  {
    goto LABEL_6;
  }
}
