/*
 * XREFs of PopDripsWatchdogDiagnosticWorker
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     ExReleaseResourceLite
 *     Feature_Servicing_PopDripsWatchdogTimerCallback__private_IsEnabledDeviceUsageNoInline
 *     KeLeaveCriticalRegion
 *     PiDmObjectManagerAcquireExclusiveLock
 *     PopCalculateIdleInformation
 *     PopDeepSleepEnabled
 *     PopDeepSleepWatchdogTakeAction
 *     PopDiagTraceCsDripsDivergence
 *     PopDripsWatchdogCheckHwDivergence
 *     PopDripsWatchdogScheduleNextTimer
 *     PopDripsWatchdogTakeAction
 *     PopDripsWatchdogUpdateMetrics
 *     PopOkayToQueueNextWorkItem
 */

void __fastcall PopDripsWatchdogDiagnosticWorker(PERESOURCE Resource)
{
  ULONG *p_NumberOfSharedWaiters; // r15
  unsigned __int64 v3; // rdi
  unsigned __int8 v4; // si
  struct _LIST_ENTRY *Blink; // rax
  int ExclusiveWaiters_high; // eax
  int Flink_high; // r14d
  __int128 v8; // xmm1
  int SharedWaiters; // r12d
  int v10; // [rsp+30h] [rbp-29h] BYREF
  int v11; // [rsp+34h] [rbp-25h] BYREF
  unsigned __int64 v12; // [rsp+38h] [rbp-21h] BYREF
  __int128 v13; // [rsp+40h] [rbp-19h] BYREF
  __int128 v14; // [rsp+50h] [rbp-9h]
  __int64 v15; // [rsp+60h] [rbp+7h]
  _OWORD v16[2]; // [rsp+68h] [rbp+Fh] BYREF

  p_NumberOfSharedWaiters = &Resource[3].NumberOfSharedWaiters;
  memset(v16, 0, 28);
  v15 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  PiDmObjectManagerAcquireExclusiveLock(Resource);
  if ( (unsigned int)Feature_Servicing_PopDripsWatchdogTimerCallback__private_IsEnabledDeviceUsageNoInline() )
  {
    HIDWORD(Resource[5].ExclusiveWaiters) &= ~2u;
    PopOkayToQueueNextWorkItem((__int64)&Resource[5]);
    if ( ((__int64)Resource[1].SystemResourcesList.Flink & 4) == 0 )
    {
      goto LABEL_21;
    }
    if ( *(_QWORD *)&SharedUserData.InterruptTime.LowPart <= Resource[5].OwnerEntry.OwnerThread + 10000000 )
    {
      PopDripsWatchdogScheduleNextTimer((__int64)p_NumberOfSharedWaiters);
      goto LABEL_21;
    }
  }
  else if ( ((__int64)Resource[1].SystemResourcesList.Flink & 4) == 0
         || (HIDWORD(Resource[5].ExclusiveWaiters) & 2) == 0
         || *(_QWORD *)&SharedUserData.InterruptTime.LowPart - Resource[5].OwnerEntry.OwnerThread < 0x1312D00 )
  {
    goto LABEL_21;
  }
  ++LODWORD(Resource[6].SharedWaiters);
  v11 = 0;
  v12 = 0LL;
  v10 = 0;
  PopCalculateIdleInformation((__int64)&v13);
  PopDripsWatchdogUpdateMetrics(
    (__int64)Resource,
    *(__int64 *)&SharedUserData.InterruptTime.LowPart,
    (__int64)&v13,
    &v11,
    &v12,
    &v10);
  v3 = 0LL;
  v4 = 0;
  if ( (_QWORD)v14 != -1LL )
  {
    Blink = Resource[6].SystemResourcesList.Blink;
    if ( Blink != (struct _LIST_ENTRY *)-1LL )
    {
      v4 = 1;
      v3 = v14 - (_QWORD)Blink;
    }
  }
  ExclusiveWaiters_high = HIDWORD(Resource[5].ExclusiveWaiters);
  if ( (ExclusiveWaiters_high & 4) == 0 )
  {
    Flink_high = HIDWORD(Resource[1].SystemResourcesList.Flink);
    v8 = *(_OWORD *)&Resource[5].ContentionCount;
    SharedWaiters = (int)Resource[6].SharedWaiters;
    v16[0] = *(_OWORD *)&Resource[5].OwnerEntry.0;
    HIDWORD(Resource[5].ExclusiveWaiters) = ExclusiveWaiters_high | 4;
    *(_OWORD *)((char *)v16 + 12) = v8;
    PopDripsWatchdogScheduleNextTimer((__int64)p_NumberOfSharedWaiters);
    ExReleaseResourceLite(Resource);
    KeLeaveCriticalRegion();
    if ( v10 )
    {
      if ( !v11 && PopDeepSleepEnabled() )
      {
        PopDeepSleepWatchdogTakeAction((__int64)v16, Flink_high);
      }
    }
    else if ( !qword_140E27310 )
    {
      PopDripsWatchdogTakeAction((__int64)v16, Flink_high, SharedWaiters);
    }
    PopDiagTraceCsDripsDivergence(v4, v12, v3);
    if ( v4 )
    {
      PopDripsWatchdogCheckHwDivergence(v3, v12);
    }
    PiDmObjectManagerAcquireExclusiveLock(Resource);
    HIDWORD(Resource[5].ExclusiveWaiters) &= ~4u;
  }
LABEL_21:
  ExReleaseResourceLite(Resource);
  KeLeaveCriticalRegion();
}
