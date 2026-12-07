/*
 * XREFs of IoVolumeDeviceToDosName
 * Callers:
 *     IopMountVolume
 *     IopQueryNameInternal
 *     IopValidateJunctionTarget
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     IoBuildDeviceIoControlRequest
 *     IofCallDriver
 *     IoGetRelatedDeviceObject
 *     KeInitializeEvent
 *     KeLeaveCriticalRegion
 *     KeWaitForSingleObject
 *     memmove
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 *     RtlInitUnicodeString
 *     ZwClose
 *     ZwOpenFile
 */

NTSTATUS __stdcall IoVolumeDeviceToDosName(PVOID VolumeDeviceObject, PUNICODE_STRING DosName)
{
  unsigned __int64 v2; // rax
  __int64 v5; // rcx
  PVOID OutputBuffer; // rsi
  IRP *v7; // rax
  int Status; // ebx
  PVOID v9; // r14
  __int16 *Pool2; // rdi
  struct _DEVICE_OBJECT *RelatedDeviceObject; // r15
  struct _KTHREAD *CurrentThread; // rax
  IRP *v13; // rax
  ULONG OutputBufferLength; // ebx
  IRP *v15; // rax
  __int16 v16; // cx
  HANDLE FileHandle; // [rsp+50h] [rbp-79h] BYREF
  _KEVENT Event; // [rsp+58h] [rbp-71h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+70h] [rbp-59h] BYREF
  PVOID Object; // [rsp+80h] [rbp-49h] BYREF
  UNICODE_STRING DestinationString; // [rsp+88h] [rbp-41h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+98h] [rbp-31h] BYREF
  struct _IO_STATUS_BLOCK v24; // [rsp+C8h] [rbp-1h] BYREF
  __int64 v25; // [rsp+D8h] [rbp+Fh] BYREF

  v2 = *((unsigned int *)VolumeDeviceObject + 18);
  v25 = 0LL;
  memset(&Event, 0, sizeof(Event));
  IoStatusBlock = 0LL;
  DestinationString = 0LL;
  if ( (unsigned int)v2 <= 0x24 )
  {
    v5 = 0x1080000084LL;
    if ( _bittest64(&v5, v2) )
    {
      OutputBuffer = ExAllocatePool2(POOL_FLAG_PAGED, 0x200uLL, ' d2D');
      if ( !OutputBuffer )
      {
        return STATUS_INSUFFICIENT_RESOURCES;
      }
      KeInitializeEvent(&Event, NotificationEvent, 0);
      v7 = IoBuildDeviceIoControlRequest(
             0x4D0008u,
             (PDEVICE_OBJECT)VolumeDeviceObject,
             0LL,
             0,
             OutputBuffer,
             0x200u,
             0,
             &Event,
             &IoStatusBlock);
      if ( !v7 )
      {
        Status = -1073741670;
LABEL_28:
        ExFreePoolWithTag(OutputBuffer, 0);
        return Status;
      }
      Status = IofCallDriver((PDEVICE_OBJECT)VolumeDeviceObject, v7);
      if ( Status == 259 )
      {
        KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
        Status = IoStatusBlock.Status;
      }
      if ( Status < 0 )
      {
        goto LABEL_28;
      }
      v9 = 0LL;
      Pool2 = 0LL;
      RelatedDeviceObject = 0LL;
      RtlInitUnicodeString(&DestinationString, L"\\Device\\MountPointManager");
      *(_QWORD *)&ObjectAttributes.Length = 48LL;
      memset(&ObjectAttributes.Attributes + 1, 0, 20);
      FileHandle = 0LL;
      ObjectAttributes.RootDirectory = 0LL;
      ObjectAttributes.ObjectName = &DestinationString;
      ObjectAttributes.Attributes = IopCaseInsensitive != 0 ? 576 : 512;
      v24 = 0LL;
      CurrentThread = KeGetCurrentThread();
      --CurrentThread->KernelApcDisable;
      Status = ZwOpenFile(
                 &FileHandle,
                 FILE_READ_ATTRIBUTES,
                 &ObjectAttributes,
                 &v24,
                 FILE_SHARE_READ|FILE_SHARE_WRITE,
                 FILE_NON_DIRECTORY_FILE);
      if ( Status >= 0 )
      {
        Object = 0LL;
        Status = ObReferenceObjectByHandle(FileHandle, 0, (POBJECT_TYPE)IoFileObjectType, 0, &Object, 0LL);
        if ( Status >= 0 )
        {
          v9 = Object;
          RelatedDeviceObject = IoGetRelatedDeviceObject((PFILE_OBJECT)Object);
        }
        ZwClose(FileHandle);
      }
      KeLeaveCriticalRegion();
      if ( Status >= 0 )
      {
        KeInitializeEvent(&Event, NotificationEvent, 0);
        v13 = IoBuildDeviceIoControlRequest(
                0x6D0030u,
                RelatedDeviceObject,
                OutputBuffer,
                0x200u,
                &v25,
                8u,
                0,
                &Event,
                &IoStatusBlock);
        if ( v13 )
        {
          Status = IofCallDriver(RelatedDeviceObject, v13);
          if ( Status == 259 )
          {
            KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
            Status = IoStatusBlock.Status;
          }
          if ( (int)(Status + 0x80000000) >= 0 && Status != -2147483643 )
          {
            goto LABEL_24;
          }
          OutputBufferLength = v25 + 8;
          if ( (unsigned int)(v25 + 8) > 0xFFFF )
          {
            Status = -1073741306;
            goto LABEL_24;
          }
          Pool2 = (__int16 *)ExAllocatePool2(POOL_FLAG_PAGED, OutputBufferLength, ' d2D');
          if ( Pool2 )
          {
            KeInitializeEvent(&Event, NotificationEvent, 0);
            v15 = IoBuildDeviceIoControlRequest(
                    0x6D0030u,
                    RelatedDeviceObject,
                    OutputBuffer,
                    0x200u,
                    Pool2,
                    OutputBufferLength,
                    0,
                    &Event,
                    &IoStatusBlock);
            if ( v15 )
            {
              Status = IofCallDriver(RelatedDeviceObject, v15);
              if ( Status == 259 )
              {
                KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
                Status = IoStatusBlock.Status;
              }
              if ( Status >= 0 )
              {
                v16 = *Pool2;
                DosName->Buffer = (wchar_t *)Pool2;
                DosName->MaximumLength = v16 - 2;
                DosName->Length = v16 - 4;
                memmove(Pool2, Pool2 + 2, (unsigned __int16)(v16 - 4));
                Pool2 = 0LL;
                Status = 0;
                DosName->Buffer[(unsigned __int64)DosName->Length >> 1] = 0;
              }
              goto LABEL_24;
            }
          }
        }
        Status = -1073741670;
      }
LABEL_24:
      if ( v9 )
      {
        ObfDereferenceObject(v9);
      }
      if ( Pool2 )
      {
        ExFreePoolWithTag(Pool2, 0);
      }
      goto LABEL_28;
    }
  }
  return STATUS_INVALID_PARAMETER;
}
