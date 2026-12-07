/*
 * XREFs of FsRtlAcquireEofLock
 * Callers:
 *     <none>
 * Callees:
 *     FsRtlpWaitForIoAtEof
 *     KeAbPreAcquire
 *     KeAbPreWait
 *     KeReleaseGuardedMutex
 *     KeWaitForSingleObject
 *     KiRaiseIrqlProcessIrqlFlags
 */

void __fastcall FsRtlAcquireEofLock(__int64 a1, volatile signed __int32 *a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  struct _KTHREAD *CurrentThread; // r15
  __int64 v6; // rbx
  __int64 v7; // rsi
  unsigned __int8 CurrentIrql; // r14
  __int64 v9; // rdx
  AutoBoost *v10; // rbp
  int v11; // r12d
  int i; // r13d
  signed __int32 v13; // eax
  signed __int32 v14; // ett
  struct _KLOCK_ENTRIES *v15; // r9
  signed __int32 v16; // ett

  CurrentThread = KeGetCurrentThread();
  v6 = *(_QWORD *)(*(_QWORD *)(a1 + 24) + 48LL);
  v7 = KeAbPreAcquire(v6, 0LL, 0LL, a4);
  CurrentIrql = KeGetCurrentIrql();
  v9 = 1LL;
  if ( CurrentIrql != 1 )
  {
    __writecr8(1uLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 1);
    v9 = 1LL;
  }
  if ( !_interlockedbittestandreset((volatile signed __int32 *)v6, 0) )
  {
    v10 = (AutoBoost *)v7;
    v11 = 1;
    ++*(_DWORD *)(v6 + 16);
    for ( i = 4; ; i = 2 )
    {
      v13 = *(_DWORD *)v6;
      do
      {
        while ( (v13 & 1) != 0 )
        {
          v16 = v13;
          v13 = _InterlockedCompareExchange((volatile signed __int32 *)v6, v11 ^ v13, v13);
          if ( v16 == v13 )
          {
            goto LABEL_15;
          }
        }
        v14 = v13;
        v13 = _InterlockedCompareExchange((volatile signed __int32 *)v6, v13 + i, v13);
      }
      while ( v14 != v13 );
      if ( v10 )
      {
        KeAbPreWait(v10, (struct AutoBoost::_AB_THREAD_ENTRY *)v9);
      }
      KeWaitForSingleObject((PVOID)(v6 + 24), WrFastMutex, 0, 0, 0LL);
      _m_prefetchw((const void *)v6);
      v11 = 3;
      if ( v10 )
      {
        v10 = (AutoBoost *)KeAbPreAcquire(v6, (__int64)v10, 0LL, v15);
      }
    }
  }
LABEL_15:
  if ( v7 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      *(_BYTE *)(v7 + 33) |= 2u;
    }
    else
    {
      *(_BYTE *)(v7 + 10) = 1;
    }
  }
  *(_QWORD *)(v6 + 8) = KeGetCurrentThread();
  *(_DWORD *)(v6 + 48) = CurrentIrql;
  if ( a2 )
  {
    _InterlockedIncrement(a2);
  }
  if ( *(struct _KTHREAD **)a1 == CurrentThread )
  {
    ++*(_WORD *)(a1 + 38);
  }
  else if ( *(_QWORD *)a1 )
  {
    FsRtlpWaitForIoAtEof(a1, a2, -1LL);
  }
  else
  {
    *(_QWORD *)a1 = CurrentThread;
    *(_WORD *)(a1 + 38) = 1;
  }
  if ( a2 )
  {
    _InterlockedIncrement(a2);
  }
  KeReleaseGuardedMutex(*(PKGUARDED_MUTEX *)(*(_QWORD *)(a1 + 24) + 48LL));
}
