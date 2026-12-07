/*
 * XREFs of PopDripsWatchdogCallbackWorker
 * Callers:
 *     <none>
 * Callees:
 *     ExReleaseResourceLite
 *     Feature_Servicing_PopDripsWatchdogTimerCallback__private_IsEnabledDeviceUsageNoInline
 *     KeLeaveCriticalRegion
 *     PiDmObjectManagerAcquireExclusiveLock
 *     PopAcquirePolicyLock
 *     PopCalculateIdleInformation
 *     PopDirectedDripsClearDisengageReason
 *     PopDirectedDripsSetDisengageReason
 *     PopDripsWatchdogCallbackHandler
 *     PopDripsWatchdogScheduleNextTimer
 *     PopOkayToQueueNextWorkItem
 *     PopReleasePolicyLock
 */

void __fastcall PopDripsWatchdogCallbackWorker(PERESOURCE Resource)
{
  bool v2; // zf
  ULONG v3; // esi
  __int128 v4; // xmm0
  int v5; // eax
  OWNER_ENTRY v6; // xmm1
  unsigned int Flink; // eax
  int Reserved2_high; // eax
  int Flink_high; // ebp
  unsigned int SpinLock; // r14d
  struct _LIST_ENTRY *Blink; // r15
  POWNER_ENTRY OwnerTable; // r12
  PVOID ExclusiveWaiters; // r13
  __int128 v14; // [rsp+30h] [rbp-78h] BYREF
  OWNER_ENTRY v15; // [rsp+40h] [rbp-68h]
  __int64 v16; // [rsp+50h] [rbp-58h]
  char ActiveCount; // [rsp+B0h] [rbp+8h]

  v14 = 0LL;
  v16 = 0LL;
  v15 = 0LL;
  PiDmObjectManagerAcquireExclusiveLock(Resource);
  if ( (unsigned int)Feature_Servicing_PopDripsWatchdogTimerCallback__private_IsEnabledDeviceUsageNoInline() )
  {
    HIDWORD(Resource[2].Reserved2) &= ~2u;
    PopOkayToQueueNextWorkItem((__int64)&Resource[2].ExclusiveWaiters);
    v2 = ((__int64)Resource[1].SystemResourcesList.Flink & 4) == 0;
  }
  else
  {
    if ( ((__int64)Resource[1].SystemResourcesList.Flink & 4) == 0 )
    {
      goto LABEL_18;
    }
    v2 = (HIDWORD(Resource[2].Reserved2) & 2) == 0;
  }
  if ( !v2 )
  {
    ++LODWORD(Resource[6].SharedWaiters);
    ++HIDWORD(Resource[2].SpinLock);
    PopDripsWatchdogScheduleNextTimer((__int64)&Resource[1].SystemResourcesList.Blink);
    PopCalculateIdleInformation((__int64)&v14);
    v3 = v15.TableSize - Resource[3].OwnerEntry.TableSize;
    if ( v15.TableSize != Resource[3].OwnerEntry.TableSize )
    {
      v4 = v14;
      v5 = PopDripsWatchdogDebounceTickInterval;
      v6 = v15;
      Resource[3].OwnerTable = *(POWNER_ENTRY *)&SharedUserData.InterruptTime.LowPart;
      *(_OWORD *)&Resource[3].SharedWaiters = v4;
      HIDWORD(Resource[2].SpinLock) = 0;
      *(_QWORD *)&v4 = v16;
      Resource[3].OwnerEntry = v6;
      LODWORD(Resource[3].SystemResourcesList.Flink) = v5;
      *(_QWORD *)&Resource[3].ActiveEntries = v4;
      Resource[3].SystemResourcesList.Blink = *(struct _LIST_ENTRY **)&SharedUserData.InterruptTime.LowPart;
    }
    Flink = (unsigned int)Resource[3].SystemResourcesList.Flink;
    if ( Flink )
    {
      if ( HIDWORD(Resource[2].SpinLock) < Flink )
      {
        PopDirectedDripsClearDisengageReason(0);
      }
      else
      {
        PopDirectedDripsSetDisengageReason(0);
        LODWORD(Resource[3].SystemResourcesList.Flink) = PopDripsWatchdogDebounceTickInterval
                                                       + HIDWORD(Resource[2].SpinLock);
      }
    }
    Reserved2_high = HIDWORD(Resource[2].Reserved2);
    if ( (Reserved2_high & 4) == 0 )
    {
      Flink_high = HIDWORD(Resource[1].SystemResourcesList.Flink);
      SpinLock = Resource[2].SpinLock;
      Blink = Resource[3].SystemResourcesList.Blink;
      OwnerTable = Resource[3].OwnerTable;
      ExclusiveWaiters = Resource[6].ExclusiveWaiters;
      ActiveCount = Resource[3].ActiveCount;
      HIDWORD(Resource[2].Reserved2) = Reserved2_high | 4;
      ExReleaseResourceLite(Resource);
      KeLeaveCriticalRegion();
      PopAcquirePolicyLock();
      if ( v3 || qword_140E27310 )
      {
        PopReleasePolicyLock();
      }
      else
      {
        PopReleasePolicyLock();
        PopDripsWatchdogCallbackHandler(
          Flink_high,
          SpinLock,
          *(_QWORD *)&SharedUserData.InterruptTime.LowPart - (_QWORD)Blink,
          *(_QWORD *)&SharedUserData.InterruptTime.LowPart - (_QWORD)OwnerTable,
          (__int64)ExclusiveWaiters,
          ActiveCount);
      }
      PiDmObjectManagerAcquireExclusiveLock(Resource);
      Resource[3].SystemResourcesList.Blink = *(struct _LIST_ENTRY **)&SharedUserData.InterruptTime.LowPart;
      HIDWORD(Resource[2].Reserved2) &= ~4u;
    }
  }
LABEL_18:
  ExReleaseResourceLite(Resource);
  KeLeaveCriticalRegion();
}
