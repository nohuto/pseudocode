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
  __int64 v6; // rdi
  struct _KTHREAD *CurrentThread; // rax
  AutoBoost *v8; // rax
  void *v9; // rdx
  AutoBoost *v10; // rsi
  __int64 v12; // [rsp+78h] [rbp+20h] BYREF

  v12 = 0LL;
  if ( (int)EtwpCovSampAcquireSamplerRundown(&v12) >= 0 )
  {
    if ( MmIsKernelAddress(a2) )
    {
      v6 = qword_140F03D18 + 1264;
    }
    else
    {
      v6 = *(_QWORD *)(a1 + 1904);
      if ( !v6 )
      {
        return EtwpCovSampReleaseSamplerRundown(v12);
      }
    }
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    v8 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)(v6 + 8), 0LL);
    v10 = v8;
    if ( _interlockedbittestandset64((volatile signed __int32 *)(v6 + 8), 0LL) )
    {
      ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(v6 + 8), v8, (struct _KTHREAD *)(v6 + 8));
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
    *(_QWORD *)(v6 + 16) = KeGetCurrentThread();
    EtwpCovSampProcessRemoveModule(v6, (unsigned __int64)a2, a3);
    *(_QWORD *)(v6 + 16) = 0LL;
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(v6 + 8), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)(v6 + 8));
    }
    KeAbPostRelease(v6 + 8);
    KeLeaveCriticalRegion();
  }
  return EtwpCovSampReleaseSamplerRundown(v12);
}
