/*
 * XREFs of PopDiagTraceThermalStateChange
 * Callers:
 *     PopCheckAndHandleThermalConditions
 *     PopDiagTraceThermalOverthrottleState
 *     PopDiagTraceThermalStandbyState
 * Callees:
 *     __security_check_cookie
 *     EtwEventEnabled
 *     EtwWriteEx
 *     IoGetDeviceAttachmentBaseRefWithTag
 *     ObfDereferenceObjectWithTag
 */

char __fastcall PopDiagTraceThermalStateChange(_QWORD *Object, int a2, const EVENT_DESCRIPTOR *a3)
{
  _QWORD *DeviceAttachmentBaseRefWithTag; // rax
  void *v6; // rbx
  __int64 v7; // rax
  unsigned __int16 v9; // [rsp+40h] [rbp-40h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+48h] [rbp-38h] BYREF
  __int64 v11; // [rsp+58h] [rbp-28h]
  int v12; // [rsp+60h] [rbp-20h]
  int v13; // [rsp+64h] [rbp-1Ch]
  int *v14; // [rsp+68h] [rbp-18h]
  __int64 v15; // [rsp+70h] [rbp-10h]
  int v16; // [rsp+A8h] [rbp+28h] BYREF

  v16 = a2;
  LOBYTE(DeviceAttachmentBaseRefWithTag) = 0;
  v9 = 0;
  if ( PopDiagHandleRegistered )
  {
    LOBYTE(DeviceAttachmentBaseRefWithTag) = EtwEventEnabled(PopDiagHandle, a3);
    if ( (_BYTE)DeviceAttachmentBaseRefWithTag )
    {
      DeviceAttachmentBaseRefWithTag = IoGetDeviceAttachmentBaseRefWithTag(Object, 'gDoP');
      v6 = DeviceAttachmentBaseRefWithTag;
      if ( DeviceAttachmentBaseRefWithTag )
      {
        v7 = *(_QWORD *)(DeviceAttachmentBaseRefWithTag[39] + 40LL);
        if ( v7 )
        {
          v9 = *(_WORD *)(v7 + 128) >> 1;
          UserData.Ptr = (ULONGLONG)&v9;
          *(_QWORD *)&UserData.Size = 2LL;
          v11 = *(_QWORD *)(v7 + 136);
          v14 = &v16;
          v12 = 2 * v9;
          v13 = 0;
          v15 = 4LL;
          EtwWriteEx(PopDiagHandle, a3, 0LL, 0, 0LL, 0LL, 3u, &UserData);
        }
        LOBYTE(DeviceAttachmentBaseRefWithTag) = ObfDereferenceObjectWithTag(v6, 'gDoP');
      }
    }
  }
  return (char)DeviceAttachmentBaseRefWithTag;
}
