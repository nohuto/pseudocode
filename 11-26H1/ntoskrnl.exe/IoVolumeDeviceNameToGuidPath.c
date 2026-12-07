/*
 * XREFs of IoVolumeDeviceNameToGuidPath
 * Callers:
 *     IoVolumeDeviceNameToGuid
 *     IoVolumeDeviceToGuidPath
 * Callees:
 *     __security_check_cookie
 *     _wcsnicmp
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     IoBuildDeviceIoControlRequest
 *     IofCallDriver
 *     IoGetDeviceObjectPointer
 *     KeInitializeEvent
 *     KeWaitForSingleObject
 *     memmove
 *     ObfDereferenceObject
 *     RtlInitUnicodeString
 */

NTSTATUS IoVolumeDeviceNameToGuidPath(PUNICODE_STRING VolumeDeviceName, PUNICODE_STRING GuidPath)
{
  int Length; // eax
  ULONG v5; // r12d
  char *Pool2; // rax
  void *v7; // r15
  _DWORD *v8; // r14
  char v9; // r13
  int DeviceObjectPointer; // ebx
  struct _DEVICE_OBJECT *v11; // rsi
  IRP *v12; // rax
  ULONG OutputBufferLength; // ebx
  IRP *v14; // rax
  __int64 i; // rsi
  char *v16; // r12
  unsigned __int16 v17; // ax
  __int64 v18; // rax
  wchar_t *v19; // rax
  char v21; // [rsp+50h] [rbp-59h]
  PDEVICE_OBJECT DeviceObject; // [rsp+58h] [rbp-51h] BYREF
  PFILE_OBJECT FileObject; // [rsp+60h] [rbp-49h] BYREF
  _KEVENT Event; // [rsp+68h] [rbp-41h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+80h] [rbp-29h] BYREF
  UNICODE_STRING DestinationString; // [rsp+90h] [rbp-19h] BYREF
  _DWORD OutputBuffer[8]; // [rsp+A0h] [rbp-9h] BYREF

  FileObject = 0LL;
  DeviceObject = 0LL;
  Length = VolumeDeviceName->Length;
  memset(&Event, 0, sizeof(Event));
  IoStatusBlock = 0LL;
  DestinationString = 0LL;
  if ( (unsigned __int16)Length > 0xF000u )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v5 = Length + 26;
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)(Length + 26), ' G2D');
  v7 = Pool2;
  if ( !Pool2 )
  {
    return STATUS_INSUFFICIENT_RESOURCES;
  }
  *((_DWORD *)Pool2 + 4) = 24;
  v8 = 0LL;
  v9 = 0;
  *(_DWORD *)Pool2 = 0;
  *((_WORD *)Pool2 + 2) = 0;
  *((_DWORD *)Pool2 + 2) = 0;
  *((_WORD *)Pool2 + 6) = 0;
  *((_WORD *)Pool2 + 10) = VolumeDeviceName->Length;
  v21 = 0;
  memmove(Pool2 + 24, VolumeDeviceName->Buffer, VolumeDeviceName->Length);
  RtlInitUnicodeString(&DestinationString, L"\\Device\\MountPointManager");
  DeviceObjectPointer = IoGetDeviceObjectPointer(&DestinationString, 0x80u, &FileObject, &DeviceObject);
  if ( DeviceObjectPointer >= 0 )
  {
    v9 = 1;
    v8 = OutputBuffer;
    KeInitializeEvent(&Event, NotificationEvent, 0);
    v11 = DeviceObject;
    v12 = IoBuildDeviceIoControlRequest(0x6D0008u, DeviceObject, v7, v5, OutputBuffer, 0x20u, 0, &Event, &IoStatusBlock);
    if ( v12 )
    {
      DeviceObjectPointer = IofCallDriver(v11, v12);
      if ( DeviceObjectPointer == 259 )
      {
        KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
        DeviceObjectPointer = IoStatusBlock.Status;
      }
      if ( (int)(DeviceObjectPointer + 0x80000000) >= 0 && DeviceObjectPointer != -2147483643 )
      {
        goto LABEL_21;
      }
      OutputBufferLength = OutputBuffer[0] + 32;
      if ( (unsigned int)(OutputBuffer[0] + 32) > 0xFFFF )
      {
        DeviceObjectPointer = -1073741306;
        goto LABEL_21;
      }
      v8 = ExAllocatePool2(POOL_FLAG_PAGED, OutputBufferLength, ' G2D');
      if ( v8 )
      {
        v21 = 1;
        KeInitializeEvent(&Event, NotificationEvent, 0);
        v14 = IoBuildDeviceIoControlRequest(0x6D0008u, v11, v7, v5, v8, OutputBufferLength, 0, &Event, &IoStatusBlock);
        if ( v14 )
        {
          DeviceObjectPointer = IofCallDriver(v11, v14);
          if ( DeviceObjectPointer == 259 )
          {
            KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
            DeviceObjectPointer = IoStatusBlock.Status;
          }
          if ( DeviceObjectPointer >= 0 )
          {
            DeviceObjectPointer = -1073741275;
            for ( i = 0LL; (unsigned int)i < v8[1]; i = (unsigned int)(i + 1) )
            {
              v16 = (char *)v8 + (unsigned int)v8[6 * i + 2];
              if ( !wcsnicmp(L"\\??\\Volume", (const wchar_t *)v16, 0xAuLL) )
              {
                v17 = v8[6 * i + 3];
                GuidPath->Length = v17;
                v18 = (unsigned __int16)(v17 + 2);
                GuidPath->MaximumLength = v18;
                v19 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, (unsigned __int16)v18, ' G2D');
                GuidPath->Buffer = v19;
                if ( v19 )
                {
                  memmove(v19, v16, GuidPath->Length);
                  DeviceObjectPointer = 0;
                  GuidPath->Buffer[(unsigned __int64)GuidPath->Length >> 1] = 0;
                }
                else
                {
                  *(_DWORD *)&GuidPath->Length = 0;
                  DeviceObjectPointer = -1073741670;
                }
                v9 = 1;
                goto LABEL_21;
              }
              v9 = 1;
            }
          }
          goto LABEL_21;
        }
      }
    }
    DeviceObjectPointer = -1073741670;
  }
LABEL_21:
  ExFreePoolWithTag(v7, 0);
  if ( v21 )
  {
    ExFreePoolWithTag(v8, 0);
  }
  if ( v9 )
  {
    ObfDereferenceObject(FileObject);
  }
  return DeviceObjectPointer;
}
