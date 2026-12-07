/*
 * XREFs of KeQueryDpcWatchdogConfiguration
 * Callers:
 *     ExpQuerySystemInformation
 * Callees:
 *     ?KiAbpSetEntryValue@AutoBoost@@YAXPECEEK@Z
 *     __security_check_cookie
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KiLeaveCriticalRegionUnsafe
 *     RtlCopyToUser
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall KeQueryDpcWatchdogConfiguration(
        volatile void *Destination,
        size_t Length,
        int a3,
        struct _KLOCK_ENTRIES *a4)
{
  size_t v5; // rsi
  char PreviousMode; // r15
  struct _KTHREAD *CurrentThread; // rax
  volatile unsigned __int8 *v10; // rdx
  _BYTE *v11; // rdi
  signed __int64 v12; // r9
  int v13; // ebx
  __int128 Source; // [rsp+28h] [rbp-50h] BYREF
  __int128 v15; // [rsp+38h] [rbp-40h]

  v5 = (unsigned int)Length;
  Source = 0LL;
  v15 = 0LL;
  if ( a3 != 228 )
  {
    if ( a3 != 229 )
    {
      return 3221225485LL;
    }
    if ( (_DWORD)Length == 32 )
    {
      LODWORD(Source) = 2;
      goto LABEL_9;
    }
    return 3221225476LL;
  }
  if ( (_DWORD)Length != 20 )
  {
    return 3221225476LL;
  }
  LODWORD(Source) = 1;
LABEL_9:
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v11 = (_BYTE *)KeAbPreAcquire((__int64)&KiDpcWatchdogConfigurationLock, 0LL, 0LL, a4);
  v12 = 17LL;
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&KiDpcWatchdogConfigurationLock, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx(
      &KiDpcWatchdogConfigurationLock,
      0,
      (AutoBoost *)v11,
      (struct _KLOCK_ENTRIES *)&KiDpcWatchdogConfigurationLock);
    v12 = 17LL;
  }
  if ( v11 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      LOBYTE(v10) = 2;
      AutoBoost::KiAbpSetEntryValue((AutoBoost *)(v11 + 33), v10, 1);
    }
    else
    {
      v11[10] = 1;
    }
  }
  v13 = a3 - 228;
  if ( !v13 )
  {
    goto LABEL_23;
  }
  if ( v13 == 1 )
  {
    if ( KeDpcWatchdogProfileSingleDpcThresholdMs )
    {
      LODWORD(Source) = Source | 0x1000;
      DWORD1(v15) = KeDpcWatchdogProfileSingleDpcThresholdMs;
    }
    if ( KeDpcWatchdogProfileCumulativeDpcThresholdMs )
    {
      LODWORD(Source) = Source | 0x2000;
      DWORD2(v15) = KeDpcWatchdogProfileCumulativeDpcThresholdMs;
    }
    if ( KeDpcWatchdogProfileBufferSizeBytes )
    {
      LODWORD(Source) = Source | 0x4000;
      HIDWORD(v15) = KeDpcWatchdogProfileBufferSizeBytes;
    }
LABEL_23:
    if ( KeDpcTimeoutMs )
    {
      LODWORD(Source) = Source | 0x100;
      DWORD1(Source) = KeDpcTimeoutMs;
    }
    if ( KeDpcWatchdogPeriodMs )
    {
      LODWORD(Source) = Source | 0x200;
      DWORD2(Source) = KeDpcWatchdogPeriodMs;
    }
    if ( KeDpcSoftTimeoutMs )
    {
      LODWORD(Source) = Source | 0x400;
      HIDWORD(Source) = KeDpcSoftTimeoutMs;
    }
    if ( KeDpcCumulativeSoftTimeoutMs )
    {
      LODWORD(Source) = Source | 0x800;
      LODWORD(v15) = KeDpcCumulativeSoftTimeoutMs;
    }
  }
  if ( v12 != _InterlockedCompareExchange64((volatile signed __int64 *)&KiDpcWatchdogConfigurationLock, 0LL, v12) )
  {
    ExfReleasePushLockShared(&KiDpcWatchdogConfigurationLock);
  }
  KeAbPostRelease((ULONG_PTR)&KiDpcWatchdogConfigurationLock);
  KiLeaveCriticalRegionUnsafe((__int64)KeGetCurrentThread());
  if ( PreviousMode )
  {
    RtlCopyToUser(Destination, &Source, v5);
  }
  else
  {
    RtlCopyVolatileMemory(Destination, &Source, v5);
  }
  return 0LL;
}
