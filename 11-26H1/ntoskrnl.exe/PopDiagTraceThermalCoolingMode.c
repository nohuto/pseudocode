/*
 * XREFs of PopDiagTraceThermalCoolingMode
 * Callers:
 *     PopThermalWorker
 * Callees:
 *     __security_check_cookie
 *     EtwEventEnabled
 *     EtwWrite
 *     IoGetDeviceAttachmentBaseRefWithTag
 *     ObfDereferenceObjectWithTag
 *     RtlInitUnicodeString
 */

void __fastcall PopDiagTraceThermalCoolingMode(_QWORD *Object, __int16 a2)
{
  _QWORD *DeviceAttachmentBaseRefWithTag; // rax
  void *v5; // rbx
  __int64 v6; // rax
  __int64 v7; // rax
  const WCHAR *v8; // rdx
  unsigned __int16 v9; // [rsp+30h] [rbp-39h] BYREF
  __int16 v10; // [rsp+34h] [rbp-35h] BYREF
  UNICODE_STRING DestinationString; // [rsp+38h] [rbp-31h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+50h] [rbp-19h] BYREF
  __int64 v13; // [rsp+60h] [rbp-9h]
  int v14; // [rsp+68h] [rbp-1h]
  int v15; // [rsp+6Ch] [rbp+3h]
  __int16 *v16; // [rsp+70h] [rbp+7h]
  __int64 v17; // [rsp+78h] [rbp+Fh]
  wchar_t *Buffer; // [rsp+80h] [rbp+17h]
  int v19; // [rsp+88h] [rbp+1Fh]
  int v20; // [rsp+8Ch] [rbp+23h]

  v10 = 0;
  DestinationString = 0LL;
  v9 = 0;
  if ( PopDiagHandleRegistered )
  {
    if ( EtwEventEnabled(PopDiagHandle, &POP_ETW_EVENT_COOLING_MODE) )
    {
      DeviceAttachmentBaseRefWithTag = IoGetDeviceAttachmentBaseRefWithTag(Object, 'gDoP');
      v5 = DeviceAttachmentBaseRefWithTag;
      if ( DeviceAttachmentBaseRefWithTag )
      {
        v6 = *(_QWORD *)(DeviceAttachmentBaseRefWithTag[39] + 40LL);
        if ( v6 )
        {
          v9 = *(_WORD *)(v6 + 128) >> 1;
          UserData.Ptr = (ULONGLONG)&v9;
          *(_QWORD *)&UserData.Size = 2LL;
          v7 = *(_QWORD *)(v6 + 136);
          v14 = 2 * v9;
          v8 = L"active";
          v13 = v7;
          if ( a2 )
          {
            v8 = L"passive";
          }
          v15 = 0;
          RtlInitUnicodeString(&DestinationString, v8);
          v10 = DestinationString.Length >> 1;
          v16 = &v10;
          Buffer = DestinationString.Buffer;
          v19 = 2 * (DestinationString.Length >> 1);
          v17 = 2LL;
          v20 = 0;
          EtwWrite(PopDiagHandle, &POP_ETW_EVENT_COOLING_MODE, 0LL, 4u, &UserData);
        }
        ObfDereferenceObjectWithTag(v5, 'gDoP');
      }
    }
  }
}
