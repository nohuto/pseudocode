/*
 * XREFs of RaidAdapterStopDeviceIrp
 * Callers:
 *     RaidAdapterPnpIrp
 * Callees:
 *     __security_check_cookie
 *     GatewayWaitForForwardIoWithTimeout
 *     McTemplateK0pd_EtwWriteTransfer
 *     RaForwardIrp
 *     RaidAdapterDeleteAsyncCallbacks
 *     RaidAdapterPoFxActivateComponent
 *     RaidAdapterStop
 *     RaidDeleteResourceList
 *     RaidPauseAdapterQueue
 *     RaidPnPPassToMiniPort
 *     StorSetIoGatewayEmptyEvent
 */

__int64 __fastcall RaidAdapterStopDeviceIrp(__int64 a1, _IRP *a2)
{
  __int64 v4; // rcx
  int v5; // esi
  bool v6; // zf
  __int64 v7; // rcx
  __int64 v8; // rcx
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-50h]
  PLARGE_INTEGER Timeouta; // [rsp+20h] [rbp-50h]
  __int64 v12; // [rsp+28h] [rbp-48h]
  LARGE_INTEGER v13; // [rsp+30h] [rbp-40h] BYREF
  _KEVENT Event; // [rsp+38h] [rbp-38h] BYREF
  GUID Guid; // [rsp+50h] [rbp-20h] BYREF

  memset(&Event, 0, sizeof(Event));
  _InterlockedExchange((volatile __int32 *)(a1 + 88), 8);
  v4 = *(_QWORD *)(a1 + 5024);
  if ( v4 )
  {
    *(_DWORD *)(v4 + 20) |= 4u;
    RaidAdapterPoFxActivateComponent(a1, 0, 1u);
  }
  RaidPauseAdapterQueue(a1);
  KeInitializeEvent(&Event, NotificationEvent, 0);
  StorSetIoGatewayEmptyEvent(*(_QWORD *)(a1 + 1024), &Event);
  v13.QuadPart = -1200000000LL;
  v5 = KeWaitForSingleObject(&Event, Executive, 0, 0, &v13);
  if ( v5 >= 0 )
  {
    v5 = GatewayWaitForForwardIoWithTimeout(a1, 0x1D4C0u);
  }
  if ( v5 )
  {
    v6 = StorEtwLoggingEnabled == 0;
    a2->IoStatus.Status = -1073741823;
    if ( !v6 )
    {
      Guid = 0LL;
      IoGetActivityIdIrp(a2, &Guid);
      if ( (byte_1401784B2 & 0x20) != 0 )
      {
        LODWORD(Timeout) = a2->IoStatus.Status;
        McTemplateK0pd_EtwWriteTransfer(v7, &EventPnpRequestComplete, &Guid, a2, Timeout);
      }
    }
  }
  else
  {
    LODWORD(v12) = 0;
    v5 = RaidPnPPassToMiniPort(*(_QWORD *)(a1 + 8), 4u, 0LL, 0LL, 0, v12);
    if ( v5 >= 0 )
    {
      RaidAdapterDeleteAsyncCallbacks(a1);
      RaidAdapterStop(a1);
      RaidDeleteResourceList(a1 + 360);
      if ( StorEtwLoggingEnabled )
      {
        Guid = 0LL;
        IoGetActivityIdIrp(a2, &Guid);
        if ( (byte_1401784B2 & 0x20) != 0 )
        {
          LODWORD(Timeouta) = a2->IoStatus.Status;
          McTemplateK0pd_EtwWriteTransfer(v8, &EventPnpRequestComplete, &Guid, a2, Timeouta);
        }
      }
      a2->IoStatus.Status = 0;
      return (unsigned int)RaForwardIrp(*(_DEVICE_OBJECT **)(a1 + 24), a2);
    }
  }
  return (unsigned int)v5;
}
