/*
 * XREFs of FsRtlKernelFsControlFile
 * Callers:
 *     sub_140A16D90
 *     sub_140A17328
 *     sub_140A17EB8
 * Callees:
 *     FsRtlpFreeMdlChain
 *     IoAllocateIrpEx
 *     IoAllocateMdl
 *     IoCancelIrp
 *     IofCallDriver
 *     IoFreeIrp
 *     IoGetRelatedDeviceObject
 *     KeInitializeEvent
 *     KeWaitForSingleObject
 *     memmove
 *     MmProbeAndLockPages
 */

NTSTATUS FsRtlKernelFsControlFile(
        PFILE_OBJECT FileObject,
        ULONG FsControlCode,
        PVOID InputBuffer,
        ULONG InputBufferLength,
        PVOID OutputBuffer,
        ULONG OutputBufferLength,
        PULONG RetOutputBufferSize)
{
  size_t v7; // r12
  char v9; // r13
  PIRP v11; // rbx
  int v12; // r13d
  PIRP Irp; // rax
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rcx
  ULONG v15; // r14d
  struct _IO_STACK_LOCATION *v16; // rax
  NTSTATUS Status; // esi
  ULONG Information; // ecx
  NTSTATUS v19; // eax
  struct _MDL *Mdl; // rax
  struct _MDL *MdlAddress; // rcx
  PDEVICE_OBJECT DeviceObject; // [rsp+40h] [rbp-58h]
  _KEVENT Event; // [rsp+48h] [rbp-50h] BYREF

  v7 = InputBufferLength;
  v9 = FsControlCode;
  v11 = 0LL;
  memset(&Event, 0, sizeof(Event));
  KeInitializeEvent(&Event, NotificationEvent, 0);
  v12 = v9 & 3;
  if ( (FileObject->Flags & 0x800) != 0 )
  {
    Status = STATUS_INVALID_DEVICE_REQUEST;
    goto LABEL_36;
  }
  DeviceObject = IoGetRelatedDeviceObject(FileObject);
  Irp = IoAllocateIrpEx(DeviceObject, DeviceObject->StackSize, 0);
  v11 = Irp;
  if ( !Irp )
  {
    goto LABEL_24;
  }
  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  *(_WORD *)&CurrentStackLocation[-1].MajorFunction = 1037;
  CurrentStackLocation[-1].FileObject = FileObject;
  v15 = OutputBufferLength;
  CurrentStackLocation[-1].Parameters.Read.Length = OutputBufferLength;
  CurrentStackLocation[-1].Parameters.Create.Options = v7;
  CurrentStackLocation[-1].Parameters.Read.ByteOffset.LowPart = FsControlCode;
  if ( !v12 )
  {
    if ( (_DWORD)v7 || OutputBufferLength )
    {
      if ( (unsigned int)v7 >= OutputBufferLength )
      {
        Irp->AssociatedIrp.MasterIrp = (struct _IRP *)InputBuffer;
      }
      else
      {
        Irp->AssociatedIrp.MasterIrp = (struct _IRP *)OutputBuffer;
        memmove(OutputBuffer, InputBuffer, v7);
      }
      v11->Flags = 16;
      v11->UserBuffer = OutputBuffer;
      if ( OutputBuffer )
      {
        v11->Flags = 80;
      }
    }
    else
    {
      Irp->Flags = 0;
      Irp->UserBuffer = 0LL;
    }
    goto LABEL_10;
  }
  if ( v12 == 1 || v12 == 2 )
  {
    if ( InputBuffer )
    {
      Irp->AssociatedIrp.MasterIrp = (struct _IRP *)InputBuffer;
      Irp->Flags = 16;
    }
    else
    {
      Irp->Flags = 0;
    }
    if ( !OutputBuffer )
    {
      goto LABEL_10;
    }
    Mdl = IoAllocateMdl(OutputBuffer, OutputBufferLength, 0, 0, 0LL);
    v11->MdlAddress = Mdl;
    if ( Mdl )
    {
      MmProbeAndLockPages(Mdl, 0, (LOCK_OPERATION)(v12 != 1));
      goto LABEL_10;
    }
LABEL_24:
    Status = STATUS_INSUFFICIENT_RESOURCES;
    goto LABEL_36;
  }
  Irp->UserBuffer = OutputBuffer;
  CurrentStackLocation[-1].Parameters.CreatePipe.Parameters = (PNAMED_PIPE_CREATE_PARAMETERS)InputBuffer;
LABEL_10:
  v11->Tail.Overlay.Thread = KeGetCurrentThread();
  v11->Flags |= 4u;
  v11->RequestorMode = 0;
  v16 = v11->Tail.Overlay.CurrentStackLocation;
  v16[-1].CompletionRoutine = (PIO_COMPLETION_ROUTINE)CmpCompleteFlushAndPurgeIrp;
  v16[-1].Context = &Event;
  v16[-1].Control = 0;
  v16[-1].Control = 64;
  v16[-1].Control = -64;
  v16[-1].Control = -32;
  if ( IofCallDriver(DeviceObject, v11) == STATUS_PENDING )
  {
    while ( 1 )
    {
      v19 = KeWaitForSingleObject(&Event, Executive, 0, 1u, 0LL);
      if ( v19 != STATUS_ALERTED )
      {
        break;
      }
      if ( (*(_DWORD *)(&KeGetCurrentThread()[1].SwapListEntry + 1) & 1) != 0 )
      {
        v19 = STATUS_THREAD_IS_TERMINATING;
        break;
      }
    }
    if ( v19 == STATUS_THREAD_IS_TERMINATING )
    {
      IoCancelIrp(v11);
      KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
    }
  }
  Status = v11->IoStatus.Status;
  Information = v11->IoStatus.Information;
  *RetOutputBufferSize = Information;
  if ( Status >= 0 && Information && (unsigned int)v7 >= OutputBufferLength )
  {
    if ( Information < OutputBufferLength )
    {
      v15 = Information;
    }
    memmove(OutputBuffer, InputBuffer, v15);
  }
LABEL_36:
  if ( v11 )
  {
    MdlAddress = v11->MdlAddress;
    if ( MdlAddress )
    {
      FsRtlpFreeMdlChain(MdlAddress);
      v11->MdlAddress = 0LL;
    }
    IoFreeIrp(v11);
  }
  return Status;
}
