/*
 * XREFs of ?ndisPnPPortDeactivation@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NET_PNP_EVENT_NOTIFICATION@@@Z
 * Callers:
 *     NdisMNetPnPEvent
 * Callees:
 *     ?NDIS_ACQUIRE_MINIPORT_SPIN_LOCK@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAE@Z
 *     ?ndisDevicePnPEventNotifyFiltersAndAllTransports@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NET_PNP_EVENT_NOTIFICATION@@@Z
 *     ?ndisFindPortByPortNumber@@YAPEAU_NDIS_PORT_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@K@Z
 *     ?ndisInitializeNetPnPEvent@@YAXPEAU_NET_PNP_EVENT_NOTIFICATION@@PEAU_KEVENT@@@Z
 *     ?ndisMSetMiniportReadyForBinding@@YAXPEAU_NDIS_MINIPORT_BLOCK@@_NW4NDIS_DO_NOT_BIND_REASON@@W4CallRunMode@@@Z
 *     ?ndisRollbackPortDeactivation@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAKI@Z
 *     __security_check_cookie
 *     McTemplateK0jqxd_EtwWriteTransfer
 *     McTemplateK0jqxqq_EtwWriteTransfer
 *     memset
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qL
 */

__int64 __fastcall ndisPnPPortDeactivation(struct _NDIS_MINIPORT_BLOCK *a1, struct _NET_PNP_EVENT_NOTIFICATION *a2)
{
  unsigned int v2; // esi
  unsigned int v5; // edi
  __int64 v6; // rcx
  _DWORD *Buffer; // r14
  unsigned int v8; // r15d
  KIRQL v9; // dl
  unsigned __int64 *p_Lock; // rcx
  __int64 v11; // rcx
  __int64 v12; // rcx
  unsigned int v13; // edx
  struct _NDIS_PORT_BLOCK *PortByPortNumber; // rax
  int v15; // r8d
  __int64 v16; // rcx
  KIRQL v17; // dl
  __int64 v18; // rcx
  LPGUID MessageGuid; // [rsp+20h] [rbp-E0h]
  __int64 v21; // [rsp+30h] [rbp-D0h]
  __int64 v22; // [rsp+38h] [rbp-C8h]
  KIRQL NewIrql[4]; // [rsp+40h] [rbp-C0h] BYREF
  int v24; // [rsp+44h] [rbp-BCh]
  struct _NET_PNP_EVENT_NOTIFICATION v25; // [rsp+50h] [rbp-B0h] BYREF

  v2 = 0;
  NewIrql[0] = 0;
  v24 = 0;
  v5 = 0;
  memset(&v25, 0, sizeof(v25));
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x17u,
      0x18u,
      (LPGUID)&WPP_82edb36cecd534540cfb01a6d1688083_Traceguids,
      a1);
  }
  Buffer = a2->NetPnPEvent.Buffer;
  v8 = a2->NetPnPEvent.BufferLength >> 2;
  if ( Buffer && v8 )
  {
    NDIS_ACQUIRE_MINIPORT_SPIN_LOCK(a1, NewIrql);
    if ( (a1->PnPFlags & 0x80u) == 0 || *Buffer )
    {
      while ( 1 )
      {
        if ( v2 >= v8 )
        {
          goto LABEL_35;
        }
        v13 = Buffer[v2];
        if ( !v13 )
        {
          v5 = -1071448019;
          ndisRollbackPortDeactivation(a1, (unsigned int *)a2->NetPnPEvent.Buffer, v2);
          v24 = 0;
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_q(
              WPP_GLOBAL_Control->AutoLogContext,
              2u,
              0x17u,
              0x1Du,
              (LPGUID)&WPP_82edb36cecd534540cfb01a6d1688083_Traceguids,
              a1);
          }
          if ( (byte_140123044 & 0x40) != 0 )
          {
            LODWORD(v22) = 0;
            LODWORD(v21) = 5;
            LODWORD(MessageGuid) = a1->IfIndex;
            McTemplateK0jqxqq_EtwWriteTransfer(
              v18,
              &PnPPortDeactivationFailed,
              &a1->InterfaceGuid,
              (__int64)&a1->InterfaceGuid,
              (__int64)MessageGuid,
              a1->NetLuid.Value,
              v21,
              v22);
          }
          goto LABEL_35;
        }
        PortByPortNumber = ndisFindPortByPortNumber(a1, v13);
        if ( !PortByPortNumber )
        {
          break;
        }
        if ( PortByPortNumber->PortPnPState != NdisPortPnPStateActivated )
        {
          v5 = -1071448018;
          ndisRollbackPortDeactivation(a1, (unsigned int *)a2->NetPnPEvent.Buffer, v2);
          v24 = 0;
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LODWORD(v21) = Buffer[v2];
            WPP_RECORDER_SF_qL(
              WPP_GLOBAL_Control->AutoLogContext,
              2u,
              0x17u,
              0x1Fu,
              (LPGUID)&WPP_82edb36cecd534540cfb01a6d1688083_Traceguids,
              a1,
              v21);
          }
          if ( (byte_140123044 & 0x40) != 0 )
          {
            LODWORD(v22) = Buffer[v2];
            LODWORD(v21) = 7;
LABEL_34:
            LODWORD(MessageGuid) = a1->IfIndex;
            McTemplateK0jqxqq_EtwWriteTransfer(
              v16,
              &PnPPortDeactivationFailed,
              &a1->InterfaceGuid,
              (__int64)&a1->InterfaceGuid,
              (__int64)MessageGuid,
              a1->NetLuid.Value,
              v21,
              v22);
            goto LABEL_35;
          }
          goto LABEL_35;
        }
        ++v24;
        --a1->NumberOfActivePorts;
        PortByPortNumber->PrevPortPnPState = PortByPortNumber->PortPnPState;
        PortByPortNumber->PortPnPState = NdisPortPnPStateAllocated;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
          && WPP_GLOBAL_Control->AutoLogVerboseEnabled != (_WORD)v15 )
        {
          LODWORD(v21) = Buffer[v2];
          WPP_RECORDER_SF_qL(
            WPP_GLOBAL_Control->AutoLogContext,
            5u,
            v15 + 23,
            v15 + 32,
            (LPGUID)&WPP_82edb36cecd534540cfb01a6d1688083_Traceguids,
            a1,
            v21);
        }
        ++v2;
      }
      v5 = -1071448019;
      ndisRollbackPortDeactivation(a1, (unsigned int *)a2->NetPnPEvent.Buffer, v2);
      v24 = 0;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v21) = Buffer[v2];
        WPP_RECORDER_SF_qL(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          0x17u,
          0x1Eu,
          (LPGUID)&WPP_82edb36cecd534540cfb01a6d1688083_Traceguids,
          a1,
          v21);
      }
      if ( (byte_140123044 & 0x40) != 0 )
      {
        LODWORD(v22) = Buffer[v2];
        LODWORD(v21) = 3;
        goto LABEL_34;
      }
LABEL_35:
      v17 = NewIrql[0];
      a1->MiniportThread = 0LL;
      KeReleaseSpinLock(&a1->Lock, v17);
      if ( v24 )
      {
        ndisInitializeNetPnPEvent(&v25, 0LL);
        v25.PortNumber = a2->PortNumber;
        v25.NetPnPEvent.Buffer = a2->NetPnPEvent.Buffer;
        v25.NetPnPEvent.BufferLength = a2->NetPnPEvent.BufferLength;
        v25.NetPnPEvent.NetEvent = NetEventPortDeactivation;
        ndisDevicePnPEventNotifyFiltersAndAllTransports(a1, &v25);
      }
    }
    else
    {
      v9 = NewIrql[0];
      p_Lock = &a1->Lock;
      if ( v8 > 1 )
      {
        a1->MiniportThread = 0LL;
        KeReleaseSpinLock(p_Lock, v9);
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_q(
            WPP_GLOBAL_Control->AutoLogContext,
            2u,
            0x17u,
            0x1Au,
            (LPGUID)&WPP_82edb36cecd534540cfb01a6d1688083_Traceguids,
            a1);
        }
        if ( (byte_140123044 & 0x40) != 0 )
        {
          LODWORD(v22) = 0;
          LODWORD(v21) = 5;
          LODWORD(MessageGuid) = a1->IfIndex;
          McTemplateK0jqxqq_EtwWriteTransfer(
            v11,
            &PnPPortDeactivationFailed,
            &a1->InterfaceGuid,
            (__int64)&a1->InterfaceGuid,
            (__int64)MessageGuid,
            a1->NetLuid.Value,
            v21,
            v22);
        }
        v5 = -1071448019;
        goto LABEL_50;
      }
      if ( (a1->Flags & 0x10000) != 0 )
      {
        _InterlockedAnd((volatile signed __int32 *)&a1->Flags, 0xFFFEFFFF);
        a1->MiniportThread = 0LL;
        KeReleaseSpinLock(p_Lock, v9);
        ndisMSetMiniportReadyForBinding(a1, 0, 0x8000u, RunSynchronous);
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_q(
            WPP_GLOBAL_Control->AutoLogContext,
            4u,
            0x17u,
            0x1Cu,
            (LPGUID)&WPP_82edb36cecd534540cfb01a6d1688083_Traceguids,
            a1);
        }
        if ( byte_140123041 < 0 )
        {
          LODWORD(v21) = 65537;
          LODWORD(MessageGuid) = a1->IfIndex;
          McTemplateK0jqxd_EtwWriteTransfer(
            v12,
            &DefaultPortDeactivated,
            &a1->InterfaceGuid,
            (__int64)&a1->InterfaceGuid,
            (__int64)MessageGuid,
            a1->NetLuid.Value,
            v21);
        }
      }
      else
      {
        a1->MiniportThread = 0LL;
        KeReleaseSpinLock(p_Lock, v9);
        v5 = -1071448018;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_q(
            WPP_GLOBAL_Control->AutoLogContext,
            2u,
            0x17u,
            0x1Bu,
            (LPGUID)&WPP_82edb36cecd534540cfb01a6d1688083_Traceguids,
            a1);
        }
        if ( (byte_140123044 & 0x40) != 0 )
        {
          LODWORD(v22) = 0;
          LODWORD(v21) = 6;
LABEL_49:
          LODWORD(MessageGuid) = a1->IfIndex;
          McTemplateK0jqxqq_EtwWriteTransfer(
            v6,
            &PnPPortDeactivationFailed,
            &a1->InterfaceGuid,
            (__int64)&a1->InterfaceGuid,
            (__int64)MessageGuid,
            a1->NetLuid.Value,
            v21,
            v22);
        }
      }
    }
  }
  else
  {
    v5 = -1073741811;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_q(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0x17u,
        0x19u,
        (LPGUID)&WPP_82edb36cecd534540cfb01a6d1688083_Traceguids,
        a1);
    }
    if ( (byte_140123044 & 0x40) != 0 )
    {
      LODWORD(v22) = 0;
      LODWORD(v21) = 0;
      goto LABEL_49;
    }
  }
LABEL_50:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x17u,
      0x21u,
      (LPGUID)&WPP_82edb36cecd534540cfb01a6d1688083_Traceguids,
      a1);
  }
  return v5;
}
