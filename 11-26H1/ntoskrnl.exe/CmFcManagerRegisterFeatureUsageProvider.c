/*
 * XREFs of CmFcManagerRegisterFeatureUsageProvider
 * Callers:
 *     RtlRegisterFeatureUsageProvider
 *     wil_details_RegisterFeatureUsageProvider
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     CmFcpManagerAllocateUsageProviderSubscription
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 */

__int64 __fastcall CmFcManagerRegisterFeatureUsageProvider(__int64 a1, __int64 a2, __int64 a3, char **a4)
{
  char *UsageProviderSubscription; // rbx
  struct _KLOCK_ENTRIES *v6; // r9
  __int64 result; // rax
  struct _KTHREAD *CurrentThread; // rax
  AutoBoost *v9; // rax
  void *v10; // rdx
  signed __int8 v11; // cf
  AutoBoost *v12; // rdi
  char **v13; // rax

  UsageProviderSubscription = CmFcpManagerAllocateUsageProviderSubscription(a1, a2, a3);
  if ( !UsageProviderSubscription )
  {
    return 3221225626LL;
  }
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v9 = (AutoBoost *)KeAbPreAcquire((__int64)&stru_140EFC208, 0LL, 0LL, v6);
  v11 = _interlockedbittestandset64((volatile signed __int32 *)&stru_140EFC208, 0LL);
  v12 = v9;
  if ( v11 )
  {
    ExfAcquirePushLockExclusiveEx((unsigned __int64 *)&stru_140EFC208, v9, (struct _KTHREAD *)&stru_140EFC208);
  }
  if ( v12 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v12, v10);
    }
    else
    {
      *((_BYTE *)v12 + 10) = 1;
    }
  }
  v13 = (char **)qword_140EFC418;
  if ( *(__int64 **)qword_140EFC418 != &qword_140EFC410 )
  {
    __fastfail(3u);
  }
  *(_QWORD *)UsageProviderSubscription = &qword_140EFC410;
  *((_QWORD *)UsageProviderSubscription + 1) = v13;
  *v13 = UsageProviderSubscription;
  qword_140EFC418 = (__int64)UsageProviderSubscription;
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&stru_140EFC208, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&stru_140EFC208);
  }
  KeAbPostRelease((ULONG_PTR)&stru_140EFC208);
  KeLeaveCriticalRegion();
  result = 0LL;
  *a4 = UsageProviderSubscription;
  return result;
}
