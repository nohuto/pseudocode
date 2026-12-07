/*
 * XREFs of FsRtlQueryKernelEaFile
 * Callers:
 *     sub_140A17EB8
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

NTSTATUS FsRtlQueryKernelEaFile(
        PFILE_OBJECT FileObject,
        PVOID ReturnedEaData,
        ULONG Length,
        BOOLEAN ReturnSingleEntry,
        PVOID EaList,
        ULONG EaListLength,
        PULONG EaIndex,
        BOOLEAN RestartScan,
        PULONG LengthReturned)
{
  PIRP v13; // rbx
  PDEVICE_OBJECT RelatedDeviceObject; // rsi
  PIRP Irp; // rax
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rcx
  struct _IO_STACK_LOCATION *v17; // rax
  NTSTATUS Status; // edi
  NTSTATUS v19; // eax
  struct _MDL *MdlAddress; // rcx
  _KEVENT Event; // [rsp+40h] [rbp-58h] BYREF

  v13 = 0LL;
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
    v13 = Irp;
    if ( Irp )
    {
      CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
      CurrentStackLocation[-1].MajorFunction = 7;
      CurrentStackLocation[-1].FileObject = FileObject;
      Irp->UserBuffer = ReturnedEaData;
      CurrentStackLocation[-1].Parameters.Read.Length = Length;
      CurrentStackLocation[-1].Parameters.QueryDirectory.FileName = (PUNICODE_STRING)EaList;
      CurrentStackLocation[-1].Parameters.Read.ByteOffset.LowPart = EaListLength;
      if ( EaIndex )
      {
        CurrentStackLocation[-1].Parameters.Create.EaLength = *EaIndex;
        CurrentStackLocation[-1].Flags |= 4u;
      }
      else
      {
        CurrentStackLocation[-1].Parameters.Create.EaLength = 0;
      }
      if ( RestartScan )
      {
        CurrentStackLocation[-1].Flags |= 1u;
      }
      if ( ReturnSingleEntry )
      {
        CurrentStackLocation[-1].Flags |= 2u;
      }
      Irp->Tail.Overlay.Thread = KeGetCurrentThread();
      Irp->Flags = 4;
      Irp->RequestorMode = 0;
      v17 = Irp->Tail.Overlay.CurrentStackLocation;
      v17[-1].CompletionRoutine = (PIO_COMPLETION_ROUTINE)CmpCompleteFlushAndPurgeIrp;
      v17[-1].Context = &Event;
      v17[-1].Control = 0;
      v17[-1].Control = 64;
      v17[-1].Control = -64;
      v17[-1].Control = -32;
      if ( IofCallDriver(RelatedDeviceObject, v13) == STATUS_PENDING )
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
          IoCancelIrp(v13);
          KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
        }
      }
      Status = v13->IoStatus.Status;
      *LengthReturned = v13->IoStatus.Information;
    }
    else
    {
      Status = STATUS_INSUFFICIENT_RESOURCES;
    }
  }
  if ( v13 )
  {
    MdlAddress = v13->MdlAddress;
    if ( MdlAddress )
    {
      FsRtlpFreeMdlChain(MdlAddress);
      v13->MdlAddress = 0LL;
    }
    IoFreeIrp(v13);
  }
  return Status;
}
