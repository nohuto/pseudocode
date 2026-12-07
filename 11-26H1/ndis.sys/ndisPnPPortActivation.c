/*
 * XREFs of ?ndisPnPPortActivation@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NET_PNP_EVENT_NOTIFICATION@@@Z
 * Callers:
 *     NdisMNetPnPEvent
 * Callees:
 *     ?ndisDevicePnPEventNotifyFiltersAndAllTransports@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NET_PNP_EVENT_NOTIFICATION@@@Z
 *     ?ndisFindPortByPortNumber@@YAPEAU_NDIS_PORT_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@K@Z
 *     ?ndisIfSetInterfaceState@@YAEPEAU_NDIS_MINIPORT_BLOCK@@EE@Z
 *     ?ndisInitializeNetPnPEvent@@YAXPEAU_NET_PNP_EVENT_NOTIFICATION@@PEAU_KEVENT@@@Z
 *     ?ndisMSetMiniportReadyForBinding@@YAXPEAU_NDIS_MINIPORT_BLOCK@@_NW4NDIS_DO_NOT_BIND_REASON@@W4CallRunMode@@@Z
 *     ?ndisRollbackPortActivation@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_PORT@@1@Z
 *     __security_check_cookie
 *     McTemplateK0jqxd_EtwWriteTransfer
 *     McTemplateK0jqxqq_EtwWriteTransfer
 *     memset
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qL
 */

__int64 __fastcall ndisPnPPortActivation(struct _NDIS_MINIPORT_BLOCK *a1, struct _NET_PNP_EVENT_NOTIFICATION *a2)
{
  unsigned int v4; // ebx
  int v5; // r12d
  KIRQL v6; // bp
  struct _NDIS_PORT *Buffer; // r15
  __int64 v8; // rcx
  __int64 v9; // rcx
  unsigned int PortNumber; // r8d
  struct _NDIS_PORT_BLOCK *PortByPortNumber; // rax
  __int64 v12; // rcx
  int v13; // r8d
  __int64 v14; // rcx
  LPGUID MessageGuid; // [rsp+20h] [rbp-118h]
  __int64 v17; // [rsp+30h] [rbp-108h]
  __int64 v18; // [rsp+38h] [rbp-100h]
  struct _NET_PNP_EVENT_NOTIFICATION v19; // [rsp+40h] [rbp-F8h] BYREF

  v4 = 0;
  v5 = 0;
  memset(&v19, 0, sizeof(v19));
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x17u,
      0xEu,
      (LPGUID)&WPP_82edb36cecd534540cfb01a6d1688083_Traceguids,
      a1);
  }
  v6 = KeAcquireSpinLockRaiseToDpc(&a1->Lock);
  a1->MiniportThread = KeGetCurrentThread();
  Buffer = (struct _NDIS_PORT *)a2->NetPnPEvent.Buffer;
  if ( !Buffer )
  {
    a1->MiniportThread = 0LL;
    KeReleaseSpinLock(&a1->Lock, v6);
    v4 = -1073741811;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_q(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0x17u,
        0xFu,
        (LPGUID)&WPP_82edb36cecd534540cfb01a6d1688083_Traceguids,
        a1);
    }
    if ( (byte_140123043 & 0x20) == 0 )
    {
      goto LABEL_55;
    }
    LODWORD(v18) = 0;
    LODWORD(v17) = 0;
    goto LABEL_8;
  }
  if ( (a1->PnPFlags & 0x80u) != 0 && !Buffer->PortCharacteristics.PortNumber )
  {
    if ( Buffer->Next )
    {
      a1->MiniportThread = 0LL;
      KeReleaseSpinLock(&a1->Lock, v6);
      v4 = -1071448019;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_q(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          0x17u,
          0x10u,
          (LPGUID)&WPP_82edb36cecd534540cfb01a6d1688083_Traceguids,
          a1);
      }
      if ( (byte_140123043 & 0x20) == 0 )
      {
        goto LABEL_55;
      }
      LODWORD(v18) = 0;
      LODWORD(v17) = 1;
    }
    else
    {
      if ( (a1->Flags & 0x10000) == 0 )
      {
        _InterlockedOr((volatile signed __int32 *)&a1->Flags, 0x10000u);
        if ( (Buffer->PortCharacteristics.Flags & 1) == 0 )
        {
          a1->DefaultPortSendControlState = Buffer->PortCharacteristics.SendControlState;
          a1->DefaultPortRcvControlState = Buffer->PortCharacteristics.RcvControlState;
          a1->DefaultPortSendAuthorizationState = Buffer->PortCharacteristics.SendAuthorizationState;
          a1->DefaultPortRcvAuthorizationState = Buffer->PortCharacteristics.RcvAuthorizationState;
        }
        ndisIfSetInterfaceState(a1, 1, v6);
        a1->MiniportThread = 0LL;
        KeReleaseSpinLock(&a1->Lock, v6);
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_q(
            WPP_GLOBAL_Control->AutoLogContext,
            4u,
            0x17u,
            0x12u,
            (LPGUID)&WPP_82edb36cecd534540cfb01a6d1688083_Traceguids,
            a1);
        }
        if ( byte_140123041 < 0 )
        {
          LODWORD(v17) = 65537;
          LODWORD(MessageGuid) = a1->IfIndex;
          McTemplateK0jqxd_EtwWriteTransfer(
            v9,
            &DefaultPortActivated,
            &a1->InterfaceGuid,
            (__int64)&a1->InterfaceGuid,
            (__int64)MessageGuid,
            a1->NetLuid.Value,
            v17);
        }
        ndisMSetMiniportReadyForBinding(a1, 1, 0x8000u, RunAsynchronous);
        goto LABEL_55;
      }
      a1->MiniportThread = 0LL;
      KeReleaseSpinLock(&a1->Lock, v6);
      v4 = -1071448018;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_q(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          0x17u,
          0x11u,
          (LPGUID)&WPP_82edb36cecd534540cfb01a6d1688083_Traceguids,
          a1);
      }
      if ( (byte_140123043 & 0x20) == 0 )
      {
        goto LABEL_55;
      }
      LODWORD(v18) = 0;
      LODWORD(v17) = 2;
    }
LABEL_8:
    LODWORD(MessageGuid) = a1->IfIndex;
    McTemplateK0jqxqq_EtwWriteTransfer(
      v8,
      &PnPPortActivationFailed,
      &a1->InterfaceGuid,
      (__int64)&a1->InterfaceGuid,
      (__int64)MessageGuid,
      a1->NetLuid.Value,
      v17,
      v18);
    goto LABEL_55;
  }
  while ( 1 )
  {
    if ( !Buffer )
    {
      goto LABEL_53;
    }
    PortNumber = Buffer->PortCharacteristics.PortNumber;
    if ( !PortNumber )
    {
      v4 = -1071448019;
      ndisRollbackPortActivation(a1, (struct _NDIS_PORT *)a2->NetPnPEvent.Buffer, Buffer);
      v5 = 0;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_q(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          0x17u,
          0x13u,
          (LPGUID)&WPP_82edb36cecd534540cfb01a6d1688083_Traceguids,
          a1);
      }
      if ( (byte_140123043 & 0x20) == 0 )
      {
        goto LABEL_53;
      }
      LODWORD(v18) = 0;
      LODWORD(v17) = 1;
LABEL_42:
      LODWORD(MessageGuid) = a1->IfIndex;
      McTemplateK0jqxqq_EtwWriteTransfer(
        v14,
        &PnPPortActivationFailed,
        &a1->InterfaceGuid,
        (__int64)&a1->InterfaceGuid,
        (__int64)MessageGuid,
        a1->NetLuid.Value,
        v17,
        v18);
      a1->MiniportThread = 0LL;
LABEL_43:
      KeReleaseSpinLock(&a1->Lock, v6);
      goto LABEL_55;
    }
    PortByPortNumber = ndisFindPortByPortNumber(a1, PortNumber);
    if ( !PortByPortNumber )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v17) = v13;
        WPP_RECORDER_SF_qL(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          0x17u,
          0x14u,
          (LPGUID)&WPP_82edb36cecd534540cfb01a6d1688083_Traceguids,
          a1,
          v17);
      }
      if ( (byte_140123043 & 0x20) != 0 )
      {
        LODWORD(v18) = Buffer->PortCharacteristics.PortNumber;
        LODWORD(v17) = 3;
        LODWORD(MessageGuid) = a1->IfIndex;
        McTemplateK0jqxqq_EtwWriteTransfer(
          v12,
          &PnPPortActivationFailed,
          &a1->InterfaceGuid,
          (__int64)&a1->InterfaceGuid,
          (__int64)MessageGuid,
          a1->NetLuid.Value,
          v17,
          v18);
      }
      v4 = -1071448019;
      ndisRollbackPortActivation(a1, (struct _NDIS_PORT *)a2->NetPnPEvent.Buffer, Buffer);
      a1->MiniportThread = 0LL;
      goto LABEL_43;
    }
    if ( PortByPortNumber->PortPnPState != NdisPortPnPStateAllocated )
    {
      break;
    }
    ++a1->NumberOfActivePorts;
    PortByPortNumber->PrevPortPnPState = PortByPortNumber->PortPnPState;
    Buffer->NdisReserved = PortByPortNumber;
    PortByPortNumber->PortPnPState = NdisPortPnPStateActivated;
    *(_OWORD *)&PortByPortNumber->PortCharacteristics.Header.Type = *(_OWORD *)&Buffer->PortCharacteristics.Header.Type;
    *(_OWORD *)&PortByPortNumber->PortCharacteristics.MediaConnectState = *(_OWORD *)&Buffer->PortCharacteristics.MediaConnectState;
    *(_OWORD *)&PortByPortNumber->PortCharacteristics.RcvLinkSpeed = *(_OWORD *)&Buffer->PortCharacteristics.RcvLinkSpeed;
    *(_OWORD *)&PortByPortNumber->PortCharacteristics.RcvControlState = *(_OWORD *)&Buffer->PortCharacteristics.RcvControlState;
    if ( (Buffer->PortCharacteristics.Flags & 1) != 0 )
    {
      PortByPortNumber->PortCharacteristics.SendControlState = a1->DefaultSendControlState;
      PortByPortNumber->PortCharacteristics.RcvControlState = a1->DefaultRcvControlState;
      PortByPortNumber->PortCharacteristics.SendAuthorizationState = a1->DefaultSendAuthorizationState;
      PortByPortNumber->PortCharacteristics.RcvAuthorizationState = a1->DefaultRcvAuthorizationState;
    }
    ++v5;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      LODWORD(v17) = Buffer->PortCharacteristics.PortNumber;
      WPP_RECORDER_SF_qL(
        WPP_GLOBAL_Control->AutoLogContext,
        5u,
        0x17u,
        0x16u,
        (LPGUID)&WPP_82edb36cecd534540cfb01a6d1688083_Traceguids,
        a1,
        v17);
    }
    Buffer = Buffer->Next;
  }
  v4 = -1071448018;
  ndisRollbackPortActivation(a1, (struct _NDIS_PORT *)a2->NetPnPEvent.Buffer, Buffer);
  v5 = 0;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v17) = Buffer->PortCharacteristics.PortNumber;
    WPP_RECORDER_SF_qL(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      0x17u,
      0x15u,
      (LPGUID)&WPP_82edb36cecd534540cfb01a6d1688083_Traceguids,
      a1,
      v17);
  }
  if ( (byte_140123043 & 0x20) != 0 )
  {
    LODWORD(v18) = Buffer->PortCharacteristics.PortNumber;
    LODWORD(v17) = 4;
    goto LABEL_42;
  }
LABEL_53:
  a1->MiniportThread = 0LL;
  KeReleaseSpinLock(&a1->Lock, v6);
  if ( v5 )
  {
    ndisInitializeNetPnPEvent(&v19, 0LL);
    v19.PortNumber = a2->PortNumber;
    v19.NetPnPEvent.Buffer = a2->NetPnPEvent.Buffer;
    v19.NetPnPEvent.BufferLength = a2->NetPnPEvent.BufferLength;
    v19.NetPnPEvent.NetEvent = NetEventPortActivation;
    ndisDevicePnPEventNotifyFiltersAndAllTransports(a1, &v19);
  }
LABEL_55:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v17) = v4;
    WPP_RECORDER_SF_qL(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x17u,
      0x17u,
      (LPGUID)&WPP_82edb36cecd534540cfb01a6d1688083_Traceguids,
      a1,
      v17);
  }
  return v4;
}
