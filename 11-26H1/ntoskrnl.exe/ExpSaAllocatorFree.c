/*
 * XREFs of ExpSaAllocatorFree
 * Callers:
 *     ExpCleanupAutoExpandPushLock
 *     ExSaFree
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     ExfTryToWakePushLock
 *     ExpSaAllocatorOptimizeList
 *     ExpSaPageGroupFreeMemory
 *     KeAbPostRelease
 *     KeAbPreAcquire
 */

// local variable allocation has failed, the output may be wrong!
__int64 __fastcall ExpSaAllocatorFree(
        struct _KTHREAD *BugCheckParameter2,
        __int64 a2,
        unsigned __int64 a3,
        unsigned int a4)
{
  bool v8; // r15
  AutoBoost *v9; // r14
  int ThreadLock; // eax
  __int64 result; // rax
  AutoBoost *v12; // rax
  void *v13; // rdx
  AutoBoost *v14; // r14
  __int64 v15; // rax
  _QWORD *v16; // rcx
  struct _LIST_ENTRY *Blink; // rax

  if ( *(_DWORD *)(a2 + 40) == 1 )
  {
    v12 = (AutoBoost *)KeAbPreAcquire((__int64)BugCheckParameter2, 0LL, 0LL, *(struct _KLOCK_ENTRIES **)&a4);
    v14 = v12;
    if ( _interlockedbittestandset64(&BugCheckParameter2->Header.Lock, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx((unsigned __int64 *)BugCheckParameter2, v12, BugCheckParameter2);
    }
    if ( v14 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v14, v13);
      }
      else
      {
        *((_BYTE *)v14 + 10) = 1;
      }
    }
    *(_DWORD *)(a2 + 40) = 0;
    v15 = *(_QWORD *)a2;
    if ( *(_QWORD *)(*(_QWORD *)a2 + 8LL) != a2
      || (v16 = *(_QWORD **)(a2 + 8), *v16 != a2)
      || (*v16 = v15,
          *(_QWORD *)(v15 + 8) = v16,
          Blink = BugCheckParameter2->Header.WaitListHead.Blink,
          Blink->Flink != &BugCheckParameter2->Header.WaitListHead) )
    {
      __fastfail(3u);
    }
    *(_QWORD *)a2 = &BugCheckParameter2->Header.WaitListHead;
    v8 = 1;
    *(_QWORD *)(a2 + 8) = Blink;
    Blink->Flink = (struct _LIST_ENTRY *)a2;
    BugCheckParameter2->Header.WaitListHead.Blink = (struct _LIST_ENTRY *)a2;
  }
  else
  {
    v8 = 0;
    v9 = (AutoBoost *)KeAbPreAcquire((__int64)BugCheckParameter2, 0LL, 0LL, *(struct _KLOCK_ENTRIES **)&a4);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&BugCheckParameter2->Header.Lock, 17LL, 0LL) )
    {
      ExfAcquirePushLockSharedEx(
        (unsigned __int64 *)BugCheckParameter2,
        0,
        v9,
        (struct _KLOCK_ENTRIES *)BugCheckParameter2);
    }
    if ( v9 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        *((_BYTE *)v9 + 33) |= 2u;
      }
      else
      {
        *((_BYTE *)v9 + 10) = 1;
      }
    }
  }
  if ( ExpSaPageGroupFreeMemory(a2, a3, a4) )
  {
    _m_prefetchw(&BugCheckParameter2->ThreadLock);
    LOBYTE(ThreadLock) = _InterlockedOr((volatile signed __int32 *)&BugCheckParameter2->ThreadLock, 2u) | 2;
  }
  else
  {
    ThreadLock = BugCheckParameter2->ThreadLock;
  }
  if ( (ThreadLock & 2) != 0 )
  {
    if ( v8 )
    {
      goto LABEL_15;
    }
    v8 = _InterlockedCompareExchange64((volatile signed __int64 *)&BugCheckParameter2->Header.Lock, 1LL, 17LL) == 17;
  }
  if ( !v8 )
  {
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&BugCheckParameter2->Header.Lock, 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared((unsigned __int64 *)BugCheckParameter2);
    }
    goto LABEL_17;
  }
LABEL_15:
  ExpSaAllocatorOptimizeList(BugCheckParameter2);
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&BugCheckParameter2->Header.Lock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&BugCheckParameter2->Header.Lock);
  }
LABEL_17:
  KeAbPostRelease((ULONG_PTR)BugCheckParameter2);
  return result;
}
