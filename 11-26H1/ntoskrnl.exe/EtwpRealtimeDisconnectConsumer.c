/*
 * XREFs of EtwpRealtimeDisconnectConsumer
 * Callers:
 *     EtwpCloseRealTimeConnectionObject
 *     EtwpRealtimeDisconnectConsumerByHandle
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     EtwpAcquireLoggerContextByLoggerId
 *     EtwpSynchronizeWithLogger
 *     ExfAcquirePushLockExclusiveEx
 *     ExfReleasePushLock
 *     ExReleaseRundownProtectionCacheAwareEx
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeReleaseMutex
 */

__int64 __fastcall EtwpRealtimeDisconnectConsumer(__int64 a1)
{
  unsigned int v2; // ebx
  unsigned int *v4; // rax
  struct _KLOCK_ENTRIES *v5; // r9
  unsigned int *v6; // rdi
  unsigned __int64 *v7; // rbp
  AutoBoost *v8; // rax
  void *v9; // rdx
  AutoBoost *v10; // rbx
  unsigned __int64 v11; // rax
  signed __int64 v12; // r8
  __int64 v13; // rtt

  if ( (*(_BYTE *)(a1 + 90) & 5) != 0 )
  {
    return (unsigned int)-2147483611;
  }
  else
  {
    v4 = EtwpAcquireLoggerContextByLoggerId(*(_QWORD *)(a1 + 152), *(unsigned __int16 *)(a1 + 88), 1);
    v6 = v4;
    if ( v4 )
    {
      v7 = (unsigned __int64 *)(v4 + 172);
      v8 = (AutoBoost *)KeAbPreAcquire((__int64)(v4 + 172), 0LL, 0LL, v5);
      v10 = v8;
      if ( _interlockedbittestandset64((volatile signed __int32 *)v7, 0LL) )
      {
        ExfAcquirePushLockExclusiveEx(v7, v8, (struct _KTHREAD *)v7);
      }
      if ( v10 )
      {
        if ( (KiAbpGlobalState & 1) != 0 )
        {
          AutoBoost::KiAbpPostAcquire(v10, v9);
        }
        else
        {
          *((_BYTE *)v10 + 10) = 1;
        }
      }
      *((_QWORD *)v6 + 44) = a1;
      _m_prefetchw(v6 + 172);
      v11 = *((_QWORD *)v6 + 86);
      v12 = v11 - 16;
      if ( v11 >> 4 <= 1 )
      {
        v12 = 0LL;
      }
      if ( (v11 & 2) != 0
        || (v13 = *((_QWORD *)v6 + 86),
            v13 != _InterlockedCompareExchange64((volatile signed __int64 *)v6 + 86, v12, v11)) )
      {
        ExfReleasePushLock((struct _LIST_ENTRY *)v6 + 43);
      }
      KeAbPostRelease((ULONG_PTR)(v6 + 172));
      v2 = EtwpSynchronizeWithLogger((__int64)v6, 0x10u);
      EtwpSynchronizeWithLogger((__int64)v6, 4u);
      KeReleaseMutex((PRKMUTEX)(v6 + 158), 0);
      ExReleaseRundownProtectionCacheAwareEx(
        *(PEX_RUNDOWN_REF_CACHE_AWARE *)(*(_QWORD *)(*((_QWORD *)v6 + 170) + 704LL) + 8LL * *v6),
        1u);
    }
    else
    {
      return (unsigned int)-1073741811;
    }
  }
  return v2;
}
