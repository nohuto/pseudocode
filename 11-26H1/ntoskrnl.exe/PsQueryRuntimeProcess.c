/*
 * XREFs of PsQueryRuntimeProcess
 * Callers:
 *     ExpQuerySystemPerformanceInformation
 *     NtQueryInformationProcess
 *     PspSetJobTimeLimitCallback
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegionThread
 */

__int64 __fastcall PsQueryRuntimeProcess(_QWORD *a1, _QWORD *a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  struct _KTHREAD *CurrentThread; // r14
  unsigned __int64 *v7; // rbp
  void *v8; // rdx
  AutoBoost *v9; // rbx
  __int64 v10; // rbx
  _QWORD *v11; // rcx
  __int64 i; // rdi
  __int64 v13; // rdx
  __int64 result; // rax

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v7 = a1 + 188;
  v9 = (AutoBoost *)KeAbPreAcquire((__int64)(a1 + 188), 0LL, 0LL, a4);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)v7, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx(v7, 0, v9, (struct _KLOCK_ENTRIES *)v7);
  }
  if ( v9 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v9, v8);
    }
    else
    {
      *((_BYTE *)v9 + 10) = 1;
    }
  }
  v10 = a1[39];
  v11 = (_QWORD *)a1[110];
  for ( i = a1[40]; v11 != a1 + 110; i += v13 )
  {
    v10 += *((unsigned int *)v11 - 187);
    v13 = *((unsigned int *)v11 - 167);
    v11 = (_QWORD *)*v11;
  }
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)v7, 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared(v7);
  }
  KeAbPostRelease((ULONG_PTR)v7);
  KeLeaveCriticalRegionThread((__int64)CurrentThread);
  result = v10;
  *a2 = i;
  return result;
}
