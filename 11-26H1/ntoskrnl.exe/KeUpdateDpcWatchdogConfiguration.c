/*
 * XREFs of KeUpdateDpcWatchdogConfiguration
 * Callers:
 *     NtSetSystemInformation
 * Callees:
 *     ?KiAbpSetEntryValue@AutoBoost@@YAXPECEEK@Z
 *     __security_check_cookie
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeGenericProcessorCallback
 *     KiApplyDpcVerificationScaleSettings
 *     KiCreateDpcLimitsProcessorConfiguration
 *     KiLeaveCriticalRegionUnsafe
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiValidateDpcWatchdogConfiguration
 */

__int64 __fastcall KeUpdateDpcWatchdogConfiguration(
        volatile void *Source,
        size_t Length,
        int a3,
        struct _KLOCK_ENTRIES *a4)
{
  unsigned int v5; // r15d
  struct _KTHREAD *CurrentThread; // rax
  AutoBoost *v8; // rax
  volatile unsigned __int8 *v9; // rdx
  AutoBoost *v10; // rbx
  int v11; // edx
  int v12; // ebx
  unsigned __int8 CurrentIrql; // si
  int v14; // r14d
  unsigned int v15; // ebx
  __int128 v17; // [rsp+20h] [rbp-50h] BYREF
  __int128 v18; // [rsp+30h] [rbp-40h]
  _OWORD v19[2]; // [rsp+40h] [rbp-30h] BYREF

  memset(v19, 0, sizeof(v19));
  v5 = Length;
  v17 = 0LL;
  v18 = 0LL;
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v8 = (AutoBoost *)KeAbPreAcquire((__int64)&KiDpcWatchdogConfigurationLock, 0LL, 0LL, a4);
  v10 = v8;
  if ( _interlockedbittestandset64((volatile signed __int32 *)&KiDpcWatchdogConfigurationLock, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(
      &KiDpcWatchdogConfigurationLock,
      v8,
      (struct _KTHREAD *)&KiDpcWatchdogConfigurationLock);
  }
  if ( v10 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      LOBYTE(v9) = 2;
      AutoBoost::KiAbpSetEntryValue((AutoBoost *)((char *)v10 + 33), v9, 1);
    }
    else
    {
      *((_BYTE *)v10 + 10) = 1;
    }
  }
  v12 = KiValidateDpcWatchdogConfiguration(Source, v5, a3, &v17);
  if ( v12 >= 0 )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( CurrentIrql != 2 )
    {
      __writecr8(2uLL);
    }
    if ( KiIrqlFlags )
    {
      LOBYTE(v11) = 2;
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v11);
    }
    if ( (BYTE1(v17) & 1) != 0 )
    {
      KeDpcTimeoutMs = DWORD1(v17);
    }
    if ( (v17 & 0x200) != 0 )
    {
      KeDpcWatchdogPeriodMs = DWORD2(v17);
    }
    if ( (v17 & 0x400) != 0 )
    {
      KeDpcSoftTimeoutMs = HIDWORD(v17);
    }
    if ( (v17 & 0x800) != 0 )
    {
      KeDpcCumulativeSoftTimeoutMs = v18;
    }
    if ( (v17 & 0x1000) != 0 )
    {
      KeDpcWatchdogProfileSingleDpcThresholdMs = DWORD1(v18);
    }
    if ( (v17 & 0x2000) != 0 )
    {
      KeDpcWatchdogProfileCumulativeDpcThresholdMs = DWORD2(v18);
    }
    v14 = KeDpcWatchdogProfileBufferSizeBytes;
    if ( (v17 & 0x4000) != 0 )
    {
      v15 = HIDWORD(v18);
    }
    else
    {
      v15 = KeDpcWatchdogProfileBufferSizeBytes;
      if ( !KeDpcWatchdogProfileBufferSizeBytes
        && (KeDpcWatchdogProfileSingleDpcThresholdMs || KeDpcWatchdogProfileCumulativeDpcThresholdMs) )
      {
        v15 = 266240;
      }
    }
    KeDpcWatchdogProfileBufferSizeBytes = v15;
    dword_140FC03F4 = v15 >> 3;
    KiApplyDpcVerificationScaleSettings();
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
    }
    __writecr8(CurrentIrql);
    KiCreateDpcLimitsProcessorConfiguration((__int64)v19, v14, v15);
    KeGenericProcessorCallback(
      (__int64 *)&KeActiveProcessors,
      (__int64)KiUpdateProcessorDpcWatchdogConfiguration,
      (__int64)v19,
      2);
    v12 = 0;
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&KiDpcWatchdogConfigurationLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&KiDpcWatchdogConfigurationLock);
  }
  KeAbPostRelease((ULONG_PTR)&KiDpcWatchdogConfigurationLock);
  KiLeaveCriticalRegionUnsafe((__int64)KeGetCurrentThread());
  return (unsigned int)v12;
}
