/*
 * XREFs of ?ndisDevicePowerDown@@YAXPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$ReadNoFence@KX@mem@@YAKPEDK@Z
 *     ?ApplyBindChanges@BindEngine@Ndis@@QEAAXW4CallRunMode@@_N@Z
 *     ?BeginPolicyUpdates@BindEngine@Ndis@@QEAAXXZ
 *     ?EndPolicyUpdates@BindEngine@Ndis@@QEAAXXZ
 *     ?NDIS_ACQUIRE_MINIPORT_SPIN_LOCK@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAE@Z
 *     ?NDIS_COUNT_POWER_TRANSITION@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_DEVICE_POWER_STATE@@@Z
 *     ?ndisDereferencePackage@@YAXPEAU_PKG_REF@@@Z
 *     ?ndisGetBindLinkNameForTracing@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAUNDIS_PNPTRACE_LOCALS@@@Z
 *     ?ndisIfSetInterfaceState@@YAEPEAU_NDIS_MINIPORT_BLOCK@@EE@Z
 *     ?ndisIsMiniportStarted@@YAEPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisIssueNetEventSetPowerEvent@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_DEVICE_POWER_STATE@@E@Z
 *     ?ndisMDereferenceIfBlock@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MPIF_REFTAG@@@Z
 *     ?ndisMiniportFatalError@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MINIPORT_EVENT@@@Z
 *     ?ndisMReferenceIfBlock@@YAPEAU_NDIS_IF_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MPIF_REFTAG@@@Z
 *     ?ndisMRestoreOpenHandlers@@YAXPEAU_NDIS_MINIPORT_BLOCK@@E@Z
 *     ?ndisNotifyDevicePowerStateChange@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_DEVICE_POWER_STATE@@@Z
 *     ?ndisNsiSyncMiniportOperStatusNotification@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisPmInitializeMiniport@@_Y2PAGENPNP@@AHPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisQuerySetMiniportDeviceState@@YAHPEAU_NDIS_MINIPORT_BLOCK@@W4_DEVICE_POWER_STATE@@KE@Z
 *     ?ndisReferencePackage@@YAXPEAU_PKG_REF@@@Z
 *     ?ndisSetDeviceInterfaceState@@YAXPEAU_NDIS_MINIPORT_BLOCK@@E@Z
 *     ?Release@?$KNeutralLock@W4NDIS_MINIPORT_POLICY_OWNER@@@Rtl@@QEAAXW4NDIS_MINIPORT_POLICY_OWNER@@@Z
 *     ?SetPause@BindState@Ndis@@QEAA_NW4PAUSE_OR_RESTART@@W4NDIS_PAUSE_REASON@@@Z
 *     __security_check_cookie
 *     McTemplateK0jqxd_EtwWriteTransfer
 *     McTemplateK0jqxddq_EtwWriteTransfer
 *     McTemplateK0jqxqq_EtwWriteTransfer
 *     memset
 *     NdisMIndicateStatusEx
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qD
 *     WPP_RECORDER_SF_qL
 *     WPP_RECORDER_SF_qLL
 *     WPP_RECORDER_SF_Zq
 */

void __fastcall ndisDevicePowerDown(_QWORD *a1)
{
  int v1; // r13d
  struct _NDIS_MINIPORT_BLOCK *v3; // rbx
  unsigned int *p_Flags; // r12
  _IRP *v5; // r13
  _IRP *v6; // r15
  int Status; // r12d
  int v8; // esi
  int LowPart; // r14d
  __int64 v10; // rcx
  enum _DEVICE_POWER_STATE CurrentDevicePowerState; // r14d
  __int64 v12; // rcx
  __int64 v13; // rdx
  int SetMiniportDeviceState; // esi
  __int64 v15; // rcx
  struct _NDIS_MINIPORT_BLOCK *v16; // rdx
  unsigned __int8 v17; // al
  KIRQL v18; // dl
  signed __int32 InterlockedFlags; // eax
  signed __int32 v20; // ett
  _NDIS_IF_BLOCK *v21; // rax
  __int64 v22; // rcx
  unsigned int v23; // eax
  _NDIS_IF_BLOCK *IfBlock; // rax
  KIRQL v25; // dl
  _NDIS_IF_BLOCK *v26; // rcx
  LPGUID MessageGuid; // [rsp+28h] [rbp-E0h]
  __int64 v28; // [rsp+38h] [rbp-D0h]
  __int64 v29; // [rsp+40h] [rbp-C8h]
  KIRQL NewIrql[4]; // [rsp+58h] [rbp-B0h] BYREF
  int v31; // [rsp+5Ch] [rbp-ACh]
  char v32[160]; // [rsp+68h] [rbp-A0h] BYREF
  _NDIS_STATUS_INDICATION StatusIndication; // [rsp+108h] [rbp+0h] BYREF
  __int64 v34; // [rsp+178h] [rbp+70h] BYREF
  unsigned int ifOperStatusFlags; // [rsp+180h] [rbp+78h]

  v1 = 0;
  NewIrql[0] = 0;
  v31 = 0;
  v3 = (struct _NDIS_MINIPORT_BLOCK *)(a1 - 678);
  memset(&StatusIndication, 0, sizeof(StatusIndication));
  v34 = 0LL;
  ifOperStatusFlags = 0;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xEu,
      0x52u,
      (LPGUID)&WPP_6c03ac2174b73c9790cf06dcd8819b79_Traceguids,
      v3);
  }
  ndisReferencePackage((struct _PKG_REF *)&ndisPkgs);
  p_Flags = &v3->Flags;
  if ( (mem::ReadNoFence<unsigned long,void>(&v3->Flags) & 0x80u) != 0LL )
  {
    v6 = 0LL;
    v8 = 0;
    a1[4] = 0LL;
    LowPart = 4;
LABEL_44:
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qD(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0xEu,
        0x53u,
        (LPGUID)&WPP_6c03ac2174b73c9790cf06dcd8819b79_Traceguids,
        v3,
        LowPart);
    }
    NDIS_COUNT_POWER_TRANSITION(v3, LowPart);
    if ( (byte_140123041 & 8) != 0 )
    {
      LODWORD(v29) = LowPart;
      LODWORD(v28) = 1;
      LODWORD(MessageGuid) = v3->IfIndex;
      McTemplateK0jqxqq_EtwWriteTransfer(
        v22,
        &DevicePowerStateChange,
        &v3->InterfaceGuid,
        (__int64)&v3->InterfaceGuid,
        (__int64)MessageGuid,
        v3->NetLuid.Value,
        v28,
        v29);
    }
    NDIS_ACQUIRE_MINIPORT_SPIN_LOCK(v3, NewIrql);
    v23 = v3->OperStatusFlags & 0xFEFFFFFF;
    v3->OperStatus = NET_IF_OPER_STATUS_DORMANT;
    v3->OperStatusFlags = v23 | 8;
    if ( ndisMReferenceIfBlock(v3, 0xEu) )
    {
      IfBlock = v3->IfBlock;
      if ( IfBlock->ifOperStatus != NET_IF_OPER_STATUS_DORMANT )
      {
        IfBlock->ifOperStatus = NET_IF_OPER_STATUS_DORMANT;
        v1 = 1;
        v3->IfBlock->ifOperStatusFlags = v3->OperStatusFlags;
      }
      ndisMDereferenceIfBlock(v3, 0xEu);
    }
    v25 = NewIrql[0];
    v3->MiniportThread = 0LL;
    KeReleaseSpinLock(&v3->Lock, v25);
    if ( v1 )
    {
      ndisNsiSyncMiniportOperStatusNotification(v3);
    }
    v3->CurrentDevicePowerState = LowPart;
    if ( (mem::ReadNoFence<unsigned long,void>(p_Flags) & 0x80u) == 0LL )
    {
      PoSetPowerState(v3->DeviceObject, DevicePowerState, (POWER_STATE)LowPart);
    }
    goto LABEL_56;
  }
  v5 = (_IRP *)a1[4];
  v6 = v5;
  Status = v5->IoStatus.Status;
  v8 = Status;
  LowPart = v5->Tail.Overlay.CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
  a1[4] = 0LL;
  if ( Status >= 0 )
  {
    v1 = v31;
    p_Flags = &v3->Flags;
    goto LABEL_44;
  }
  if ( !ndisIsMiniportStarted(v3) || v3->PnPDeviceState != NdisPnPDeviceStarted )
  {
    goto LABEL_60;
  }
  if ( (mem::ReadNoFence<unsigned long,void>(&v3->Flags) & 0x80u) != 0LL )
  {
    NT_ASSERT("0");
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qL(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      0xEu,
      0x54u,
      (LPGUID)&WPP_6c03ac2174b73c9790cf06dcd8819b79_Traceguids,
      v3,
      v5->IoStatus.Status);
  }
  CurrentDevicePowerState = v3->CurrentDevicePowerState;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v28) = v3->CurrentDevicePowerState;
    WPP_RECORDER_SF_qD(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xEu,
      0x55u,
      (LPGUID)&WPP_6c03ac2174b73c9790cf06dcd8819b79_Traceguids,
      v3,
      v28);
  }
  NDIS_COUNT_POWER_TRANSITION(v3, v3->CurrentDevicePowerState);
  if ( (byte_140123041 & 8) != 0 )
  {
    LODWORD(v29) = v3->CurrentDevicePowerState;
    LODWORD(v28) = 1;
    LODWORD(MessageGuid) = v3->IfIndex;
    McTemplateK0jqxqq_EtwWriteTransfer(
      v12,
      &DevicePowerStateChange,
      &v3->InterfaceGuid,
      (__int64)&v3->InterfaceGuid,
      (__int64)MessageGuid,
      v3->NetLuid.Value,
      v28,
      v29);
  }
  if ( (v3->PnPFlags & 0x20) != 0 )
  {
    SetMiniportDeviceState = ndisQuerySetMiniportDeviceState(v3, CurrentDevicePowerState, -50265855, 1);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v29) = SetMiniportDeviceState;
      LODWORD(v28) = CurrentDevicePowerState;
      WPP_RECORDER_SF_qLL(
        WPP_GLOBAL_Control->AutoLogContext,
        v13,
        0xEu,
        0x56u,
        (LPGUID)&WPP_6c03ac2174b73c9790cf06dcd8819b79_Traceguids,
        v3,
        v28,
        v29);
    }
  }
  else
  {
    SetMiniportDeviceState = ndisPmInitializeMiniport(v3);
  }
  Rtl::KNeutralLock<enum NDIS_MINIPORT_POLICY_OWNER>::Release((__int64)&v3->MiniportOwner);
  if ( SetMiniportDeviceState )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_q(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0xEu,
        0x58u,
        (LPGUID)&WPP_6c03ac2174b73c9790cf06dcd8819b79_Traceguids,
        v3);
    }
    if ( (byte_140123042 & 0x40) != 0 )
    {
      McTemplateK0jqxddq_EtwWriteTransfer(
        v15,
        &PowerDownFailedCannotReinitialize,
        &v3->InterfaceGuid,
        (__int64)&v3->InterfaceGuid,
        v3->IfIndex,
        v3->NetLuid.Value,
        SetMiniportDeviceState,
        1,
        0);
    }
    if ( ndisMReferenceIfBlock(v3, 0xFu) )
    {
      v21 = v3->IfBlock;
      *(_QWORD *)&v3->OperStatus = 2LL;
      if ( v21->ifOperStatus != NET_IF_OPER_STATUS_DOWN )
      {
        v21->ifOperStatus = NET_IF_OPER_STATUS_DOWN;
        v3->IfBlock->ifOperStatusFlags = 0;
        ndisNsiSyncMiniportOperStatusNotification(v3);
        v31 = 1;
      }
      ndisMDereferenceIfBlock(v3, 0xFu);
    }
    ndisMiniportFatalError(v3, 0x4Bu);
    if ( (mem::ReadNoFence<unsigned long,void>(&v3->Flags) & 0x80u) != 0LL )
    {
      v8 = -1073741823;
      goto LABEL_30;
    }
    v5->IoStatus.Status = -1073741823;
  }
  else
  {
    Ndis::BindEngine::BeginPolicyUpdates(&v3->BindEngine);
    if ( Ndis::BindState::SetPause(&v3->Bindings.Miniport, DatapathRunning, PauseReason_LowPower) )
    {
      memset(v32, 0, sizeof(v32));
      if ( (unsigned __int8)byte_140124B5B >= 4u )
      {
        ndisGetBindLinkNameForTracing(v3, (struct NDIS_PNPTRACE_LOCALS *)v32);
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_Zq(
            WPP_GLOBAL_Control->AutoLogContext,
            (__int64)v16,
            0x1Cu,
            0x57u,
            (LPGUID)&WPP_6c03ac2174b73c9790cf06dcd8819b79_Traceguids,
            *(unsigned __int16 **)&v32[8],
            *(_QWORD *)v32);
        }
      }
    }
    Ndis::BindEngine::EndPolicyUpdates(&v3->BindEngine, v16);
    Ndis::BindEngine::ApplyBindChanges(&v3->BindEngine, RunSynchronous, 0);
    NDIS_ACQUIRE_MINIPORT_SPIN_LOCK(v3, NewIrql);
    ndisMRestoreOpenHandlers(v3, 4u);
    v17 = ndisIfSetInterfaceState(v3, 1, NewIrql[0]);
    v18 = NewIrql[0];
    v31 = v17;
    v3->MiniportThread = 0LL;
    KeReleaseSpinLock(&v3->Lock, v18);
    _m_prefetchw(&v3->InterlockedFlags);
    InterlockedFlags = v3->InterlockedFlags;
    do
    {
      v20 = InterlockedFlags;
      InterlockedFlags = _InterlockedCompareExchange(
                           (volatile signed __int32 *)&v3->InterlockedFlags,
                           InterlockedFlags,
                           InterlockedFlags);
    }
    while ( v20 != InterlockedFlags );
    if ( (InterlockedFlags & 0x10) != 0 )
    {
      ndisSetDeviceInterfaceState(v3, 1u);
      _InterlockedAnd((volatile signed __int32 *)&v3->InterlockedFlags, 0xFFFFFFEF);
    }
    ndisNotifyDevicePowerStateChange(v3, (enum _NDIS_DEVICE_POWER_STATE)CurrentDevicePowerState);
    ndisIssueNetEventSetPowerEvent(v3, CurrentDevicePowerState, 1);
  }
  v8 = Status;
LABEL_30:
  v1 = v31;
LABEL_56:
  if ( v1 && ndisIsMiniportStarted(v3) && v3->PnPDeviceState == NdisPnPDeviceStarted )
  {
    v26 = v3->IfBlock;
    LODWORD(v34) = 786816;
    HIDWORD(v34) = v26->ifOperStatus;
    ifOperStatusFlags = v26->ifOperStatusFlags;
    StatusIndication.StatusBufferSize = 12;
    StatusIndication.StatusBuffer = &v34;
    StatusIndication.Header = (_NDIS_OBJECT_HEADER)7340440;
    StatusIndication.SourceHandle = v3;
    StatusIndication.StatusCode = 1073807395;
    NdisMIndicateStatusEx(v3, &StatusIndication);
  }
LABEL_60:
  v3->LastWakeReason = 65534;
  if ( (byte_140123043 & 4) != 0 )
  {
    LODWORD(v28) = v8;
    LODWORD(MessageGuid) = v3->IfIndex;
    McTemplateK0jqxd_EtwWriteTransfer(
      v10,
      &DevicePowerDownComplete,
      &v3->InterfaceGuid,
      (__int64)&v3->InterfaceGuid,
      (__int64)MessageGuid,
      v3->NetLuid.Value,
      v28);
  }
  if ( (mem::ReadNoFence<unsigned long,void>(&v3->Flags) & 0x80u) == 0LL )
  {
    IofCompleteRequest(v6, 0);
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xEu,
      0x59u,
      (LPGUID)&WPP_6c03ac2174b73c9790cf06dcd8819b79_Traceguids,
      v3);
  }
  ndisDereferencePackage((PVOID *)&ndisPkgs);
}
