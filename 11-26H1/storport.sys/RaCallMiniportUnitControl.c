/*
 * XREFs of RaCallMiniportUnitControl
 * Callers:
 *     RaidBusEnumeratorProcessNewUnit
 *     RaidBusEnumeratorVisitUnit
 *     RaidCreateUnit
 *     RaidIsUnitControlSupported
 *     RaidPauseUnitQueue
 *     RaidResumeAdapterQueue
 *     RaidResumeUnitQueue
 *     RaidStallDeviceQueue
 *     RaidStartNextIoPacket
 *     RaidUnitCancelPendingRequests
 *     RaidUnitSendPoFxIdleStateToMiniport
 *     RaidUnitSendPoFxPowerControlToMiniport
 *     RaidUnitSendPowerToMiniport
 *     RaUnitAdapterRemove
 *     RaUnitCheckForwardIoOutstanding
 *     RaUnitClearUnresponsiveAttribute
 *     RaUnitDeleteDeviceIrp
 *     RaUnitDeregisterFromIdleDetection
 *     RaUnitDeviceUsageNotificationIrp
 *     RaUnitLockForwardIo
 *     RaUnitLockQueueSrb
 *     RaUnitRegisterForIdleDetection
 *     RaUnitSetQOSIoctl
 *     RaUnitSetUnresponsiveAttribute
 *     RaUnitStartDeviceIrp
 *     RaUnitStartIo
 *     RaUnitStorageGetInternalDataIoctl
 *     RaUnitStorageQueryDeviceFruIdPropertyIoctl
 *     RaUnitSurpriseRemovalIrp
 *     RaUnitUnlockForwardIo
 *     RaUnitUnlockQueueSrb
 *     RiGetEnqueueReason
 *     StorPortAdapterActiveCondition
 *     StorPortUnitActiveConditionStep1
 *     StorPortUnitIdleCondition
 *     StorResumeIoGateway
 * Callees:
 *     _guard_dispatch_icall
 *     Feature_SteelixInlineNvmeCryptoEngine__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall RaCallMiniportUnitControl(__int64 a1)
{
  unsigned int v1; // ebx
  __int64 (__fastcall *v2)(__int64); // rax
  int v4; // edi
  int v5; // edi

  v1 = 0;
  v2 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)(a1 + 232) + 200LL);
  if ( !v2 )
  {
    return 3221225659LL;
  }
  v4 = v2(*(_QWORD *)(a1 + 240) + 16LL);
  if ( (unsigned int)Feature_SteelixInlineNvmeCryptoEngine__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( v4 )
    {
      v5 = v4 - 1;
      if ( v5 )
      {
        if ( v5 == 1 )
        {
          return (unsigned int)-1073741637;
        }
        else
        {
          return (unsigned int)-1073741595;
        }
      }
      else
      {
        return (unsigned int)-1073741823;
      }
    }
  }
  else
  {
    return v4 != 0 ? 0xC0000001 : 0;
  }
  return v1;
}
