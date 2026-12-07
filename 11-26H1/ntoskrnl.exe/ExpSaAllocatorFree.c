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

__int64 __fastcall ExpSaAllocatorFree(
        struct _KTHREAD *BugCheckParameter2,
        __int64 a2,
        unsigned __int64 a3,
        unsigned int a4)
{
  bool v8; // r15
  __int64 v9; // r14
  int ThreadLock; // eax
  AutoBoost *v12; // rax
  void *v13; // rdx
  AutoBoost *v14; // r14
  __int64 v15; // rax
  _QWORD *v16; // rcx
  struct _KTHREAD **Blink; // rax

  if ( *(_DWORD *)(a2 + 40) == 1 )
  {
    v12 = (AutoBoost *)KeAbPreAcquire(BugCheckParameter2, 0LL);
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
          Blink = (struct _KTHREAD **)BugCheckParameter2->Header.WaitListHead.Blink,
          *Blink != (struct _KTHREAD *)&BugCheckParameter2->Header.WaitListHead) )
    {
      __fastfail(3u);
    }
    *(_QWORD *)a2 = &BugCheckParameter2->Header.WaitListHead;
    v8 = 1;
    *(_QWORD *)(a2 + 8) = Blink;
    *Blink = (struct _KTHREAD *)a2;
    BugCheckParameter2->Header.WaitListHead.Blink = (struct _LIST_ENTRY *)a2;
  }
  else
  {
    v8 = 0;
    v9 = KeAbPreAcquire(BugCheckParameter2, 0LL);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&BugCheckParameter2->Header.Lock, 17LL, 0LL) )
    {
      ExfAcquirePushLockSharedEx(BugCheckParameter2, 0LL, v9, BugCheckParameter2);
    }
    if ( v9 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        *(_BYTE *)(v9 + 33) |= 2u;
      }
      else
      {
        *(_BYTE *)(v9 + 10) = 1;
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
      ExfReleasePushLockShared(BugCheckParameter2);
    }
    return KeAbPostRelease((ULONG_PTR)BugCheckParameter2);
  }
LABEL_15:
  ExpSaAllocatorOptimizeList((__int64)BugCheckParameter2);
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&BugCheckParameter2->Header.Lock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&BugCheckParameter2->Header.Lock);
  }
  return KeAbPostRelease((ULONG_PTR)BugCheckParameter2);
}
