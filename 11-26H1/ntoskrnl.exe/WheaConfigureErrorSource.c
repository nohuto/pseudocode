/*
 * XREFs of WheaConfigureErrorSource
 * Callers:
 *     HalpWheaInitDiscard
 *     WheaAddErrorSourceDeviceDriver
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     WheapInitializeDeferredErrorSources
 */

NTSTATUS WheaConfigureErrorSource(WHEA_ERROR_SOURCE_TYPE SourceType, PWHEA_ERROR_SOURCE_CONFIGURATION Configuration)
{
  struct _KLOCK_ENTRIES *v2; // r9
  __int64 v3; // r14
  struct _KTHREAD *CurrentThread; // rax
  __int64 v6; // rdi
  NTSTATUS v7; // r12d
  volatile signed __int32 *v8; // rsi
  void *v9; // rdx
  AutoBoost *v10; // rbp
  struct _KLOCK_ENTRIES *v11; // r9
  AutoBoost *v12; // rax
  void *v13; // rdx
  AutoBoost *v14; // rbp
  WHEA_ERROR_SOURCE_RECOVER Recover; // rax
  signed __int32 v17[22]; // [rsp+0h] [rbp-58h] BYREF

  v3 = SourceType;
  if ( (unsigned int)SourceType > WheaErrSrcTypeSei )
  {
    return STATUS_INVALID_PARAMETER;
  }
  CurrentThread = KeGetCurrentThread();
  v6 = (__int64)(int)SourceType << 6;
  v7 = STATUS_UNSUCCESSFUL;
  v8 = (volatile signed __int32 *)((char *)WheapSourceConfiguration + v6);
  --CurrentThread->KernelApcDisable;
  v10 = (AutoBoost *)KeAbPreAcquire((__int64)&WheapConfigTableLock, 0LL, 0LL, v2);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&WheapConfigTableLock, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx(&WheapConfigTableLock, 0, v10, (struct _KLOCK_ENTRIES *)&WheapConfigTableLock);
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
  v12 = (AutoBoost *)KeAbPreAcquire((__int64)&WheapSourceConfiguration[8 * v3], 0LL, 0LL, v11);
  v14 = v12;
  if ( _interlockedbittestandset64(v8, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(
      (unsigned __int64 *)&WheapSourceConfiguration[8 * v3],
      v12,
      (struct _KTHREAD *)&WheapSourceConfiguration[8 * v3]);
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
  if ( !*((_BYTE *)&WheapSourceConfiguration[1] + v6) )
  {
    *(_DWORD *)((char *)&WheapSourceConfiguration[1] + v6 + 4) = Configuration->Flags;
    if ( Configuration->Correct )
    {
      *(__int64 *)((char *)&WheapSourceConfiguration[2] + v6) = (__int64)Configuration->Correct;
    }
    if ( Configuration->Initialize )
    {
      *(__int64 *)((char *)&WheapSourceConfiguration[3] + v6) = (__int64)Configuration->Initialize;
    }
    if ( Configuration->CreateRecord )
    {
      *(__int64 *)((char *)&WheapSourceConfiguration[4] + v6) = (__int64)Configuration->CreateRecord;
    }
    if ( Configuration->Recover )
    {
      Recover = Configuration->Recover;
    }
    else
    {
      if ( (int)v3 <= 11 || (_DWORD)v3 == 14 )
      {
        goto LABEL_27;
      }
      Recover = (WHEA_ERROR_SOURCE_RECOVER)WheapGenericErrSrcRecover;
    }
    *(__int64 *)((char *)&WheapSourceConfiguration[5] + v6) = (__int64)Recover;
LABEL_27:
    if ( Configuration->Uninitialize )
    {
      *(__int64 *)((char *)&WheapSourceConfiguration[6] + v6) = (__int64)Configuration->Uninitialize;
    }
    _InterlockedOr(v17, 0);
    *((_BYTE *)&WheapSourceConfiguration[1] + v6) = 1;
    if ( WheapInitializationComplete )
    {
      v7 = WheapInitializeDeferredErrorSources(v3);
    }
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v8, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock(&WheapSourceConfiguration[8 * v3]);
  }
  KeAbPostRelease((ULONG_PTR)&WheapSourceConfiguration[8 * v3]);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&WheapConfigTableLock, 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared(&WheapConfigTableLock);
  }
  KeAbPostRelease((ULONG_PTR)&WheapConfigTableLock);
  KeLeaveCriticalRegion();
  return v7;
}
