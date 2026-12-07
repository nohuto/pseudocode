/*
 * XREFs of PopPowerAggregatorEngageModernStandby
 * Callers:
 *     PopPowerAggregatorScreenOffEnterStateHandler
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExReleaseResourceLite
 *     Feature_PDCSuspendResumeNotifications__private_IsEnabledDeviceUsageNoInline
 *     KeLeaveCriticalRegion
 *     PiDmObjectManagerAcquireExclusiveLock
 *     PopAcquireRwLockExclusive
 *     PopDirectedDripsClearDisengageReason
 *     PopDirectedDripsNotify
 *     PopGetMonitorReasonFromPowerEventId
 *     PopPowerAggregatorEngageAggressiveStandbyActions
 *     PopPowerAggregatorSetCurrentState
 *     PopPowerAggregatorSuspendResumeNotify
 *     PopPowerRequestRevokeRequestsForSleep
 *     PopReleaseRwLock
 *     PopSleepstudyStartNextSession
 *     ZwUpdateWnfStateData
 */

struct _KTHREAD *__fastcall PopPowerAggregatorEngageModernStandby(__int64 a1)
{
  __int64 MonitorReasonFromPowerEventId; // rax
  __int64 v2; // r8
  char v3; // di
  unsigned __int8 v4; // bp
  unsigned int v5; // ebx
  bool v6; // zf
  unsigned int v7; // esi
  _OWORD v9[3]; // [rsp+40h] [rbp-38h] BYREF
  int Buffer; // [rsp+80h] [rbp+8h] BYREF
  __int64 v11; // [rsp+88h] [rbp+10h] BYREF

  MonitorReasonFromPowerEventId = PopGetMonitorReasonFromPowerEventId(*(_DWORD *)(a1 + 60));
  v3 = *(_BYTE *)(v2 + 43);
  v4 = *(_BYTE *)(v2 + 42);
  v5 = MonitorReasonFromPowerEventId & 0xFFFFFF;
  v6 = *(_BYTE *)(v2 + 40) == 0;
  v7 = *(_DWORD *)(v2 + 76);
  Buffer = 1;
  if ( v6 || v3 )
  {
    Buffer = 0;
  }
  memset(v9, 0, 32);
  LODWORD(v9[0]) = 1;
  PopPowerAggregatorSetCurrentState(v2, (__int64)v9);
  PopReleaseRwLock((signed __int64 *)&PopPowerAggregatorLock);
  PopSleepstudyStartNextSession(2, v5);
  ZwUpdateWnfStateData(&WNF_PO_STANDBY_AUDIO_POLICY, &Buffer, 4u, 0LL, 0LL, 0, 0);
  PopPowerRequestRevokeRequestsForSleep();
  PiDmObjectManagerAcquireExclusiveLock(&PopDripsWatchdogContext);
  dword_140F0CC58 = PopDripsWatchdogDebounceTickInterval;
  dword_140F0CC54 = 0;
  byte_140F0CC70 = v4;
  PopDirectedDripsClearDisengageReason(0);
  ExReleaseResourceLite(&PopDripsWatchdogContext);
  KeLeaveCriticalRegion();
  v11 = v4;
  PopDirectedDripsNotify(6, (char *)&v11);
  PopPowerAggregatorEngageAggressiveStandbyActions(v3);
  if ( (unsigned int)Feature_PDCSuspendResumeNotifications__private_IsEnabledDeviceUsageNoInline() )
  {
    PopPowerAggregatorSuspendResumeNotify(4, 1);
    if ( v3 )
    {
      PopPowerAggregatorSuspendResumeNotify(3, 1);
    }
  }
  guard_dispatch_icall_no_overrides(v7);
  return PopAcquireRwLockExclusive((struct _KTHREAD *)&PopPowerAggregatorLock);
}
