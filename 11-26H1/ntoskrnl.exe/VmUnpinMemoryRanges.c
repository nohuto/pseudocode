/*
 * XREFs of VmUnpinMemoryRanges
 * Callers:
 *     VmUnpinMemoryRange
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     _tlgKeywordOn
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     KeQueryUnbiasedInterruptTimePrecise
 *     VmpLogPin
 *     VmpUnpinMemoryRanges
 */

__int64 __fastcall VmUnpinMemoryRanges(
        unsigned __int64 *a1,
        __int64 *a2,
        unsigned __int64 a3,
        struct _KLOCK_ENTRIES *a4,
        __int64 *a5)
{
  ULONG64 UnbiasedInterruptTimePrecise; // rsi
  unsigned __int64 *v10; // rbx
  struct _KTHREAD *CurrentThread; // rax
  void *v12; // rdx
  AutoBoost *v13; // rdi
  unsigned int v14; // edi
  __int64 v15; // rcx
  __int64 v16; // r8
  unsigned __int64 QpcTimeStamp[11]; // [rsp+50h] [rbp-58h] BYREF

  if ( *(_QWORD *)&VmpTraceLoggingProvider
    && **(_DWORD **)&VmpTraceLoggingProvider
    && tlgKeywordOn(*(__int64 *)&VmpTraceLoggingProvider, 32LL) )
  {
    UnbiasedInterruptTimePrecise = KeQueryUnbiasedInterruptTimePrecise(QpcTimeStamp);
  }
  else
  {
    UnbiasedInterruptTimePrecise = 0LL;
  }
  QpcTimeStamp[0] = (unsigned __int64)KeGetCurrentThread()->ApcState.Process[3].ProcessListEntry.Blink;
  v10 = (unsigned __int64 *)(QpcTimeStamp[0] + 136);
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v13 = (AutoBoost *)KeAbPreAcquire((__int64)v10, 0LL, 0LL, a4);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)v10, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx(v10, 0, v13, (struct _KLOCK_ENTRIES *)v10);
  }
  if ( v13 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v13, v12);
    }
    else
    {
      *((_BYTE *)v13 + 10) = 1;
    }
  }
  v14 = VmpUnpinMemoryRanges((PEX_SPIN_LOCK)QpcTimeStamp[0], a1, a2, a3, (__int64)a4, 0, a5);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)v10, 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared(v10);
  }
  KeAbPostRelease((ULONG_PTR)v10);
  KeLeaveCriticalRegion();
  if ( UnbiasedInterruptTimePrecise )
  {
    KeQueryUnbiasedInterruptTimePrecise(QpcTimeStamp);
    if ( *(_QWORD *)&VmpTraceLoggingProvider )
    {
      if ( **(_DWORD **)&VmpTraceLoggingProvider && tlgKeywordOn(*(__int64 *)&VmpTraceLoggingProvider, 32LL) )
      {
        VmpLogPin(v15, a5, (__int64)a1, (__int64)a2, a3, 0, (__int64)a4, v14, v16 - UnbiasedInterruptTimePrecise);
      }
    }
  }
  return v14;
}
