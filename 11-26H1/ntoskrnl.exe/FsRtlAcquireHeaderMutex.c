/*
 * XREFs of FsRtlAcquireHeaderMutex
 * Callers:
 *     FsRtlpWaitForIoAtEof
 * Callees:
 *     KeAbPreAcquire
 *     KeAbPreWait
 *     KeWaitForSingleObject
 *     KiRaiseIrqlProcessIrqlFlags
 */

volatile signed __int32 *__fastcall FsRtlAcquireHeaderMutex(
        __int64 a1,
        volatile signed __int32 *a2,
        __int64 a3,
        struct _KLOCK_ENTRIES *a4)
{
  __int64 v4; // rbx
  struct AutoBoost::_AB_THREAD_ENTRY *v5; // rdx
  __int64 v6; // rdi
  unsigned __int8 CurrentIrql; // bp
  int v8; // r14d
  AutoBoost *v9; // rsi
  int v10; // r15d
  signed __int32 v11; // eax
  signed __int32 v12; // ett
  struct _KLOCK_ENTRIES *v13; // r9
  signed __int32 v14; // ett
  volatile signed __int32 *result; // rax

  v4 = *(_QWORD *)(*(_QWORD *)(a1 + 24) + 48LL);
  v6 = KeAbPreAcquire(v4, 0LL, 0LL, a4);
  CurrentIrql = KeGetCurrentIrql();
  v8 = 1;
  if ( CurrentIrql != 1 )
  {
    __writecr8(1uLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 1);
  }
  if ( !_interlockedbittestandreset((volatile signed __int32 *)v4, 0) )
  {
    v9 = (AutoBoost *)v6;
    v10 = 4;
    ++*(_DWORD *)(v4 + 16);
    while ( 1 )
    {
      v11 = *(_DWORD *)v4;
      do
      {
        while ( (v11 & 1) != 0 )
        {
          v14 = v11;
          v11 = _InterlockedCompareExchange((volatile signed __int32 *)v4, v8 ^ v11, v11);
          if ( v14 == v11 )
          {
            goto LABEL_15;
          }
        }
        v12 = v11;
        v11 = _InterlockedCompareExchange((volatile signed __int32 *)v4, v10 + v11, v11);
      }
      while ( v12 != v11 );
      if ( v9 )
      {
        KeAbPreWait(v9, v5);
      }
      KeWaitForSingleObject((PVOID)(v4 + 24), WrFastMutex, 0, 0, 0LL);
      _m_prefetchw((const void *)v4);
      v8 = 3;
      v10 = 2;
      if ( v9 )
      {
        v9 = (AutoBoost *)KeAbPreAcquire(v4, (__int64)v9, 0LL, v13);
      }
    }
  }
LABEL_15:
  if ( v6 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      *(_BYTE *)(v6 + 33) |= 2u;
    }
    else
    {
      *(_BYTE *)(v6 + 10) = 1;
    }
  }
  *(_QWORD *)(v4 + 8) = KeGetCurrentThread();
  *(_DWORD *)(v4 + 48) = CurrentIrql;
  result = a2;
  if ( a2 )
  {
    result = a2;
    _InterlockedIncrement(a2);
  }
  return result;
}
