/*
 * XREFs of PnpProcessTargetDeviceEvent
 * Callers:
 *     PnpDeviceEventWorker
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer
 *     memcmp
 *     PiPnpRtlBeginOperation
 *     PiPnpRtlEndOperation
 *     PiUEventNotifyUserMode
 *     PnpProcessQueryRemoveAndEject
 */

__int64 __fastcall PnpProcessTargetDeviceEvent(const void **a1)
{
  _QWORD *v1; // rsi
  __int64 v3; // rax
  __int64 v4; // rbx
  __int64 v5; // r8
  _QWORD *v6; // rcx
  __int64 v7; // rax
  __int64 v8; // rax
  unsigned int v9; // edi
  __int64 v10; // rax
  __int64 v12; // rcx
  __int64 v13; // r8
  PVOID P; // [rsp+30h] [rbp+8h] BYREF

  v1 = *a1;
  P = 0LL;
  v3 = v1[20];
  if ( v3 )
  {
    v4 = *(_QWORD *)(*(_QWORD *)(v3 + 312) + 40LL);
  }
  else
  {
    v4 = 0LL;
  }
  PiPnpRtlBeginOperation((__int64 **)&P);
  v6 = v1 + 15;
  v7 = v1[15] - *(_QWORD *)&GUID_DEVICE_QUERY_AND_REMOVE.Data1;
  if ( !v7 )
  {
    v7 = v1[16] - *(_QWORD *)GUID_DEVICE_QUERY_AND_REMOVE.Data4;
  }
  if ( !v7 )
  {
    goto LABEL_16;
  }
  v8 = *v6 - *(_QWORD *)&GUID_DEVICE_EJECT.Data1;
  if ( *v6 == *(_QWORD *)&GUID_DEVICE_EJECT.Data1 )
  {
    v8 = v1[16] - *(_QWORD *)GUID_DEVICE_EJECT.Data4;
  }
  if ( v8 )
  {
    v9 = 0;
    v10 = *v6 - *(_QWORD *)&GUID_DEVICE_ARRIVAL.Data1;
    if ( *v6 == *(_QWORD *)&GUID_DEVICE_ARRIVAL.Data1 )
    {
      v10 = v1[16] - *(_QWORD *)GUID_DEVICE_ARRIVAL.Data4;
    }
    if ( v10 )
    {
      memcmp(v6, &GUID_DEVICE_NOOP, 0x10uLL);
      v9 = 0;
    }
    else
    {
      PiUEventNotifyUserMode((__int64)v1);
    }
  }
  else
  {
LABEL_16:
    if ( (byte_140EF466B & 0x10) != 0 )
    {
      McTemplateK0z_EtwWriteTransfer(
        (__int64)v6,
        (const EVENT_DESCRIPTOR *)KMPnPEvt_DeviceRemoval_Start,
        v5,
        *(const wchar_t **)(v4 + 48));
    }
    v9 = PnpProcessQueryRemoveAndEject(a1);
    if ( (byte_140EF466B & 0x10) != 0 )
    {
      McTemplateK0z_EtwWriteTransfer(
        v12,
        (const EVENT_DESCRIPTOR *)KMPnPEvt_DeviceRemoval_Stop,
        v13,
        *(const wchar_t **)(v4 + 48));
    }
  }
  if ( P )
  {
    PiPnpRtlEndOperation((char *)P);
  }
  return v9;
}
