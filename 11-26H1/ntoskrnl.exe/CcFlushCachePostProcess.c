/*
 * XREFs of CcFlushCachePostProcess
 * Callers:
 *     CcFlushCachePriv
 *     CcQueueAsyncLazywriteCompletion
 *     CcWriteBehindAsync
 *     CcWriteBehindInternal
 * Callees:
 *     CcInsertIntoDirtySharedCacheMapList
 *     CcNotifyWriteBehindInternal
 *     CcNotifyWriteBehindVolume
 *     CcPostDeferredWrites
 *     CcScheduleLazyWriteScan
 *     KeReleaseInStackQueuedSpinLock
 *     KiAcquireQueuedSpinLockInstrumented
 *     KiRaiseIrqlProcessIrqlFlags
 *     KxWaitForLockOwnerShip
 */

__int64 __fastcall CcFlushCachePostProcess(__int64 a1)
{
  int *v1; // r12
  __int64 v2; // rbx
  __int64 v3; // rbp
  __int64 v4; // rsi
  char v6; // r15
  __int64 v7; // rax
  __int64 v8; // r14
  unsigned __int64 v9; // r10
  unsigned __int64 v10; // r9
  unsigned __int64 v11; // rtt
  __int64 v12; // rcx
  unsigned __int64 v13; // r13
  unsigned __int64 v14; // r11
  __int64 v15; // r8
  __int64 v16; // rdx
  unsigned __int64 *v17; // rbp
  unsigned __int8 CurrentIrql; // bl
  struct _KLOCK_ENTRY *v19; // rdx
  _BYTE *v20; // rbp
  __int64 result; // rax
  _BYTE *v22; // r14
  _BYTE *v23; // rax
  int v24; // eax
  int v25; // ecx
  char v26; // bl
  unsigned __int64 v27; // rax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-48h] BYREF

  v1 = *(int **)(a1 + 112);
  v2 = *(_QWORD *)(a1 + 8);
  v3 = *(_QWORD *)a1;
  v4 = *(_QWORD *)(a1 + 16);
  v6 = *(_BYTE *)(a1 + 132);
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( *(_DWORD *)(a1 + 52) && **(_QWORD **)(a1 + 184) != *(_QWORD *)(a1 + 184) )
  {
    CcPostDeferredWrites(v3, v2);
  }
  v7 = *(_QWORD *)(a1 + 240);
  if ( v7 )
  {
    v8 = *(unsigned int *)(a1 + 248);
    v9 = 1000000 * (v7 - *(_QWORD *)(a1 + 232)) / stru_140F884A8.QuadPart;
    if ( !v9 )
    {
      v9 = 1LL;
    }
    v10 = 0LL;
    v11 = (unsigned int)(1000000 * v8);
    v12 = 0LL;
    v13 = v11 % v9;
    v14 = v11 / v9;
    do
    {
      v15 = *(_QWORD *)(v2 + 8 * v12++ + 1296);
      v10 += v15;
    }
    while ( v12 != 32 );
    v16 = *(_QWORD *)(v2 + 40);
    if ( v9 + *(_QWORD *)(v16 + 424) )
    {
      *(_QWORD *)(*(_QWORD *)(v2 + 40) + 440LL) = ((unsigned int)(1000000 * v8)
                                                 + *(_QWORD *)(v16 + 440) * *(_QWORD *)(*(_QWORD *)(v2 + 40) + 424LL)
                                                 - v13)
                                                / (v9 + *(_QWORD *)(*(_QWORD *)(v2 + 40) + 424LL));
    }
    else
    {
      v27 = v14;
      if ( v14 <= *(_QWORD *)(v16 + 440) )
      {
        v27 = *(_QWORD *)(v16 + 440);
      }
      *(_QWORD *)(v16 + 440) = v27;
    }
    ++*(_QWORD *)(*(_QWORD *)(v2 + 40) + 416LL);
    *(_QWORD *)(*(_QWORD *)(v2 + 40) + 424LL) += v9;
    *(_QWORD *)(*(_QWORD *)(v2 + 40) + 432LL) += v8;
    if ( !v14 )
    {
      v14 = 512LL;
    }
    *(_QWORD *)(v2 + 8LL * (_InterlockedExchangeAdd((volatile signed __int32 *)(v2 + 1280), 1u) & 0x1F) + 1296) = v14;
    *(_QWORD *)(v2 + 1288) = (v14 + 31 * (v10 >> 5)) >> 5;
  }
  if ( v4 )
  {
    v17 = (unsigned __int64 *)(v3 + 768);
    LockHandle.LockQueue.Next = 0LL;
    LockHandle.LockQueue.Lock = v17;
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
      v19 = (struct _KLOCK_ENTRY *)_InterlockedExchange64((volatile __int64 *)v17, (__int64)&LockHandle);
      if ( v19 )
      {
        KxWaitForLockOwnerShip((__int64)&LockHandle, v19);
      }
    }
    else
    {
      KiAcquireQueuedSpinLockInstrumented((__int64)&LockHandle, (volatile __int64 *)v17);
    }
    --*(_DWORD *)(v4 + 4);
    --*(_DWORD *)(v4 + 544);
    if ( CcEnablePerVolumeLazyWriter )
    {
      v20 = *(_BYTE **)(v4 + 600);
    }
    else
    {
      v20 = 0LL;
    }
    if ( !*(_DWORD *)(v4 + 4) )
    {
      v22 = *(_BYTE **)(v4 + 536);
      if ( CcEnablePerVolumeLazyWriter )
      {
        v23 = (_BYTE *)(*(_QWORD *)(v4 + 600) + 986LL);
      }
      else
      {
        v23 = v22 + 1050;
      }
      *v23 = 1;
      v24 = *(_DWORD *)(v4 + 152);
      v25 = *(_DWORD *)(v4 + 112);
      if ( (v24 & 0x10000) != 0 )
      {
        if ( !v25 )
        {
          CcInsertIntoDirtySharedCacheMapList(v4);
        }
        if ( CcEnablePerVolumeLazyWriter )
        {
          CcNotifyWriteBehindVolume((__int64)v20, 8);
          if ( !v20[1172] )
          {
            v20[985] = 1;
          }
        }
        else
        {
          CcNotifyWriteBehindInternal((__int64)v22, 8);
          if ( !v22[1292] )
          {
            v22[1049] = 1;
          }
        }
      }
      else if ( !v25 && (v24 & 0x20) == 0 )
      {
        v26 = *(_QWORD *)(v4 + 280) != 0LL;
        CcInsertIntoDirtySharedCacheMapList(v4);
        CcScheduleLazyWriteScan(v22, v20, v26, 0);
      }
    }
    if ( !v6 )
    {
      --*(_DWORD *)(v4 + 524);
    }
    if ( *(_BYTE *)(a1 + 138) && *v1 >= 0 && *(int *)(a1 + 128) >= 0 && (*(_DWORD *)(v4 + 112) || *(_DWORD *)(v4 + 524)) )
    {
      *(_DWORD *)(a1 + 128) = -1073741740;
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  result = *(unsigned int *)(a1 + 128);
  if ( (int)result < 0 )
  {
    *v1 = result;
  }
  return result;
}
