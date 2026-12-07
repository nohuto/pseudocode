/*
 * XREFs of EtwpCoverageSamplerClose
 * Callers:
 *     <none>
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     EtwpCoverageSamplerStop
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 */

void __fastcall EtwpCoverageSamplerClose(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  struct _KTHREAD *CurrentThread; // rax
  char v5; // bp
  AutoBoost *v7; // rax
  void *v8; // rdx
  signed __int8 v9; // cf
  AutoBoost *v10; // rdi
  int v11; // eax
  __int64 v12; // rdx
  __int64 v13; // r8
  struct _KLOCK_ENTRIES *v14; // r9

  if ( a4 == 1 )
  {
    CurrentThread = KeGetCurrentThread();
    v5 = 0;
    --CurrentThread->KernelApcDisable;
    v7 = (AutoBoost *)KeAbPreAcquire((__int64)&EtwpCovSampGlobals, 0LL, 0LL, (struct _KLOCK_ENTRIES *)1);
    v9 = _interlockedbittestandset64((volatile signed __int32 *)&EtwpCovSampGlobals, 0LL);
    v10 = v7;
    if ( v9 )
    {
      ExfAcquirePushLockExclusiveEx(&EtwpCovSampGlobals, v7, (struct _KTHREAD *)&EtwpCovSampGlobals);
    }
    if ( v10 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v10, v8);
      }
      else
      {
        *((_BYTE *)v10 + 10) = 1;
      }
    }
    qword_140F03D08 = (__int64)KeGetCurrentThread();
    v11 = *(_DWORD *)(a2 + 1728);
    if ( (v11 & 1) == 0 )
    {
      v5 = 1;
      *(_DWORD *)(a2 + 1728) = v11 | 1;
    }
    qword_140F03D08 = 0LL;
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&EtwpCovSampGlobals, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&EtwpCovSampGlobals);
    }
    KeAbPostRelease((ULONG_PTR)&EtwpCovSampGlobals);
    KeLeaveCriticalRegion();
    if ( v5 )
    {
      EtwpCoverageSamplerStop(a2, v12, v13, v14);
    }
  }
}
