/*
 * XREFs of WheaUnconfigureErrorSource
 * Callers:
 *     <none>
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     WheapSetDefaultErrorConfigurationCalls
 */

NTSTATUS WheaUnconfigureErrorSource(WHEA_ERROR_SOURCE_TYPE SourceType)
{
  struct _KLOCK_ENTRIES *v1; // r9
  struct _KTHREAD *CurrentThread; // rax
  __int64 v3; // r14
  NTSTATUS v4; // ebp
  volatile signed __int32 *v5; // rbx
  void *v6; // rdx
  AutoBoost *v7; // rsi
  struct _KLOCK_ENTRIES *v8; // r9
  AutoBoost *v9; // rax
  void *v10; // rdx
  AutoBoost *v11; // rsi

  if ( (unsigned int)SourceType > WheaErrSrcTypeSei )
  {
    return STATUS_INVALID_PARAMETER;
  }
  CurrentThread = KeGetCurrentThread();
  v3 = (__int64)(int)SourceType << 6;
  v4 = STATUS_UNSUCCESSFUL;
  --CurrentThread->KernelApcDisable;
  v5 = (volatile signed __int32 *)((char *)WheapSourceConfiguration + v3);
  v7 = (AutoBoost *)KeAbPreAcquire((__int64)&WheapConfigTableLock, 0LL, 0LL, v1);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&WheapConfigTableLock, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx(&WheapConfigTableLock, 0, v7, (struct _KLOCK_ENTRIES *)&WheapConfigTableLock);
  }
  if ( v7 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v7, v6);
    }
    else
    {
      *((_BYTE *)v7 + 10) = 1;
    }
  }
  v9 = (AutoBoost *)KeAbPreAcquire((__int64)WheapSourceConfiguration + v3, 0LL, 0LL, v8);
  v11 = v9;
  if ( _interlockedbittestandset64(v5, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(
      (unsigned __int64 *)((char *)WheapSourceConfiguration + v3),
      v9,
      (struct _KTHREAD *)((char *)WheapSourceConfiguration + v3));
  }
  if ( v11 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v11, v10);
    }
    else
    {
      *((_BYTE *)v11 + 10) = 1;
    }
  }
  if ( *((_BYTE *)&WheapSourceConfiguration[1] + v3) )
  {
    *((_BYTE *)&WheapSourceConfiguration[1] + v3) = 0;
    WheapSetDefaultErrorConfigurationCalls((__int64 *)((char *)WheapSourceConfiguration + v3));
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v5, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((__int64 *)((char *)WheapSourceConfiguration + v3));
  }
  KeAbPostRelease((ULONG_PTR)WheapSourceConfiguration + v3);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&WheapConfigTableLock, 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared(&WheapConfigTableLock);
  }
  KeAbPostRelease((ULONG_PTR)&WheapConfigTableLock);
  KeLeaveCriticalRegion();
  return v4;
}
