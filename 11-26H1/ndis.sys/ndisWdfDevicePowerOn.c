/*
 * XREFs of ndisWdfDevicePowerOn
 * Callers:
 *     ?ndisWdfNotifyDevicePower@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4POWER_ACTION@@W4_DEVICE_POWER_STATE@@@Z
 * Callees:
 *     ?ApplyBindChanges@BindEngine@Ndis@@QEAAXW4CallRunMode@@_N@Z
 *     ?BeginPolicyUpdates@BindEngine@Ndis@@QEAAXXZ
 *     ?EndPolicyUpdates@BindEngine@Ndis@@QEAAXXZ
 *     ?NDIS_ACQUIRE_MINIPORT_SPIN_LOCK@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAE@Z
 *     ?ndisGetBindLinkNameForTracing@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAUNDIS_PNPTRACE_LOCALS@@@Z
 *     ?ndisIfSetInterfaceState@@YAEPEAU_NDIS_MINIPORT_BLOCK@@EE@Z
 *     ?ndisIssueNetEventSetPowerEvent@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_DEVICE_POWER_STATE@@E@Z
 *     ?ndisMDereferenceIfBlock@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MPIF_REFTAG@@@Z
 *     ?ndisMReferenceIfBlock@@YAPEAU_NDIS_IF_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MPIF_REFTAG@@@Z
 *     ?ndisMRestoreOpenHandlers@@YAXPEAU_NDIS_MINIPORT_BLOCK@@E@Z
 *     ?ndisNotifyDevicePowerStateChange@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_DEVICE_POWER_STATE@@@Z
 *     ?ndisNotifyMiniports@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_DEVICE_PNP_EVENT@@PEAXK@Z
 *     ?ndisSetDeviceInterfaceState@@YAXPEAU_NDIS_MINIPORT_BLOCK@@E@Z
 *     ?ndisSignalD0RequestComplete@@YAXPEAU_NDIS_MINIPORT_BLOCK@@J@Z
 *     ?NdisTraceLoggingPowerResumeLatency@@YAXPEAU_NDIS_MINIPORT_BLOCK@@JIIIEEE@Z
 *     ?Release@?$KNeutralLock@W4NDIS_MINIPORT_POLICY_OWNER@@@Rtl@@QEAAXW4NDIS_MINIPORT_POLICY_OWNER@@@Z
 *     ?SetPause@BindState@Ndis@@QEAA_NW4PAUSE_OR_RESTART@@W4NDIS_PAUSE_REASON@@@Z
 *     ?Stop@KStopwatch@@QEAA_KXZ
 *     __security_check_cookie
 *     Feature_NdisTelemetrySummer26__private_IsEnabledDeviceUsageNoInline
 *     McTemplateK0jqxd_EtwWriteTransfer
 *     McTemplateK0jqxqq_EtwWriteTransfer
 *     memset
 *     NdisMIndicateStatusEx
 *     ndisWdfMiniportUpdatePowerState
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_Zq
 */

void __fastcall ndisWdfDevicePowerOn(struct _NDIS_MINIPORT_BLOCK *a1)
{
  __int64 v2; // rcx
  char v3; // al
  KIRQL v4; // dl
  char v5; // si
  __int64 v6; // rdx
  __int64 v7; // rcx
  KIRQL v8; // dl
  unsigned __int64 *p_Lock; // rcx
  _NET_IF_MEDIA_DUPLEX_STATE MiniportMediaDuplexState; // eax
  KIRQL v11; // cl
  unsigned int FilterPnPFlags; // eax
  struct _NDIS_MINIPORT_BLOCK *v13; // rdx
  unsigned int v14; // eax
  _NDIS_IF_BLOCK *IfBlock; // rcx
  LPGUID MessageGuid; // [rsp+20h] [rbp-E0h]
  __int64 v17; // [rsp+30h] [rbp-D0h]
  __int64 v18; // [rsp+38h] [rbp-C8h]
  KIRQL NewIrql[4]; // [rsp+40h] [rbp-C0h] BYREF
  BOOL v20; // [rsp+44h] [rbp-BCh] BYREF
  LARGE_INTEGER PerformanceFrequency[2]; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v22; // [rsp+58h] [rbp-A8h]
  char v23[160]; // [rsp+60h] [rbp-A0h] BYREF
  _NDIS_STATUS_INDICATION StatusIndication; // [rsp+100h] [rbp+0h] BYREF
  _DWORD v25[4]; // [rsp+170h] [rbp+70h] BYREF
  _DWORD v26[4]; // [rsp+180h] [rbp+80h] BYREF
  unsigned __int64 MiniportXmitLinkSpeed; // [rsp+190h] [rbp+90h]
  unsigned __int64 MiniportRcvLinkSpeed; // [rsp+198h] [rbp+98h]
  _NDIS_SUPPORTED_PAUSE_FUNCTIONS MiniportPauseFunctions; // [rsp+1A0h] [rbp+A0h]
  unsigned int MiniportAutoNegotiationFlags; // [rsp+1A4h] [rbp+A4h]

  NewIrql[0] = 0;
  memset(&StatusIndication, 0, sizeof(StatusIndication));
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xEu,
      0xDu,
      (LPGUID)&WPP_16ada742e32e386fce25827a4d9b667c_Traceguids,
      a1);
  }
  if ( (byte_140123041 & 8) != 0 )
  {
    LODWORD(v17) = 65539;
    LODWORD(MessageGuid) = a1->IfIndex;
    McTemplateK0jqxd_EtwWriteTransfer(
      v2,
      &MiniportPoweringUp,
      &a1->InterfaceGuid,
      (__int64)&a1->InterfaceGuid,
      (__int64)MessageGuid,
      a1->NetLuid.Value,
      v17);
  }
  ndisWdfMiniportUpdatePowerState(a1, 1);
  KeSetEvent(&a1->OpenReadyEvent.Event, 0, 0);
  NDIS_ACQUIRE_MINIPORT_SPIN_LOCK(a1, NewIrql);
  ndisMRestoreOpenHandlers(a1, 4u);
  v3 = ndisIfSetInterfaceState(a1, 1, NewIrql[0]);
  v4 = NewIrql[0];
  a1->MiniportThread = 0LL;
  v5 = v3;
  KeReleaseSpinLock(&a1->Lock, v4);
  _m_prefetchw(&a1->InterlockedFlags);
  if ( (_InterlockedOr((volatile signed __int32 *)&a1->InterlockedFlags, 0) & 0x10) != 0 )
  {
    ndisSetDeviceInterfaceState(a1, 1u);
    _InterlockedAnd((volatile signed __int32 *)&a1->InterlockedFlags, 0xFFFFFFEF);
  }
  v20 = (_BYTE)ndisAcOnLine == 1;
  ndisNotifyMiniports(a1, v6, &v20);
  if ( (byte_140123041 & 8) != 0 )
  {
    LODWORD(v18) = 1;
    LODWORD(v17) = 1;
    LODWORD(MessageGuid) = a1->IfIndex;
    McTemplateK0jqxqq_EtwWriteTransfer(
      v7,
      &DevicePowerStateChange,
      &a1->InterfaceGuid,
      (__int64)&a1->InterfaceGuid,
      (__int64)MessageGuid,
      a1->NetLuid.Value,
      v17,
      v18);
  }
  Rtl::KNeutralLock<enum NDIS_MINIPORT_POLICY_OWNER>::Release((__int64)&a1->MiniportOwner);
  v22 = 0LL;
  *(_OWORD *)&PerformanceFrequency[0].LowPart = 0LL;
  if ( (unsigned int)Feature_NdisTelemetrySummer26__private_IsEnabledDeviceUsageNoInline() )
  {
    PerformanceFrequency[0] = KeQueryPerformanceCounter(&PerformanceFrequency[1]);
  }
  ndisIssueNetEventSetPowerEvent(a1, PowerDeviceD0, 0);
  ndisNotifyDevicePowerStateChange(a1, NdisDeviceStateD0);
  if ( (a1->PnPFlags & 0x10000000) != 0 && (a1->Flags & 0x20000000) != 0 )
  {
    while ( 1 )
    {
      NDIS_ACQUIRE_MINIPORT_SPIN_LOCK(a1, NewIrql);
      p_Lock = &a1->Lock;
      if ( !a1->LockAcquired )
      {
        break;
      }
      v8 = NewIrql[0];
      a1->MiniportThread = 0LL;
      KeReleaseSpinLock(p_Lock, v8);
      KeStallExecutionProcessor(1u);
    }
    a1->LockAcquired = 1;
    a1->LockThread = KeGetCurrentThread();
    a1->MiniportThread = 0LL;
    KeReleaseSpinLockFromDpcLevel(p_Lock);
    _InterlockedAnd((volatile signed __int32 *)&a1->Flags, 0xDFFFFFFF);
    MiniportMediaDuplexState = a1->MiniportMediaDuplexState;
    StatusIndication.Flags |= 8u;
    v26[2] = MiniportMediaDuplexState;
    MiniportXmitLinkSpeed = a1->MiniportXmitLinkSpeed;
    MiniportRcvLinkSpeed = a1->MiniportRcvLinkSpeed;
    MiniportPauseFunctions = a1->MiniportPauseFunctions;
    MiniportAutoNegotiationFlags = a1->MiniportAutoNegotiationFlags;
    StatusIndication.StatusBufferSize = 40;
    StatusIndication.StatusBuffer = v26;
    v26[3] = 0;
    v26[0] = 2621824;
    v26[1] = 1;
    StatusIndication.Header = (_NDIS_OBJECT_HEADER)7340440;
    StatusIndication.SourceHandle = a1;
    StatusIndication.StatusCode = 1073807383;
    NdisMIndicateStatusEx(a1, &StatusIndication);
    v11 = NewIrql[0];
    a1->LockAcquired = 0;
    a1->LockThread = 0LL;
    if ( v11 != 2 )
    {
      KeLowerIrql(v11);
    }
  }
  ndisSignalD0RequestComplete(a1, 0);
  FilterPnPFlags = a1->FilterPnPFlags;
  if ( (FilterPnPFlags & 0x100) != 0 )
  {
    a1->FilterPnPFlags = FilterPnPFlags & 0xFFFFFEFF;
    Ndis::BindEngine::BeginPolicyUpdates(&a1->BindEngine);
    if ( Ndis::BindState::SetPause(&a1->Bindings.Miniport, DatapathRunning, PauseReason_LowPower) )
    {
      memset(v23, 0, sizeof(v23));
      if ( (unsigned __int8)byte_140124B5B >= 4u )
      {
        ndisGetBindLinkNameForTracing(a1, (struct NDIS_PNPTRACE_LOCALS *)v23);
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_Zq(
            WPP_GLOBAL_Control->AutoLogContext,
            (__int64)v13,
            0x1Cu,
            0xEu,
            (LPGUID)&WPP_16ada742e32e386fce25827a4d9b667c_Traceguids,
            *(unsigned __int16 **)&v23[8],
            *(_QWORD *)v23);
        }
      }
    }
    Ndis::BindEngine::EndPolicyUpdates(&a1->BindEngine, v13);
    Ndis::BindEngine::ApplyBindChanges(&a1->BindEngine, RunSynchronous, 1);
  }
  if ( (unsigned int)Feature_NdisTelemetrySummer26__private_IsEnabledDeviceUsageNoInline() )
  {
    v14 = KStopwatch::Stop(PerformanceFrequency);
    NdisTraceLoggingPowerResumeLatency(a1, 0LL, 0LL, 0LL, v14, a1->AoAc != 0LL, a1->SelectiveSuspend != 0LL, 1u);
  }
  if ( !ndisAoAcCapable && !ndisAoAcTest || v5 )
  {
    if ( ndisMReferenceIfBlock(a1, 0xDu) )
    {
      IfBlock = a1->IfBlock;
      v25[0] = 786816;
      v25[1] = IfBlock->ifOperStatus;
      v25[2] = IfBlock->ifOperStatusFlags;
      memset(&StatusIndication, 0, sizeof(StatusIndication));
      StatusIndication.Header = (_NDIS_OBJECT_HEADER)7340440;
      StatusIndication.StatusBuffer = v25;
      StatusIndication.SourceHandle = a1;
      StatusIndication.StatusCode = 1073807395;
      StatusIndication.StatusBufferSize = 12;
      NdisMIndicateStatusEx(a1, &StatusIndication);
      ndisMDereferenceIfBlock(a1, 0xDu);
    }
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xEu,
      0xFu,
      (LPGUID)&WPP_16ada742e32e386fce25827a4d9b667c_Traceguids,
      a1);
  }
}
