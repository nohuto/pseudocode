/*
 * XREFs of PopPolicyDeviceHandleWakeAlarmNotification
 * Callers:
 *     PopNotifyPolicyDevice
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     EmClientQueryRuleState
 *     IoBuildDeviceIoControlRequest
 *     IofCallDriver
 *     IoGetDeviceObjectPointer
 *     KeInitializeEvent
 *     KeWaitForSingleObject
 *     ObfDereferenceObject
 *     PopAcquirePolicyLock
 *     PopChangeCapability
 *     PopReleasePolicyLock
 */

__int64 __fastcall PopPolicyDeviceHandleWakeAlarmNotification(__int64 a1)
{
  bool v2; // si
  __int64 v3; // rax
  NTSTATUS DeviceObjectPointer; // ebx
  IRP *v5; // rax
  int v6; // r8d
  __int64 v7; // rax
  __int128 v8; // xmm0
  int v9; // eax
  int v11; // [rsp+50h] [rbp-B0h] BYREF
  __int16 v12; // [rsp+54h] [rbp-ACh] BYREF
  char v13; // [rsp+56h] [rbp-AAh] BYREF
  char v14; // [rsp+57h] [rbp-A9h] BYREF
  int v15; // [rsp+58h] [rbp-A8h] BYREF
  PDEVICE_OBJECT DeviceObject; // [rsp+60h] [rbp-A0h] BYREF
  PFILE_OBJECT FileObject; // [rsp+68h] [rbp-98h] BYREF
  __int64 v18; // [rsp+70h] [rbp-90h] BYREF
  _KEVENT Event; // [rsp+78h] [rbp-88h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+90h] [rbp-70h] BYREF
  __int128 OutputBuffer; // [rsp+A0h] [rbp-60h] BYREF
  int v22; // [rsp+B0h] [rbp-50h]
  struct _EVENT_DATA_DESCRIPTOR v23; // [rsp+C0h] [rbp-40h] BYREF
  int *v24; // [rsp+E0h] [rbp-20h]
  __int64 v25; // [rsp+E8h] [rbp-18h]
  int *v26; // [rsp+F0h] [rbp-10h]
  __int64 v27; // [rsp+F8h] [rbp-8h]
  char *v28; // [rsp+100h] [rbp+0h]
  __int64 v29; // [rsp+108h] [rbp+8h]
  char *v30; // [rsp+110h] [rbp+10h]
  __int64 v31; // [rsp+118h] [rbp+18h]
  char *v32; // [rsp+120h] [rbp+20h]
  __int64 v33; // [rsp+128h] [rbp+28h]
  __int16 *v34; // [rsp+130h] [rbp+30h]
  __int64 v35; // [rsp+138h] [rbp+38h]
  char *v36; // [rsp+140h] [rbp+40h]
  __int64 v37; // [rsp+148h] [rbp+48h]
  char *v38; // [rsp+150h] [rbp+50h]
  __int64 v39; // [rsp+158h] [rbp+58h]
  PFILE_OBJECT *p_FileObject; // [rsp+160h] [rbp+60h]
  __int64 v41; // [rsp+168h] [rbp+68h]
  char *v42; // [rsp+170h] [rbp+70h]
  __int64 v43; // [rsp+178h] [rbp+78h]
  PDEVICE_OBJECT *p_DeviceObject; // [rsp+180h] [rbp+80h]
  __int64 v45; // [rsp+188h] [rbp+88h]
  __int64 *v46; // [rsp+190h] [rbp+90h]
  __int64 v47; // [rsp+198h] [rbp+98h]

  v22 = 0;
  DeviceObject = 0LL;
  FileObject = 0LL;
  v15 = 1;
  OutputBuffer = 0LL;
  memset(&Event, 0, sizeof(Event));
  IoStatusBlock = 0LL;
  EmClientQueryRuleState(&GUID_EM_RULE_TREAT_TAD_AS_RTC, &v15);
  v2 = v15 == 2;
  v3 = *(_QWORD *)(a1 + 4) - *(_QWORD *)&GUID_DEVICE_INTERFACE_ARRIVAL.Data1;
  if ( !v3 )
  {
    v3 = *(_QWORD *)(a1 + 12) - *(_QWORD *)GUID_DEVICE_INTERFACE_ARRIVAL.Data4;
  }
  if ( !v3 && v15 != 2 )
  {
    DeviceObjectPointer = IoGetDeviceObjectPointer(*(PUNICODE_STRING *)(a1 + 40), 3u, &FileObject, &DeviceObject);
    if ( DeviceObjectPointer < 0 )
    {
      goto LABEL_11;
    }
    KeInitializeEvent(&Event, NotificationEvent, 0);
    v5 = IoBuildDeviceIoControlRequest(0x29421Cu, DeviceObject, 0LL, 0, &OutputBuffer, 0x14u, 0, &Event, &IoStatusBlock);
    if ( v5 )
    {
      DeviceObjectPointer = IofCallDriver(DeviceObject, v5);
      if ( DeviceObjectPointer == STATUS_PENDING )
      {
        KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
        DeviceObjectPointer = IoStatusBlock.Status;
      }
    }
    else
    {
      DeviceObjectPointer = STATUS_INSUFFICIENT_RESOURCES;
    }
    ObfDereferenceObject(FileObject);
    if ( DeviceObjectPointer < 0 )
    {
LABEL_11:
      OutputBuffer = 0LL;
      v22 = 0;
    }
    if ( (unsigned int)dword_140E075F8 > 5 && tlgKeywordOn((__int64)&dword_140E075F8, 0x400000000000LL) )
    {
      LODWORD(DeviceObject) = v6;
      v24 = &v15;
      v11 = OutputBuffer;
      v15 = DeviceObjectPointer;
      v26 = &v11;
      v28 = (char *)&v11 + 1;
      v30 = (char *)&v11 + 2;
      v32 = (char *)&v11 + 3;
      v12 = WORD2(OutputBuffer);
      v34 = &v12;
      v36 = (char *)&v12 + 1;
      v13 = BYTE6(OutputBuffer);
      v38 = &v13;
      LODWORD(FileObject) = DWORD2(OutputBuffer);
      p_FileObject = &FileObject;
      v14 = BYTE12(OutputBuffer);
      v42 = &v14;
      p_DeviceObject = &DeviceObject;
      v46 = &v18;
      v25 = 4LL;
      v27 = 1LL;
      v29 = 1LL;
      v31 = 1LL;
      v33 = 1LL;
      v35 = 1LL;
      v37 = 1LL;
      v39 = 1LL;
      v41 = 4LL;
      v43 = 1LL;
      v45 = 4LL;
      v18 = 0x1000000LL;
      v47 = 8LL;
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_140E075F8,
        (unsigned __int8 *)&byte_14004EA37,
        0LL,
        0LL,
        0xEu,
        &v23);
    }
  }
  PopAcquirePolicyLock();
  v7 = *(_QWORD *)(a1 + 4) - *(_QWORD *)&GUID_DEVICE_INTERFACE_REMOVAL.Data1;
  if ( !v7 )
  {
    v7 = *(_QWORD *)(a1 + 12) - *(_QWORD *)GUID_DEVICE_INTERFACE_REMOVAL.Data4;
  }
  if ( !v7 || v2 )
  {
    PopChangeCapability(&byte_140F11F73, 0);
    v8 = 0LL;
    v9 = 0;
  }
  else
  {
    PopChangeCapability(&byte_140F11F73, 1);
    v8 = OutputBuffer;
    v9 = v22;
  }
  dword_140F0E310 = v9;
  PopAcpiTimeAndAlarmCapabilities = v8;
  return PopReleasePolicyLock();
}
