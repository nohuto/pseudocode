/*
 * XREFs of ?ndisSetSystemPowerOnComplete@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@PEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ndisRequestDevicePowerD0@@YAJPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MINIPORT_EVENT@@@Z
 *     McTemplateK0jqxqq_EtwWriteTransfer
 *     WPP_RECORDER_SF_q
 */

__int64 __fastcall ndisSetSystemPowerOnComplete(
        PDEVICE_OBJECT DeviceObject,
        struct _IRP *a2,
        struct _NDIS_MINIPORT_BLOCK *a3)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rsi
  __int64 v7; // rcx
  LPGUID MessageGuid; // [rsp+20h] [rbp-38h]
  __int64 v10; // [rsp+30h] [rbp-28h]
  __int64 v11; // [rsp+38h] [rbp-20h]

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xEu,
      0x3Cu,
      (LPGUID)&WPP_6c03ac2174b73c9790cf06dcd8819b79_Traceguids,
      a3);
  }
  if ( a2->IoStatus.Status >= 0 )
  {
    ndisRequestDevicePowerD0(a3, NdisMEventD0_SystemResume);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_q(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0xEu,
        0x3Du,
        (LPGUID)&WPP_6c03ac2174b73c9790cf06dcd8819b79_Traceguids,
        a3);
    }
    if ( (byte_140123041 & 8) != 0 )
    {
      LODWORD(v11) = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
      LODWORD(v10) = CurrentStackLocation->Parameters.Create.Options;
      LODWORD(MessageGuid) = a3->IfIndex;
      McTemplateK0jqxqq_EtwWriteTransfer(
        v7,
        &SystemPowerOnComplete,
        &a3->InterfaceGuid,
        (__int64)&a3->InterfaceGuid,
        (__int64)MessageGuid,
        a3->NetLuid.Value,
        v10,
        v11);
    }
    PoSetPowerState(DeviceObject, SystemPowerState, CurrentStackLocation->Parameters.Power.State);
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xEu,
      0x3Eu,
      (LPGUID)&WPP_6c03ac2174b73c9790cf06dcd8819b79_Traceguids,
      a3);
  }
  return 0LL;
}
