/*
 * XREFs of CmFcManagerRegisterFeatureConfigurationChangeNotification
 * Callers:
 *     CmFcRegisterFeatureConfigurationChangeNotification
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     CmFcpManagerAllocateChangeSubscription
 *     CmpWorkItemQueueWork
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     PfpPartitionToParent
 */

__int64 __fastcall CmFcManagerRegisterFeatureConfigurationChangeNotification(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _QWORD *a4,
        char **a5)
{
  char *v6; // rbx
  struct _KLOCK_ENTRIES *v7; // r9
  struct _KTHREAD *CurrentThread; // rax
  AutoBoost *v10; // rax
  void *v11; // rdx
  signed __int8 v12; // cf
  AutoBoost *v13; // rdi
  char **v14; // rax

  v6 = CmFcpManagerAllocateChangeSubscription(a1, a2, a3);
  if ( !v6 )
  {
    return 3221225626LL;
  }
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v10 = (AutoBoost *)KeAbPreAcquire((__int64)&stru_140EFC0B8, 0LL, 0LL, v7);
  v12 = _interlockedbittestandset64((volatile signed __int32 *)&stru_140EFC0B8, 0LL);
  v13 = v10;
  if ( v12 )
  {
    ExfAcquirePushLockExclusiveEx((unsigned __int64 *)&stru_140EFC0B8, v10, (struct _KTHREAD *)&stru_140EFC0B8);
  }
  if ( v13 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v13, v11);
    }
    else
    {
      *((_BYTE *)v13 + 10) = 1;
    }
  }
  v14 = (char **)qword_140EFC0C8;
  if ( *(__int64 **)qword_140EFC0C8 != &qword_140EFC0C0 )
  {
    __fastfail(3u);
  }
  *(_QWORD *)v6 = &qword_140EFC0C0;
  *((_QWORD *)v6 + 1) = v14;
  *v14 = v6;
  qword_140EFC0C8 = (__int64)v6;
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&stru_140EFC0B8, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&stru_140EFC0B8);
  }
  KeAbPostRelease((ULONG_PTR)&stru_140EFC0B8);
  KeLeaveCriticalRegion();
  if ( a4 )
  {
    if ( PfpPartitionToParent((__int64)&qword_140EFBE58) != *a4 )
    {
      CmpWorkItemQueueWork((PWORK_QUEUE_ITEM)(v6 + 16));
    }
  }
  *a5 = v6;
  return 0LL;
}
