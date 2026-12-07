/*
 * XREFs of PopPowerAggregatorDisengageModernStandby
 * Callers:
 *     PopPowerAggregatorModernStandbyEnterStateHandler
 *     PopPowerAggregatorModernStandbyExitStateHandler
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     Feature_PDCSuspendResumeNotifications__private_IsEnabledDeviceUsageNoInline
 *     PopAcquirePolicyLock
 *     PopAcquireRwLockExclusive
 *     PopDirectedDripsNotifyAppsAndServices
 *     PopPowerAggregatorEnterScreenOff
 *     PopPowerAggregatorSuspendResumeNotify
 *     PopQueueWorkItem
 *     PopReleasePolicyLock
 *     PopReleaseRwLock
 *     ZwUpdateWnfStateData
 */

struct _KTHREAD *__fastcall PopPowerAggregatorDisengageModernStandby(__int64 a1)
{
  unsigned int v1; // ebx
  signed __int32 v2; // eax
  signed __int32 v3; // ett
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  int Buffer; // [rsp+40h] [rbp-30h] BYREF
  __int128 v8; // [rsp+48h] [rbp-28h] BYREF
  int v9; // [rsp+58h] [rbp-18h]

  v1 = *(_DWORD *)(a1 + 76);
  Buffer = 0;
  v8 = 0LL;
  v9 = 0;
  PopPowerAggregatorEnterScreenOff(a1);
  PopReleaseRwLock((signed __int64 *)&PopPowerAggregatorLock);
  _m_prefetchw(PopDirectedDripsState);
  v2 = PopDirectedDripsState[0];
  do
  {
    v3 = v2;
    v2 = _InterlockedCompareExchange(PopDirectedDripsState, v2, v2);
  }
  while ( v3 != v2 );
  if ( (v2 & 1) != 0 )
  {
    _m_prefetchw(PopDirectedDripsState);
    v4 = PopDirectedDripsState[0];
    do
    {
      v5 = v4;
      v4 = _InterlockedCompareExchange(PopDirectedDripsState, v4, v4);
    }
    while ( v5 != v4 );
    if ( (v4 & 0x800) != 0 )
    {
      PopDirectedDripsNotifyAppsAndServices((__int64)PopDirectedDripsState, dword_140F13F38, 0);
    }
  }
  PopAcquirePolicyLock();
  PopNetStandbyStateMask &= ~2u;
  if ( _InterlockedExchangeAdd(&PopNetGracePeriodState, 0) == 2 )
  {
    PopQueueWorkItem((__int64)&unk_140F0D6C8, DelayedWorkQueue);
  }
  PopNetStandbyStateMask &= ~0x80u;
  if ( _InterlockedExchangeAdd(&PopNetGracePeriodState, 0) == 2 )
  {
    PopQueueWorkItem((__int64)&unk_140F0D6C8, DelayedWorkQueue);
  }
  PopAggressiveStandbyAppliedActions = 0;
  PopIdleWakeSkippingEnabled = 0;
  PopReleasePolicyLock();
  if ( (unsigned int)Feature_PDCSuspendResumeNotifications__private_IsEnabledDeviceUsageNoInline() )
  {
    PopPowerAggregatorSuspendResumeNotify(4, 0);
    PopPowerAggregatorSuspendResumeNotify(3, 0);
  }
  else
  {
    *(_QWORD *)&v8 = 0LL;
    *((_QWORD *)&v8 + 1) = 0x100000003LL;
    v9 = -1;
    if ( *((_QWORD *)&xmmword_140E67B80 + 1) )
    {
      guard_dispatch_icall_no_overrides((__int64)&v8);
    }
    HIDWORD(v8) = 2;
    if ( *((_QWORD *)&xmmword_140E67B80 + 1) )
    {
      guard_dispatch_icall_no_overrides((__int64)&v8);
    }
  }
  Buffer = 1;
  ZwUpdateWnfStateData(&WNF_PO_STANDBY_AUDIO_POLICY, &Buffer, 4u, 0LL, 0LL, 0, 0);
  guard_dispatch_icall_no_overrides(v1);
  return PopAcquireRwLockExclusive((struct _KTHREAD *)&PopPowerAggregatorLock);
}
