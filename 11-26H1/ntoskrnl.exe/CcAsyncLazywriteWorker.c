/*
 * XREFs of CcAsyncLazywriteWorker
 * Callers:
 *     CcAsyncLazywriteWorkerThread
 * Callees:
 *     CcDebugExceptionFilter
 *     CcFindNextWorkQueueEntry
 *     CcFreeWorkQueueEntry
 *     CcPerfLogWorkItemComplete
 *     CcPerfLogWorkItemDequeue
 *     CcPerfLogWorkItemEnqueue
 *     CcReEngageWorkerThreads
 *     CcRepostToSynchronousLazywriter
 *     CcWriteBehindAsync
 *     KeReleaseInStackQueuedSpinLock
 *     KeSetEvent
 *     KiAcquireQueuedSpinLockInstrumented
 *     KiRaiseIrqlProcessIrqlFlags
 *     KxWaitForLockOwnerShip
 */

void __fastcall CcAsyncLazywriteWorker(__int64 a1)
{
  _QWORD *v1; // r13
  _QWORD *NextWorkQueueEntry; // rdi
  __int64 v3; // r12
  __int64 v4; // r15
  unsigned __int8 CurrentIrql; // r14
  struct _KLOCK_ENTRY *v6; // rdx
  char v7; // si
  __int64 v8; // r9
  __int64 v9; // r10
  __int64 v10; // rax
  _DWORD *v11; // rcx
  _DWORD *v12; // rdx
  unsigned int v13; // esi
  int v14; // eax
  struct _KTHREAD *CurrentThread; // rax
  int v16; // eax
  struct _KTHREAD *v17; // rax
  _QWORD *v18; // rax
  char v19; // [rsp+30h] [rbp-B8h]
  __int64 v20; // [rsp+38h] [rbp-B0h] BYREF
  _QWORD *v21; // [rsp+40h] [rbp-A8h]
  _QWORD *v22; // [rsp+48h] [rbp-A0h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-98h] BYREF
  unsigned int v24; // [rsp+68h] [rbp-80h]
  _DWORD *v25; // [rsp+70h] [rbp-78h]
  __int64 v26; // [rsp+78h] [rbp-70h]
  __int64 v27; // [rsp+80h] [rbp-68h]
  __int64 v28; // [rsp+88h] [rbp-60h]
  __int64 v29; // [rsp+90h] [rbp-58h]
  __int128 v30; // [rsp+98h] [rbp-50h] BYREF
  __int64 v31; // [rsp+A8h] [rbp-40h]
  __int64 v32; // [rsp+100h] [rbp+18h]

  v20 = 0LL;
  *(_QWORD *)&LockHandle.OldIrql = 0LL;
  v30 = 0LL;
  v31 = 0LL;
  v21 = 0LL;
  if ( *(_DWORD *)(a1 + 32) != 7 )
  {
    KeBugCheckEx(0x34u, 0x235uLL, 0xFFFFFFFFC0000420uLL, 0LL, 0LL);
  }
  v1 = 0LL;
  NextWorkQueueEntry = 0LL;
  v19 = 0;
  v3 = *(_QWORD *)(a1 + 56);
  v32 = v3;
  v27 = v3;
  v25 = (_DWORD *)v3;
  v4 = *(_QWORD *)(a1 + 72);
  v28 = v4;
LABEL_3:
  LockHandle.LockQueue.Lock = (unsigned __int64 *volatile)(v3 + 832);
  LockHandle.LockQueue.Next = 0LL;
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  LockHandle.OldIrql = CurrentIrql;
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
  {
    v6 = (struct _KLOCK_ENTRY *)_InterlockedExchange64((volatile __int64 *)(v3 + 832), (__int64)&LockHandle);
    if ( v6 )
    {
      KxWaitForLockOwnerShip((__int64)&LockHandle, v6);
    }
  }
  else
  {
    KiAcquireQueuedSpinLockInstrumented((__int64)&LockHandle, (volatile __int64 *)(v3 + 832));
  }
  if ( v19 )
  {
    *(_BYTE *)(v4 + 196) = 0;
    v19 = 0;
    CcReEngageWorkerThreads(v3, v4, *(_DWORD *)(v4 + 180), *(_DWORD *)(v4 + 184));
  }
  if ( v21 == (_QWORD *)35422 )
  {
    if ( *((_DWORD *)NextWorkQueueEntry + 32) == 7 )
    {
      *(_QWORD *)(NextWorkQueueEntry[3] + 504LL) = NextWorkQueueEntry;
    }
    v18 = (_QWORD *)v1[1];
    if ( (_QWORD *)*v18 != v1 )
    {
      __fastfail(3u);
    }
    *NextWorkQueueEntry = v1;
    NextWorkQueueEntry[1] = v18;
    *v18 = NextWorkQueueEntry;
    v1[1] = NextWorkQueueEntry;
    v21 = 0LL;
  }
  v7 = 0;
  v1 = (_QWORD *)(v4 + 312);
  v8 = v4;
  v9 = v4;
  while ( !v7 && (_QWORD *)*v1 != v1 )
  {
    v7 = 1;
    if ( CcEnablePerVolumeLazyWriter )
    {
      v10 = *(_QWORD *)(v8 + 16);
      v11 = (_DWORD *)(v10 + 808);
      v12 = (_DWORD *)(v10 + 776);
    }
    else
    {
      v11 = (_DWORD *)(v3 + 872);
      v12 = (_DWORD *)(v3 + 840);
    }
    if ( v9 == v4 - 208 )
    {
      goto LABEL_41;
    }
    if ( !*v11 || (unsigned int)(*(_DWORD *)(v4 + 192) + 1) < *v12 || *(_DWORD *)(v8 + 152) )
    {
      if ( v9 == v4 - 208 )
      {
LABEL_41:
        v11 = v25;
        if ( (unsigned int)(*(_DWORD *)(v4 + 188) + 1) <= v25[322] )
        {
          goto LABEL_21;
        }
      }
      else
      {
LABEL_21:
        v26 = v4 + 312;
        NextWorkQueueEntry = CcFindNextWorkQueueEntry((__int64)v11, v4, (_QWORD *)(v4 + 312));
        v22 = NextWorkQueueEntry;
        v8 = v4;
        v9 = v4;
        if ( NextWorkQueueEntry )
        {
          v13 = 0;
          v29 = v4 + 188;
          _InterlockedIncrement((volatile signed __int32 *)(v4 + 188));
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          if ( (xmmword_140FC1C10 & 0x20000) != 0 )
          {
            CcPerfLogWorkItemDequeue((__int64)NextWorkQueueEntry);
          }
          v14 = *((_DWORD *)NextWorkQueueEntry + 32);
          if ( v14 == 4 )
          {
            KeSetEvent((PRKEVENT)NextWorkQueueEntry[2], 0, 0);
            v19 = 1;
          }
          else if ( v14 == 7 )
          {
            CurrentThread = KeGetCurrentThread();
            *((_DWORD *)&CurrentThread[1].SwapListEntry + 3) |= 2u;
            do
            {
              v21 = NextWorkQueueEntry;
              v16 = CcWriteBehindAsync((__int64)NextWorkQueueEntry, &v20, &v30);
              if ( v13 >= 0xA )
              {
                break;
              }
              v24 = ++v13;
            }
            while ( v21 == (_QWORD *)35422 );
            if ( v16 == 2 )
            {
              CcRepostToSynchronousLazywriter((__int64)NextWorkQueueEntry);
              NextWorkQueueEntry = 0LL;
              v22 = 0LL;
            }
            v17 = KeGetCurrentThread();
            *((_DWORD *)&v17[1].SwapListEntry + 3) &= ~2u;
          }
          v3 = v32;
          _InterlockedDecrement((volatile signed __int32 *)(v4 + 188));
          if ( NextWorkQueueEntry )
          {
            if ( v21 == (_QWORD *)35422 )
            {
              if ( (xmmword_140FC1C10 & 0x20000) != 0 )
              {
                CcPerfLogWorkItemEnqueue((__int64)v1, (__int64)NextWorkQueueEntry, 1, 0);
              }
            }
            else
            {
              if ( (xmmword_140FC1C10 & 0x20000) != 0 )
              {
                CcPerfLogWorkItemComplete((__int64)NextWorkQueueEntry);
              }
              CcFreeWorkQueueEntry((PSLIST_ENTRY)NextWorkQueueEntry);
            }
          }
          goto LABEL_3;
        }
      }
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
