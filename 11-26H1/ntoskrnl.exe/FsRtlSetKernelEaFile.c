/*
 * XREFs of FsRtlSetKernelEaFile
 * Callers:
 *     CmpAdjustFileCFSafety
 *     SepSetImageEa
 *     sub_140A17328
 * Callees:
 *     FsRtlpFreeMdlChain
 *     IoAllocateIrpEx
 *     IoCancelIrp
 *     IofCallDriver
 *     IoFreeIrp
 *     IoGetRelatedDeviceObject
 *     KeInitializeEvent
 *     KeWaitForSingleObject
 */

NTSTATUS FsRtlSetKernelEaFile(PFILE_OBJECT FileObject, PVOID EaBuffer, ULONG Length)
{
  IRP *v6; // rbx
  PDEVICE_OBJECT RelatedDeviceObject; // rsi
  PIRP Irp; // rax
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rax
  struct _IO_STACK_LOCATION *v10; // rax
  NTSTATUS Status; // edi
  NTSTATUS v12; // eax
  struct _MDL *MdlAddress; // rcx
  _KEVENT Object[2]; // [rsp+38h] [rbp-30h] BYREF

  v6 = 0LL;
  memset(Object, 0, 24);
  KeInitializeEvent(Object, NotificationEvent, 0);
  if ( (FileObject->Flags & 0x800) != 0 )
  {
    Status = STATUS_INVALID_DEVICE_REQUEST;
  }
  else
  {
    RelatedDeviceObject = IoGetRelatedDeviceObject(FileObject);
    Irp = IoAllocateIrpEx(RelatedDeviceObject, RelatedDeviceObject->StackSize, 0);
    v6 = Irp;
    if ( Irp )
    {
      CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
      *(_WORD *)&CurrentStackLocation[-1].MajorFunction = 1032;
      CurrentStackLocation[-1].FileObject = FileObject;
      v6->UserBuffer = EaBuffer;
      CurrentStackLocation[-1].Parameters.Read.Length = Length;
      v6->Tail.Overlay.Thread = KeGetCurrentThread();
      v6->Flags = 4;
      v6->RequestorMode = 0;
      v10 = v6->Tail.Overlay.CurrentStackLocation;
      v10[-1].CompletionRoutine = (PIO_COMPLETION_ROUTINE)&CmpCompleteFlushAndPurgeIrp;
      v10[-1].Context = Object;
      v10[-1].Control = 0;
      v10[-1].Control = 64;
      v10[-1].Control = -64;
      v10[-1].Control = -32;
      if ( IofCallDriver(RelatedDeviceObject, v6) == STATUS_PENDING )
      {
        while ( 1 )
        {
          v12 = KeWaitForSingleObject(Object, Executive, 0, 1u, 0LL);
          if ( v12 != STATUS_ALERTED )
          {
            break;
          }
          if ( (*(_DWORD *)(&KeGetCurrentThread()[1].SwapListEntry + 1) & 1) != 0 )
          {
            v12 = STATUS_THREAD_IS_TERMINATING;
            break;
          }
        }
        if ( v12 == STATUS_THREAD_IS_TERMINATING )
        {
          IoCancelIrp(v6);
          KeWaitForSingleObject(Object, Executive, 0, 0, 0LL);
        }
      }
      Status = v6->IoStatus.Status;
    }
    else
    {
      Status = STATUS_INSUFFICIENT_RESOURCES;
    }
  }
  if ( v6 )
  {
    MdlAddress = v6->MdlAddress;
    if ( MdlAddress )
    {
      FsRtlpFreeMdlChain(MdlAddress);
      v6->MdlAddress = 0LL;
    }
    IoFreeIrp(v6);
  }
  return Status;
}
