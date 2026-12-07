/*
 * XREFs of RaidIsUnitControlSupported
 * Callers:
 *     RaidBusEnumeratorProcessNewUnit
 *     RaidBusEnumeratorVisitUnit
 *     RaidCreateUnit
 *     RaidPauseUnitQueue
 *     RaidResumeAdapterQueue
 *     RaidResumeUnitQueue
 *     RaidStallDeviceQueue
 *     RaidStartNextIoPacket
 *     RaidUnitCancelPendingRequests
 *     RaidUnitProcessSetDevicePowerIrp
 *     RaidUnitSendPoFxPowerControlToMiniport
 *     RaidUnitSendPoFxPowerRequiredToMiniport
 *     RaidUnitSendPowerToMiniport
 *     RaidUnitSubmitIrpRequest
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
 *     RaUnitWaitForForwardIoQuiescence
 *     RiGetEnqueueReason
 *     StorPortAdapterActiveCondition
 *     StorPortUnitActiveConditionStep1
 *     StorPortUnitDirectedPowerDown
 *     StorPortUnitDirectedPowerUp
 *     StorPortUnitIdleCondition
 *     StorPortUnitIdleState
 *     StorPortUnitPowerNotRequiredStep1
 *     StorPortUnitPowerRequiredStep1
 *     StorResumeIoGateway
 * Callees:
 *     RaCallMiniportUnitControl
 *     RaMiniportIsFeatureSupported
 */

char __fastcall RaidIsUnitControlSupported(__int64 a1, int a2)
{
  _DWORD *v2; // rax
  char v3; // di
  __int64 v4; // rsi
  __int64 v5; // rbx
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // r10
  __int64 v11; // rcx
  _DWORD *v12; // r9
  int v13; // edx
  __int64 v14; // rcx
  _DWORD *v15; // r9
  __int64 v16; // rcx
  _DWORD *v17; // r9
  __int64 v18; // rcx
  _DWORD *v19; // r9
  int v20; // r10d
  __int64 v21; // rcx
  _DWORD *v22; // r9

  v2 = *(_DWORD **)(a1 + 24);
  v3 = 0;
  v4 = a2;
  if ( *v2 == 1094997074 )
  {
    v5 = (__int64)(v2 + 94);
    v6 = (__int64)(v2 + 158);
    v7 = (__int64)(v2 + 160);
    v8 = (__int64)(v2 + 162);
    v9 = (__int64)(v2 + 164);
  }
  else if ( *v2 == 1314275652 )
  {
    v5 = (__int64)(v2 + 42);
    v6 = (__int64)(v2 + 106);
    v7 = (__int64)(v2 + 108);
    v8 = (__int64)(v2 + 110);
    v9 = (__int64)(v2 + 112);
  }
  else
  {
    v6 = 256LL;
    v5 = 0LL;
    v7 = 264LL;
    v8 = 272LL;
    v9 = 280LL;
  }
  if ( **(_DWORD **)(v5 + 232) == 208 )
  {
    if ( (*(_DWORD *)(v5 + 248) & 0x10) != 0 )
    {
      return *(_BYTE *)(v4 + v5 + 256);
    }
    *(_QWORD *)v6 = 0LL;
    *(_QWORD *)v7 = 0LL;
    *(_QWORD *)v8 = 0LL;
    *(_QWORD *)v9 = 0LL;
    *(_DWORD *)(v5 + 252) = 12;
    if ( RaMiniportIsFeatureSupported(v5, 0) )
    {
      *v12 = 13;
    }
    if ( RaMiniportIsFeatureSupported(v11, 1) )
    {
      *v15 = v13 + 13;
    }
    if ( RaMiniportIsFeatureSupported(v14, 4) )
    {
      *v17 = 15;
    }
    if ( RaMiniportIsFeatureSupported(v16, 11) )
    {
      *(_DWORD *)(v5 + 288) = 16;
    }
    if ( (*(_DWORD *)(*(_QWORD *)(v5 + 232) + 184LL) & 0x20000) != 0 )
    {
      *v19 = 17;
    }
    if ( RaMiniportIsFeatureSupported(v18, v20) )
    {
      *v22 = 32;
    }
    if ( (int)RaCallMiniportUnitControl(v21, 0LL, (__int64)v22) >= 0 )
    {
      *(_DWORD *)(v5 + 248) |= 0x10u;
      return *(_BYTE *)(v4 + v5 + 256);
    }
  }
  return v3;
}
