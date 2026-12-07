/*
 * XREFs of PopDiagTraceThermalZoneThrottleDurationPerfTrack
 * Callers:
 *     PopThermalWorker
 * Callees:
 *     __security_check_cookie
 *     EtwEventEnabled
 *     EtwWriteEx
 *     IoGetDeviceAttachmentBaseRefWithTag
 *     ObfDereferenceObjectWithTag
 */

char __fastcall PopDiagTraceThermalZoneThrottleDurationPerfTrack(int a1, _QWORD *a2)
{
  _QWORD *DeviceAttachmentBaseRefWithTag; // rax
  void *v4; // rbx
  __int64 v5; // rax
  int v6; // r8d
  __int16 v8; // [rsp+40h] [rbp-40h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+48h] [rbp-38h] BYREF
  __int16 *v10; // [rsp+58h] [rbp-28h]
  __int64 v11; // [rsp+60h] [rbp-20h]
  __int64 v12; // [rsp+68h] [rbp-18h]
  int v13; // [rsp+70h] [rbp-10h]
  int v14; // [rsp+74h] [rbp-Ch]
  int v15; // [rsp+90h] [rbp+10h] BYREF

  v15 = a1;
  LOBYTE(DeviceAttachmentBaseRefWithTag) = 0;
  v8 = 0;
  if ( PopDiagHandleRegistered )
  {
    LOBYTE(DeviceAttachmentBaseRefWithTag) = EtwEventEnabled(PopDiagHandle, &POP_ETW_EVENT_THERMAL_DURATION_PERFTRACK);
    if ( (_BYTE)DeviceAttachmentBaseRefWithTag )
    {
      DeviceAttachmentBaseRefWithTag = IoGetDeviceAttachmentBaseRefWithTag(a2, 'gDoP');
      v4 = DeviceAttachmentBaseRefWithTag;
      if ( DeviceAttachmentBaseRefWithTag )
      {
        v5 = *(_QWORD *)(DeviceAttachmentBaseRefWithTag[39] + 40LL);
        if ( v5 )
        {
          v6 = *(_WORD *)(v5 + 128) >> 1;
          UserData.Ptr = (ULONGLONG)&v15;
          v8 = v6;
          v10 = &v8;
          *(_QWORD *)&UserData.Size = 4LL;
          v11 = 2LL;
          v12 = *(_QWORD *)(v5 + 136);
          v13 = 2 * v6;
          v14 = 0;
          EtwWriteEx(PopDiagHandle, &POP_ETW_EVENT_THERMAL_DURATION_PERFTRACK, 0LL, 0, 0LL, 0LL, 3u, &UserData);
        }
        LOBYTE(DeviceAttachmentBaseRefWithTag) = ObfDereferenceObjectWithTag(v4, 'gDoP');
      }
    }
  }
  return (char)DeviceAttachmentBaseRefWithTag;
}
