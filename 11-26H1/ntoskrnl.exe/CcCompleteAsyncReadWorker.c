/*
 * XREFs of CcCompleteAsyncReadWorker
 * Callers:
 *     <none>
 * Callees:
 *     CcCompleteAsyncRead
 *     CcDereferencePartitionAndPrivateVolumeCacheMap
 *     CcFindNextWorkQueueEntry
 *     CcFreeWorkQueueEntry
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfReleasePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 */

void __fastcall CcCompleteAsyncReadWorker(__int64 a1)
{
  __int64 v1; // r15
  __int64 v2; // r14
  __int64 v3; // rbp
  _SLIST_ENTRY *NextWorkQueueEntry; // rsi
  unsigned __int64 *v5; // rdi
  char v6; // bl
  __int64 v7; // r12
  __int64 v8; // r13
  struct _KLOCK_ENTRIES *v9; // r9
  AutoBoost *v10; // rax
  __int64 v11; // rcx
  AutoBoost *v12; // rsi
  _QWORD *v13; // r8
  signed __int64 v14; // rax
  signed __int64 v15; // r8
  unsigned __int64 v16; // rtt

  if ( *(_DWORD *)(a1 + 32) == 4 )
  {
    v1 = *(_QWORD *)(a1 + 64);
    v2 = *(_QWORD *)(a1 + 56);
    v3 = *(_QWORD *)(a1 + 72);
    NextWorkQueueEntry = *(_SLIST_ENTRY **)(a1 + 48);
    v5 = (unsigned __int64 *)(v1 + 1160);
    if ( !CcEnablePerVolumeLazyWriter )
    {
      v5 = (unsigned __int64 *)(v2 + 1224);
    }
    v6 = 0;
    v7 = 16LL * *(unsigned int *)(a1 + 36);
    v8 = *(unsigned int *)(a1 + 36);
    do
    {
      CcCompleteAsyncRead((__int64)NextWorkQueueEntry);
      CcFreeWorkQueueEntry(NextWorkQueueEntry);
      v10 = (AutoBoost *)KeAbPreAcquire((__int64)v5, 0LL, 0LL, v9);
      v12 = v10;
      if ( _interlockedbittestandset64((volatile signed __int32 *)v5, 0LL) )
      {
        ExfAcquirePushLockExclusiveEx(v5, v10, (struct _KTHREAD *)v5);
      }
      if ( v12 )
      {
        if ( (KiAbpGlobalState & 1) != 0 )
        {
          *((_BYTE *)v12 + 33) |= 2u;
        }
        else
        {
          *((_BYTE *)v12 + 10) = 1;
        }
      }
      v13 = (_QWORD *)(v7 + *(_QWORD *)(v3 + 264));
      if ( (_QWORD *)*v13 == v13 )
      {
        NextWorkQueueEntry = 0LL;
        v6 = 1;
        --*(_DWORD *)(*(_QWORD *)(v3 + 248) + 4 * v8);
      }
      else
      {
        NextWorkQueueEntry = (_SLIST_ENTRY *)CcFindNextWorkQueueEntry(v11, v3, v13);
      }
      _m_prefetchw(v5);
      v14 = *v5;
      v15 = *v5 - 16;
      if ( *v5 >> 4 <= 1 )
      {
        v15 = 0LL;
      }
      if ( (v14 & 2) != 0 || (v16 = *v5, v16 != _InterlockedCompareExchange64((volatile signed __int64 *)v5, v15, v14)) )
      {
        ExfReleasePushLock((struct _LIST_ENTRY *)v5);
      }
      KeAbPostRelease((ULONG_PTR)v5);
    }
    while ( !v6 );
    CcDereferencePartitionAndPrivateVolumeCacheMap(v2, v1);
    ExFreePoolWithTag((PVOID)a1, 'qWcC');
  }
}
