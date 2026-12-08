/*
 * XREFs of ?ndisMResetMiniportInternal@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MINIPORT_RESET_REASON@@@Z
 * Callers:
 *     ?ndisQueuedCheckForHang@@YAXPEAX@Z
 *     ndisQueuedResetMiniport
 * Callees:
 *     ?NDIS_ACQUIRE_MINIPORT_SPIN_LOCK@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAE@Z
 *     ?ndisMSwapOpenHandlers@@YAXPEAU_NDIS_MINIPORT_BLOCK@@E@Z
 *     ?ndisSetBusySync@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_SS_BUSY_REASON@@K@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     McTemplateK0jqxd_EtwWriteTransfer
 *     McTemplateK0jqxzqq_EtwWriteTransfer
 *     memset
 *     NdisMIndicateStatusEx
 *     ndisMInvokeReset
 *     NdisMResetComplete
 *     NdisMSleep
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_qD
 */

void __fastcall ndisMResetMiniportInternal(struct _NDIS_MINIPORT_BLOCK *a1, int a2)
{
  __int64 v4; // rdx
  _DEVICE_POWER_STATE DriverPowerState; // eax
  bool v6; // zf
  unsigned __int64 *p_Lock; // rcx
  KIRQL v8; // dl
  __int64 v9; // rcx
  NDIS_STATUS v10; // edi
  KIRQL v11; // r14
  KIRQL v12; // dl
  LPGUID MessageGuid; // [rsp+20h] [rbp-89h]
  __int64 v14; // [rsp+30h] [rbp-79h]
  KIRQL NewIrql; // [rsp+50h] [rbp-59h] BYREF
  BOOLEAN AddressingReset[15]; // [rsp+51h] [rbp-58h] BYREF
  _NDIS_STATUS_INDICATION StatusIndication; // [rsp+60h] [rbp-49h] BYREF

  NewIrql = 0;
  AddressingReset[0] = 0;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qD(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x11u,
      0xDu,
      (LPGUID)&WPP_5c8f887eaf433a39d6a8a30c25163583_Traceguids,
      a1,
      a2);
  }
  NDIS_ACQUIRE_MINIPORT_SPIN_LOCK(a1, &NewIrql);
  if ( (a1->Flags & 0x81200000) != 0
    || (a1->PnPFlags & 0x80000) != 0
    || (DriverPowerState = a1->DriverPowerState, DriverPowerState == PowerDeviceD1)
    || (unsigned int)(DriverPowerState - 3) <= 1 )
  {
    v12 = NewIrql;
    a1->MiniportThread = 0LL;
    KeReleaseSpinLock(&a1->Lock, v12);
  }
  else
  {
    if ( a2 == 1 )
    {
      ++a1->InternalResetCount;
    }
    else if ( (unsigned int)(a2 - 2) <= 1 )
    {
      ++a1->MiniportResetCount;
    }
    if ( (byte_140123045 & 0x40) != 0 )
    {
      McTemplateK0jqxzqq_EtwWriteTransfer(
        a1->InternalResetCount + (unsigned int)a1->MiniportResetCount,
        v4,
        &a1->InterfaceGuid,
        (__int64)&a1->InterfaceGuid,
        a1->IfIndex,
        a1->NetLuid.Value,
        a1->pAdapterInstanceName->Buffer,
        a2,
        a1->InternalResetCount + a1->MiniportResetCount);
    }
    _InterlockedOr((volatile signed __int32 *)&a1->Flags, 0x200000u);
    a1->ResetOpen = 0LL;
    ndisMSwapOpenHandlers(a1, 1u);
    _InterlockedOr((volatile signed __int32 *)&a1->Flags, 0x80000u);
    while ( 1 )
    {
      v6 = a1->RequestCount == 0;
      p_Lock = &a1->Lock;
      v8 = NewIrql;
      a1->MiniportThread = 0LL;
      if ( v6 )
      {
        break;
      }
      KeReleaseSpinLock(p_Lock, v8);
      NdisMSleep(0x32u);
      NDIS_ACQUIRE_MINIPORT_SPIN_LOCK(a1, &NewIrql);
    }
    KeReleaseSpinLock(p_Lock, v8);
    memset(&StatusIndication, 0, sizeof(StatusIndication));
    StatusIndication.Header = (_NDIS_OBJECT_HEADER)7340440;
    StatusIndication.SourceHandle = a1;
    StatusIndication.StatusCode = 1073807364;
    StatusIndication.StatusBuffer = 0LL;
    StatusIndication.StatusBufferSize = 0;
    NdisMIndicateStatusEx(a1, &StatusIndication);
    if ( (byte_140123041 & 4) != 0 )
    {
      LODWORD(v14) = 65539;
      LODWORD(MessageGuid) = a1->IfIndex;
      McTemplateK0jqxd_EtwWriteTransfer(
        v9,
        &CallMiniportReset,
        &a1->InterfaceGuid,
        (__int64)&a1->InterfaceGuid,
        (__int64)MessageGuid,
        a1->NetLuid.Value,
        v14);
    }
    if ( a1->SelectiveSuspend )
    {
      ndisSetBusySync(a1, 0x24u, 0);
    }
    if ( a1->MajorNdisVersion < 6u )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_(
          WPP_GLOBAL_Control->AutoLogContext,
          4u,
          0x11u,
          0xEu,
          (LPGUID)&WPP_5c8f887eaf433a39d6a8a30c25163583_Traceguids);
      }
      v11 = KfRaiseIrql(2u);
      v10 = ((__int64 (__fastcall *)(BOOLEAN *, void *))a1->DriverHandle->MiniportDriverCharacteristics.ReturnNetBufferListsHandler)(
              AddressingReset,
              a1->MiniportAdapterContext);
      if ( v11 != 2 )
      {
        KeLowerIrql(v11);
      }
    }
    else
    {
      v10 = ndisMInvokeReset((__int64)a1, (__int64)AddressingReset);
    }
    if ( v10 != 259 )
    {
      NdisMResetComplete(a1, v10, AddressingReset[0]);
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v14) = a2;
      WPP_RECORDER_SF_qD(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0x11u,
        0xFu,
        (LPGUID)&WPP_5c8f887eaf433a39d6a8a30c25163583_Traceguids,
        a1,
        v14);
    }
  }
}
