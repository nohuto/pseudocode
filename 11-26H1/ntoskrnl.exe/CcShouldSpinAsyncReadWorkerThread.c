/*
 * XREFs of CcShouldSpinAsyncReadWorkerThread
 * Callers:
 *     CcAsyncReadWorker
 *     CcPostWorkQueueAsyncRead
 * Callees:
 *     CcReferencePartitionAndPrivateVolumeCacheMap
 *     ExfAcquirePushLockExclusiveEx
 *     ExfReleasePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 */

char __fastcall CcShouldSpinAsyncReadWorkerThread(__int64 a1, _QWORD *a2, _QWORD *a3, unsigned int a4)
{
  __int64 v5; // r8
  __int64 v7; // r12
  unsigned __int64 *v9; // rbx
  struct _KLOCK_ENTRIES *v10; // r9
  __int64 v11; // rcx
  char v12; // di
  _QWORD **v14; // r14
  AutoBoost *v15; // rax
  AutoBoost *v16; // rsi
  _QWORD *v17; // rax
  _QWORD *v18; // rcx
  signed __int64 v19; // rdx
  signed __int64 v20; // r8
  __int64 v21; // [rsp+78h] [rbp+10h]

  v5 = a2[29];
  v7 = a4;
  v21 = a2[2];
  v9 = (unsigned __int64 *)(v21 + 1160);
  v10 = (struct _KLOCK_ENTRIES *)(a2[35] + 404LL * a4);
  if ( !CcEnablePerVolumeLazyWriter )
  {
    v9 = (unsigned __int64 *)(a1 + 1224);
  }
  v11 = 0LL;
  v12 = 1;
  while ( (unsigned int)v11 < CcMaxAsyncReadWorkerThreads )
  {
    if ( *((_DWORD *)&v10->Thread + v11) <= 0x3Eu )
    {
      return 0;
    }
    v11 = (unsigned int)(v11 + 1);
  }
  if ( a3 )
  {
    *a3 = 0LL;
    v14 = (_QWORD **)(v5 + 16 * v7);
    v15 = (AutoBoost *)KeAbPreAcquire((__int64)v9, 0LL, 0LL, v10);
    v16 = v15;
    if ( _interlockedbittestandset64((volatile signed __int32 *)v9, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx(v9, v15, (struct _KTHREAD *)v9);
    }
    if ( v16 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        *((_BYTE *)v16 + 33) |= 2u;
      }
      else
      {
        *((_BYTE *)v16 + 10) = 1;
      }
    }
    v17 = *v14;
    if ( *v14 != v14 )
    {
      if ( (_QWORD **)v17[1] != v14 || (v18 = (_QWORD *)*v17, *(_QWORD **)(*v17 + 8LL) != v17) )
      {
        __fastfail(3u);
      }
      *v14 = v18;
      v18[1] = v14;
      *a3 = v17;
      ++*(_DWORD *)(a2[30] + 4 * v7);
      CcReferencePartitionAndPrivateVolumeCacheMap(a1, v21);
    }
    _m_prefetchw(v9);
    v19 = *v9;
    v20 = *v9 - 16;
    if ( *v9 >> 4 <= 1 )
    {
      v20 = 0LL;
    }
    if ( (v19 & 2) != 0 || v19 != _InterlockedCompareExchange64((volatile signed __int64 *)v9, v20, v19) )
    {
      ExfReleasePushLock((struct _LIST_ENTRY *)v9);
    }
    KeAbPostRelease((ULONG_PTR)v9);
    if ( !*a3 )
    {
      _InterlockedAdd(&CcDbgFoundAsyncReadThreadListEmpty, 1u);
    }
  }
  return v12;
}
