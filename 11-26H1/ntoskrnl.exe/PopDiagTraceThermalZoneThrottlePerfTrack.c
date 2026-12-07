/*
 * XREFs of PopDiagTraceThermalZoneThrottlePerfTrack
 * Callers:
 *     PopThermalWorker
 * Callees:
 *     __security_check_cookie
 *     EtwEventEnabled
 *     EtwWriteEx
 *     IoGetDeviceAttachmentBaseRefWithTag
 *     ObfDereferenceObjectWithTag
 */

char __fastcall PopDiagTraceThermalZoneThrottlePerfTrack(int a1, int a2, _QWORD *a3)
{
  _QWORD *DeviceAttachmentBaseRefWithTag; // rax
  void *v5; // rbx
  __int64 v6; // rax
  int v7; // r8d
  __int16 v9; // [rsp+48h] [rbp-9h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+58h] [rbp+7h] BYREF
  int *v11; // [rsp+68h] [rbp+17h]
  __int64 v12; // [rsp+70h] [rbp+1Fh]
  __int16 *v13; // [rsp+78h] [rbp+27h]
  __int64 v14; // [rsp+80h] [rbp+2Fh]
  __int64 v15; // [rsp+88h] [rbp+37h]
  int v16; // [rsp+90h] [rbp+3Fh]
  int v17; // [rsp+94h] [rbp+43h]
  int v18; // [rsp+B8h] [rbp+67h] BYREF
  int v19; // [rsp+C0h] [rbp+6Fh] BYREF

  v19 = a2;
  v18 = a1;
  LOBYTE(DeviceAttachmentBaseRefWithTag) = 0;
  v9 = 0;
  if ( PopDiagHandleRegistered )
  {
    LOBYTE(DeviceAttachmentBaseRefWithTag) = EtwEventEnabled(PopDiagHandle, &POP_ETW_EVENT_THERMAL_PERFTRACK);
    if ( (_BYTE)DeviceAttachmentBaseRefWithTag )
    {
      DeviceAttachmentBaseRefWithTag = IoGetDeviceAttachmentBaseRefWithTag(a3, 'gDoP');
      v5 = DeviceAttachmentBaseRefWithTag;
      if ( DeviceAttachmentBaseRefWithTag )
      {
        v6 = *(_QWORD *)(DeviceAttachmentBaseRefWithTag[39] + 40LL);
        if ( v6 )
        {
          v7 = *(_WORD *)(v6 + 128) >> 1;
          UserData.Ptr = (ULONGLONG)&v19;
          v11 = &v18;
          v9 = v7;
          v13 = &v9;
          *(_QWORD *)&UserData.Size = 4LL;
          v12 = 4LL;
          v14 = 2LL;
          v15 = *(_QWORD *)(v6 + 136);
          v16 = 2 * v7;
          v17 = 0;
          EtwWriteEx(PopDiagHandle, &POP_ETW_EVENT_THERMAL_PERFTRACK, 0LL, 0, 0LL, 0LL, 4u, &UserData);
        }
        LOBYTE(DeviceAttachmentBaseRefWithTag) = ObfDereferenceObjectWithTag(v5, 'gDoP');
      }
    }
  }
  return (char)DeviceAttachmentBaseRefWithTag;
}
