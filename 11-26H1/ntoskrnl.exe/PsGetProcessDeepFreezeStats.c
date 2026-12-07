/*
 * XREFs of PsGetProcessDeepFreezeStats
 * Callers:
 *     NtQueryInformationProcess
 *     PsSetProcessTelemetryAppState
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockSharedEx
 *     KeAbPreAcquire
 *     PspUnlockProcessShared
 */

unsigned __int64 __fastcall PsGetProcessDeepFreezeStats(__int64 a1, _QWORD *a2)
{
  struct _KTHREAD *CurrentThread; // r14
  volatile signed __int64 *v5; // rsi
  void *v6; // rdx
  AutoBoost *v7; // rdi
  __int64 v8; // rcx
  unsigned __int64 result; // rax

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v5 = (volatile signed __int64 *)(a1 + 456);
  v7 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)(a1 + 456), 0LL);
  if ( _InterlockedCompareExchange64(v5, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx(v5, 0LL, v7, v5);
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
  a2[2] = *(_QWORD *)(a1 + 1680);
  a2[3] = *(_QWORD *)(a1 + 1584);
  *a2 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
  PspUnlockProcessShared(a1, (__int64)CurrentThread);
  v8 = a2[3];
  result = *a2 - SharedUserData.InterruptTimeBias;
  a2[1] = result;
  if ( v8 )
  {
    result -= v8;
    a2[2] += result;
  }
  return result;
}
