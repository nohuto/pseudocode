/*
 * XREFs of ?ndisGenericWaitWakeCallback@@YAXPEAU_DEVICE_OBJECT@@ET_POWER_STATE@@PEAXPEAU_IO_STATUS_BLOCK@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ndisCompleteWaitWake@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisRequestDevicePowerD0@@YAJPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MINIPORT_EVENT@@@Z
 *     McTemplateK0jqxd_EtwWriteTransfer
 *     McTemplateK0jqxddq_EtwWriteTransfer
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qD
 *     WPP_RECORDER_SF_qql
 */

void __fastcall ndisGenericWaitWakeCallback(
        __int64 DeviceObject,
        UCHAR MinorFunction,
        POWER_STATE PowerState,
        struct _NDIS_MINIPORT_BLOCK *Context,
        PIO_STATUS_BLOCK IoStatus)
{
  int Status; // edi
  _DEVICE_POWER_STATE CurrentDevicePowerState; // eax
  LPGUID MessageGuid; // [rsp+20h] [rbp-38h]
  __int64 v9; // [rsp+30h] [rbp-28h]
  int v10; // [rsp+38h] [rbp-20h]

  Status = IoStatus->Status;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v10 = IoStatus->Status;
    WPP_RECORDER_SF_qql(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xEu,
      0x1Au,
      (LPGUID)&WPP_6c03ac2174b73c9790cf06dcd8819b79_Traceguids,
      Context,
      Context->WaitWakeIrp,
      v10);
  }
  if ( Status < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v9) = Status;
      WPP_RECORDER_SF_qD(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0xEu,
        0x1Eu,
        (LPGUID)&WPP_6c03ac2174b73c9790cf06dcd8819b79_Traceguids,
        Context,
        v9);
    }
    if ( (byte_140123042 & 0x40) != 0 )
    {
      McTemplateK0jqxddq_EtwWriteTransfer(
        DeviceObject,
        &WaitWakeIrpFailed,
        &Context->InterfaceGuid,
        (__int64)&Context->InterfaceGuid,
        Context->IfIndex,
        Context->NetLuid.Value,
        Status,
        1,
        0);
    }
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_q(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0xEu,
        0x1Bu,
        (LPGUID)&WPP_6c03ac2174b73c9790cf06dcd8819b79_Traceguids,
        Context);
    }
    if ( (byte_140123041 & 8) != 0 )
    {
      LODWORD(v9) = 65537;
      LODWORD(MessageGuid) = Context->IfIndex;
      McTemplateK0jqxd_EtwWriteTransfer(
        DeviceObject,
        &WaitWakeComplete,
        &Context->InterfaceGuid,
        (__int64)&Context->InterfaceGuid,
        (__int64)MessageGuid,
        Context->NetLuid.Value,
        v9);
    }
    if ( (Context->PnPFlags & 0x800) != 0
      || (CurrentDevicePowerState = Context->CurrentDevicePowerState, CurrentDevicePowerState != PowerDeviceD1)
      && (unsigned int)(CurrentDevicePowerState - 3) > 1 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_q(
          WPP_GLOBAL_Control->AutoLogContext,
          4u,
          0xEu,
          0x1Du,
          (LPGUID)&WPP_6c03ac2174b73c9790cf06dcd8819b79_Traceguids,
          Context);
      }
      if ( byte_140123043 < 0 )
      {
        LODWORD(v9) = 65537;
        LODWORD(MessageGuid) = Context->IfIndex;
        McTemplateK0jqxd_EtwWriteTransfer(
          DeviceObject,
          &WakeByMiniport,
          &Context->InterfaceGuid,
          (__int64)&Context->InterfaceGuid,
          (__int64)MessageGuid,
          Context->NetLuid.Value,
          v9);
      }
    }
    else
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_q(
          WPP_GLOBAL_Control->AutoLogContext,
          4u,
          0xEu,
          0x1Cu,
          (LPGUID)&WPP_6c03ac2174b73c9790cf06dcd8819b79_Traceguids,
          Context);
      }
      if ( (byte_140123041 & 8) != 0 )
      {
        LODWORD(v9) = 65537;
        LODWORD(MessageGuid) = Context->IfIndex;
        McTemplateK0jqxd_EtwWriteTransfer(
          DeviceObject,
          &MiniportPoweringUp,
          &Context->InterfaceGuid,
          (__int64)&Context->InterfaceGuid,
          (__int64)MessageGuid,
          Context->NetLuid.Value,
          v9);
      }
      ndisRequestDevicePowerD0(Context, NdisMEventD0_D3DWake);
    }
  }
  ndisCompleteWaitWake(Context);
}
