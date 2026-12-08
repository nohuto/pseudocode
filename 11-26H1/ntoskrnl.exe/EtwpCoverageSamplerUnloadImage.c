/*
 * XREFs of EtwpCoverageSamplerUnloadImage
 * Callers:
 *     PerfLogImageUnload
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     EtwpCovSampAcquireSamplerRundown
 *     EtwpCovSampProcessRemoveModule
 *     EtwpCovSampReleaseSamplerRundown
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     MmIsKernelAddress
 */

_QWORD *__fastcall EtwpCoverageSamplerUnloadImage(__int64 a1, const void *a2, __int64 a3)
{
  struct _KLOCK_ENTRIES *v6; // r9
  __int64 v7; // rdi
  struct _KTHREAD *CurrentThread; // rax
  AutoBoost *v9; // rax
  void *v10; // rdx
  AutoBoost *v11; // rsi
  __int64 v13; // [rsp+78h] [rbp+20h] BYREF

  v13 = 0LL;
  if ( (int)EtwpCovSampAcquireSamplerRundown(&v13) >= 0 )
  {
    if ( MmIsKernelAddress(a2) )
    {
      v7 = qword_140F03D18 + 1264;
    }
    else
    {
      v7 = *(_QWORD *)(a1 + 1904);
      if ( !v7 )
      {
        return EtwpCovSampReleaseSamplerRundown(v13);
      }
    }
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    v9 = (AutoBoost *)KeAbPreAcquire(v7 + 8, 0LL, 0LL, v6);
    v11 = v9;
    if ( _interlockedbittestandset64((volatile signed __int32 *)(v7 + 8), 0LL) )
    {
      ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(v7 + 8), v9, (struct _KTHREAD *)(v7 + 8));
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
    *(_QWORD *)(v7 + 16) = KeGetCurrentThread();
    EtwpCovSampProcessRemoveModule(v7, (unsigned __int64)a2, a3);
    *(_QWORD *)(v7 + 16) = 0LL;
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(v7 + 8), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)(v7 + 8));
    }
    KeAbPostRelease(v7 + 8);
    KeLeaveCriticalRegion();
  }
  return EtwpCovSampReleaseSamplerRundown(v13);
}
