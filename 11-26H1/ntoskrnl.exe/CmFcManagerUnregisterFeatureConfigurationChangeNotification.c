/*
 * XREFs of CmFcManagerUnregisterFeatureConfigurationChangeNotification
 * Callers:
 *     RtlUnregisterFeatureConfigurationChangeNotification
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     CmpWorkItemRundown
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 */

void __fastcall CmFcManagerUnregisterFeatureConfigurationChangeNotification(
        __int64 a1,
        _EX_RUNDOWN_REF *a2,
        __int64 a3,
        struct _KLOCK_ENTRIES *a4)
{
  struct _KTHREAD *CurrentThread; // rax
  AutoBoost *v6; // rax
  void *v7; // rdx
  signed __int8 v8; // cf
  AutoBoost *v9; // rdi
  unsigned __int64 Count; // rax
  _EX_RUNDOWN_REF **v11; // rdx

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v6 = (AutoBoost *)KeAbPreAcquire((__int64)&stru_140EFC0B8, 0LL, 0LL, a4);
  v8 = _interlockedbittestandset64((volatile signed __int32 *)&stru_140EFC0B8, 0LL);
  v9 = v6;
  if ( v8 )
  {
    ExfAcquirePushLockExclusiveEx((unsigned __int64 *)&stru_140EFC0B8, v6, (struct _KTHREAD *)&stru_140EFC0B8);
  }
  if ( v9 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v9, v7);
    }
    else
    {
      *((_BYTE *)v9 + 10) = 1;
    }
  }
  Count = a2->Count;
  if ( *(_EX_RUNDOWN_REF **)(a2->Count + 8) != a2 || (v11 = (_EX_RUNDOWN_REF **)a2[1].Count, *v11 != a2) )
  {
    __fastfail(3u);
  }
  *v11 = (_EX_RUNDOWN_REF *)Count;
  *(_QWORD *)(Count + 8) = v11;
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&stru_140EFC0B8, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&stru_140EFC0B8);
  }
  KeAbPostRelease((ULONG_PTR)&stru_140EFC0B8);
  KeLeaveCriticalRegion();
  CmpWorkItemRundown(a2 + 2);
  if ( a2 < (_EX_RUNDOWN_REF *)&unk_140EFC0D0 || a2 >= (_EX_RUNDOWN_REF *)qword_140EFC1F0 )
  {
    ExFreePoolWithTag(a2, 0);
  }
}
