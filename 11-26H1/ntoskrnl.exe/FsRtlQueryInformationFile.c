/*
 * XREFs of FsRtlQueryInformationFile
 * Callers:
 *     <none>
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

NTSTATUS __stdcall FsRtlQueryInformationFile(
        PFILE_OBJECT FileObject,
        PVOID FileInformation,
        ULONG Length,
        FILE_INFORMATION_CLASS FileInformationClass,
        PULONG RetFileInformationSize)
{
  PIRP v9; // rbx
  PDEVICE_OBJECT RelatedDeviceObject; // rsi
  PIRP Irp; // rax
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rax
  struct _IO_STACK_LOCATION *v13; // rax
  NTSTATUS v14; // eax
  NTSTATUS Status; // edi
  struct _MDL *MdlAddress; // rcx
  _KEVENT Event; // [rsp+40h] [rbp-58h] BYREF

  v9 = 0LL;
  memset(&Event, 0, sizeof(Event));
  KeInitializeEvent(&Event, NotificationEvent, 0);
  if ( (FileObject->Flags & 0x800) != 0 )
  {
    Status = STATUS_INVALID_DEVICE_REQUEST;
  }
  else
  {
    RelatedDeviceObject = IoGetRelatedDeviceObject(FileObject);
    Irp = IoAllocateIrpEx(RelatedDeviceObject, RelatedDeviceObject->StackSize, 0);
    v9 = Irp;
    if ( Irp )
    {
      CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
      *(_WORD *)&CurrentStackLocation[-1].MajorFunction = 1029;
      CurrentStackLocation[-1].FileObject = FileObject;
      v9->AssociatedIrp.MasterIrp = (struct _IRP *)FileInformation;
      CurrentStackLocation[-1].Parameters.Read.Length = Length;
      CurrentStackLocation[-1].Parameters.Create.Options = FileInformationClass;
      v9->Tail.Overlay.Thread = KeGetCurrentThread();
      v9->Flags |= 4u;
      v9->RequestorMode = 0;
      v13 = v9->Tail.Overlay.CurrentStackLocation;
      v13[-1].CompletionRoutine = (PIO_COMPLETION_ROUTINE)CmpCompleteFlushAndPurgeIrp;
      v13[-1].Context = &Event;
      v13[-1].Control = 0;
      v13[-1].Control = 64;
      v13[-1].Control = -64;
      v13[-1].Control = -32;
      if ( IofCallDriver(RelatedDeviceObject, v9) == STATUS_PENDING )
      {
        while ( 1 )
        {
          v14 = KeWaitForSingleObject(&Event, Executive, 0, 1u, 0LL);
          if ( v14 != STATUS_ALERTED )
          {
            break;
          }
          if ( (*(_DWORD *)(&KeGetCurrentThread()[1].SwapListEntry + 1) & 1) != 0 )
          {
            v14 = STATUS_THREAD_IS_TERMINATING;
            break;
          }
        }
        if ( v14 == STATUS_THREAD_IS_TERMINATING )
        {
          IoCancelIrp(v9);
          KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
        }
      }
      Status = v9->IoStatus.Status;
      *RetFileInformationSize = v9->IoStatus.Information;
    }
    else
    {
      Status = STATUS_INSUFFICIENT_RESOURCES;
    }
  }
  if ( v9 )
  {
    MdlAddress = v9->MdlAddress;
    if ( MdlAddress )
    {
      FsRtlpFreeMdlChain(MdlAddress);
      v9->MdlAddress = 0LL;
    }
    IoFreeIrp(v9);
  }
  return Status;
}
