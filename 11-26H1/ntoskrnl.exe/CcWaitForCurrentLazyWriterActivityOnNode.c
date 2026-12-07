/*
 * XREFs of CcWaitForCurrentLazyWriterActivityOnNode
 * Callers:
 *     CcWaitForCurrentLazyWriterActivityOnPartition
 * Callees:
 *     CcAllocateWorkQueueEntry
 *     CcPerfLogWorkItemEnqueue
 *     CcScheduleLazyWriteScan
 *     KeAcquireInStackQueuedSpinLock
 *     KeDelayExecutionThread
 *     KeReleaseInStackQueuedSpinLock
 *     KeWaitForSingleObject
 */

__int64 __fastcall CcWaitForCurrentLazyWriterActivityOnNode(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  _QWORD *v7; // rbx
  _QWORD *v8; // rax
  volatile signed __int32 *v9; // rbx
  _QWORD *v10; // rax
  unsigned int v11; // esi
  __int128 Object; // [rsp+30h] [rbp-50h] BYREF
  char *v13; // [rsp+40h] [rbp-40h]
  _KLOCK_QUEUE_HANDLE v14; // [rsp+48h] [rbp-38h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+60h] [rbp-20h] BYREF
  __int64 v16; // [rsp+B8h] [rbp+38h] BYREF

  v13 = 0LL;
  v16 = 0LL;
  Object = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(&v14, 0, sizeof(v14));
  result = CcAllocateWorkQueueEntry(a1, a2, a3, &v16);
  if ( (int)result >= 0 )
  {
    v7 = (_QWORD *)v16;
    *(_DWORD *)(v16 + 128) = 4;
    v13 = (char *)&Object + 8;
    *((_QWORD *)&Object + 1) = (char *)&Object + 8;
    LOWORD(Object) = 0;
    BYTE2(Object) = 6;
    DWORD1(Object) = 0;
    v7[2] = &Object;
    if ( (xmmword_140FC1C10 & 0x20000) != 0 )
    {
      CcPerfLogWorkItemEnqueue(a1 + 848, (__int64)v7, 0, 0);
    }
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 768), &LockHandle);
    if ( a2 )
    {
      v10 = *(_QWORD **)(a2 + 792);
      if ( *v10 == a2 + 784 )
      {
        *v7 = a2 + 784;
        v7[1] = v10;
        *v10 = v7;
        *(_QWORD *)(a2 + 792) = v7;
        v9 = (volatile signed __int32 *)(a2 + 808);
        *(_BYTE *)(a2 + 986) = 1;
LABEL_10:
        _InterlockedIncrement(v9);
        CcScheduleLazyWriteScan((_BYTE *)a1, (_BYTE *)a2, 1, 1);
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        v11 = KeWaitForSingleObject(&Object, Executive, 0, 0, 0LL);
        while ( 1 )
        {
          KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 832), &v14);
          if ( !*(_DWORD *)(a3 + 176) )
          {
            break;
          }
          KeReleaseInStackQueuedSpinLock(&v14);
          KeDelayExecutionThread(0, 0, &Cc5MicroSeconds);
        }
        KeReleaseInStackQueuedSpinLock(&v14);
        _InterlockedDecrement(v9);
        return v11;
      }
    }
    else
    {
      v8 = *(_QWORD **)(a1 + 856);
      if ( *v8 == a1 + 848 )
      {
        *v7 = a1 + 848;
        v7[1] = v8;
        *v8 = v7;
        *(_QWORD *)(a1 + 856) = v7;
        v9 = (volatile signed __int32 *)(a1 + 872);
        *(_BYTE *)(a1 + 1050) = 1;
        goto LABEL_10;
      }
    }
    __fastfail(3u);
  }
  return result;
}
