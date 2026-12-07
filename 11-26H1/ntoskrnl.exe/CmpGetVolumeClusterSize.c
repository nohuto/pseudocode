/*
 * XREFs of CmpGetVolumeClusterSize
 * Callers:
 *     CmpCreateHive
 *     CmpOpenHiveFile
 * Callees:
 *     __security_check_cookie
 *     CmpCreateEvent
 *     IoAllocateIrp
 *     IofCallDriver
 *     IoFreeIrp
 *     IoGetAttachedDeviceReference
 *     KeWaitForSingleObject
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 *     ZwClose
 *     ZwQueryVolumeInformationFile
 */

NTSTATUS __fastcall CmpGetVolumeClusterSize(HANDLE FileHandle, int *a2)
{
  struct _OBJECT_TYPE *v3; // r8
  NTSTATUS result; // eax
  PDEVICE_OBJECT *v6; // r15
  int v7; // ebx
  PDEVICE_OBJECT AttachedDeviceReference; // rax
  PVOID v9; // rsi
  struct _DEVICE_OBJECT *v10; // rdi
  PIRP Irp; // rax
  IRP *v12; // rbx
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rcx
  IRP *v14; // rdx
  struct _IO_STACK_LOCATION *v15; // rax
  NTSTATUS Status; // r14d
  unsigned int v17; // edx
  int v18; // edx
  PVOID Object; // [rsp+30h] [rbp-49h] BYREF
  PVOID v20; // [rsp+38h] [rbp-41h] BYREF
  HANDLE Handle; // [rsp+40h] [rbp-39h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+48h] [rbp-31h] BYREF
  __int64 v23; // [rsp+58h] [rbp-21h] BYREF
  __int128 v24; // [rsp+60h] [rbp-19h]
  int v25; // [rsp+70h] [rbp-9h]
  __int128 FsInformation; // [rsp+78h] [rbp-1h] BYREF
  __int64 v27; // [rsp+88h] [rbp+Fh]

  v27 = 0LL;
  v20 = 0LL;
  v3 = *(struct _OBJECT_TYPE **)CmIoFileObjectType;
  Handle = 0LL;
  v25 = 0;
  Object = 0LL;
  FsInformation = 0LL;
  v23 = 6LL;
  IoStatusBlock = 0LL;
  v24 = 0LL;
  result = ObReferenceObjectByHandle(FileHandle, 0, v3, 0, &Object, 0LL);
  if ( result < 0 )
  {
    return result;
  }
  v6 = (PDEVICE_OBJECT *)Object;
  v7 = CmpCreateEvent(NotificationEvent, &Handle, &v20);
  if ( v7 >= 0 )
  {
    AttachedDeviceReference = IoGetAttachedDeviceReference(v6[1]);
    v9 = v20;
    v10 = AttachedDeviceReference;
    if ( !AttachedDeviceReference )
    {
      goto LABEL_24;
    }
    Irp = IoAllocateIrp(AttachedDeviceReference->StackSize, 0);
    v12 = Irp;
    if ( !Irp )
    {
      goto LABEL_24;
    }
    CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
    v14 = Irp;
    CurrentStackLocation[-1].MajorFunction = 14;
    CurrentStackLocation[-1].DeviceObject = v10;
    CurrentStackLocation[-1].Parameters.Read.ByteOffset.LowPart = 2954240;
    CurrentStackLocation[-1].Parameters.Read.Length = 28;
    CurrentStackLocation[-1].Parameters.Create.Options = 12;
    Irp->AssociatedIrp.MasterIrp = (struct _IRP *)&v23;
    Irp->UserBuffer = &v23;
    v15 = Irp->Tail.Overlay.CurrentStackLocation;
    v12->Flags = 80;
    v12->IoStatus.Status = STATUS_NOT_SUPPORTED;
    v15[-1].CompletionRoutine = (PIO_COMPLETION_ROUTINE)&CmpGetVolumeClusterSizeCompletion;
    v15[-1].Context = v9;
    v15[-1].Control = -32;
    Status = IofCallDriver(v10, v14);
    if ( Status == STATUS_PENDING )
    {
      KeWaitForSingleObject(v9, Executive, 0, 0, 0LL);
      Status = v12->IoStatus.Status;
    }
    IoFreeIrp(v12);
    if ( Status < 0 || HIDWORD(v23) < 0x18 || (v17 = HIDWORD(v24)) == 0 || ((HIDWORD(v24) - 1) & HIDWORD(v24)) != 0 )
    {
LABEL_24:
      v7 = ZwQueryVolumeInformationFile(FileHandle, &IoStatusBlock, &FsInformation, 0x18u, FileFsSizeInformation);
      if ( v7 < 0 )
      {
        goto LABEL_14;
      }
      v17 = HIDWORD(v27);
    }
    if ( v17 > 0x1000 )
    {
      v18 = 8;
      goto LABEL_13;
    }
    if ( v17 < 0x200 )
    {
      v18 = 1;
      goto LABEL_13;
    }
    v18 = v17 >> 9;
    if ( ((v18 - 1) & v18) == 0 )
    {
LABEL_13:
      v7 = 0;
      *a2 = v18;
      goto LABEL_14;
    }
    v7 = -1073741288;
LABEL_14:
    if ( v10 )
    {
      ObfDereferenceObject(v10);
    }
    goto LABEL_16;
  }
  v9 = 0LL;
LABEL_16:
  ObfDereferenceObject(v6);
  if ( v9 )
  {
    ObfDereferenceObject(v9);
    ZwClose(Handle);
  }
  return v7;
}
