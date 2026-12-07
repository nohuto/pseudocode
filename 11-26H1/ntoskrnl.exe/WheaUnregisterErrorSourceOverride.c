/*
 * XREFs of WheaUnregisterErrorSourceOverride
 * Callers:
 *     <none>
 * Callees:
 *     ?KiAbpSetEntryValue@AutoBoost@@YAXPECEEK@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     WheaRemoveErrorSource
 */

void WheaUnregisterErrorSourceOverride(WHEA_ERROR_SOURCE_TYPE Type, ULONG32 OverrideErrorSourceId)
{
  struct _KLOCK_ENTRIES *v2; // r9
  struct _KTHREAD *CurrentThread; // rax
  __int64 v4; // rbp
  __int64 v5; // r14
  AutoBoost *v7; // rax
  volatile unsigned __int8 *v8; // rdx
  AutoBoost *v9; // rsi

  if ( (unsigned int)Type <= WheaErrSrcTypeSei )
  {
    CurrentThread = KeGetCurrentThread();
    v4 = Type;
    v5 = (__int64)(int)Type << 6;
    --CurrentThread->KernelApcDisable;
    v7 = (AutoBoost *)KeAbPreAcquire((__int64)WheapSourceConfigOverride + v5, 0LL, 0LL, v2);
    v9 = v7;
    if ( _interlockedbittestandset64((volatile signed __int32 *)((char *)WheapSourceConfigOverride + v5), 0LL) )
    {
      ExfAcquirePushLockExclusiveEx(
        (unsigned __int64 *)((char *)WheapSourceConfigOverride + v5),
        v7,
        (struct _KTHREAD *)((char *)WheapSourceConfigOverride + v5));
    }
    if ( v9 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        LOBYTE(v8) = 2;
        AutoBoost::KiAbpSetEntryValue((AutoBoost *)((char *)v9 + 33), v8, 1);
      }
      else
      {
        *((_BYTE *)v9 + 10) = 1;
      }
    }
    if ( algn_140EEFA18[v5] )
    {
      WheapOverrideHandler[v4] = 0LL;
      WheaRemoveErrorSource(OverrideErrorSourceId);
      algn_140EEFA18[v5] = 0;
      *(_QWORD *)((char *)&unk_140EEFA20 + v5) = HalSystemVectorDispatchEntry;
      *(_QWORD *)((char *)&unk_140EEFA28 + v5) = xHalPciEarlyRestore;
      *(_QWORD *)((char *)&unk_140EEFA30 + v5) = WheapDefaultErrSrcCreateRecord;
      *(_QWORD *)((char *)&unk_140EEFA38 + v5) = HalSystemVectorDispatchEntry;
      *(_QWORD *)((char *)&unk_140EEFA40 + v5) = xHalTimerWatchdogStop;
      *(_QWORD *)((char *)&unk_140EEFA48 + v5) = 0LL;
    }
    if ( (_InterlockedExchangeAdd64((__int64 *)((char *)WheapSourceConfigOverride + v5), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((__int64 *)((char *)WheapSourceConfigOverride + v5));
    }
    KeAbPostRelease((ULONG_PTR)WheapSourceConfigOverride + v5);
    KeLeaveCriticalRegion();
  }
}
