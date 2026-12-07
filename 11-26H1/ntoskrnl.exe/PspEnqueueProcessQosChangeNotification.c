/*
 * XREFs of PspEnqueueProcessQosChangeNotification
 * Callers:
 *     NtSetInformationProcess
 *     PspRefreshProcessUserPresencePpmPolicyCallback
 *     PspSetProcessBamPpmPolicy
 *     PspSetProcessPriorityByClass
 *     PspSetProcessPriorityByClassIgnoreForegroundBoost
 *     PsSetProcessPowerThrottlingState
 * Callees:
 *     ?KiAbpSetEntryValue@AutoBoost@@YAXPECEEK@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     ExQueueWorkItem
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     PspProcessQosChangeNotificationInsertList
 */

void __fastcall PspEnqueueProcessQosChangeNotification(__int64 a1, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  struct _KTHREAD *CurrentThread; // rax
  AutoBoost *v6; // rax
  volatile unsigned __int8 *v7; // rdx
  signed __int8 v8; // cf
  AutoBoost *v9; // rdi

  if ( (*(_DWORD *)(a1 + 500) & 0x40000008) == 0 )
  {
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    v6 = (AutoBoost *)KeAbPreAcquire((__int64)&qword_140F0B428, 0LL, 0LL, a4);
    v8 = _interlockedbittestandset64((volatile signed __int32 *)&qword_140F0B428, 0LL);
    v9 = v6;
    if ( v8 )
    {
      ExfAcquirePushLockExclusiveEx(&qword_140F0B428, v6, (struct _KTHREAD *)&qword_140F0B428);
    }
    if ( v9 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        LOBYTE(v7) = 2;
        AutoBoost::KiAbpSetEntryValue((AutoBoost *)((char *)v9 + 33), v7, 1);
      }
      else
      {
        *((_BYTE *)v9 + 10) = 1;
      }
    }
    if ( (PspQosChangeNotifyWorkGlobals & 2) != 0 )
    {
      PspProcessQosChangeNotificationInsertList(a1, &qword_140F0B430);
      if ( (PspQosChangeNotifyWorkGlobals & 1) == 0 )
      {
        PspQosChangeNotifyWorkGlobals |= 1uLL;
        ExQueueWorkItem(&stru_140F0B438, DelayedWorkQueue);
      }
    }
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&qword_140F0B428, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&qword_140F0B428);
    }
    KeAbPostRelease((ULONG_PTR)&qword_140F0B428);
    KeLeaveCriticalRegion();
  }
}
