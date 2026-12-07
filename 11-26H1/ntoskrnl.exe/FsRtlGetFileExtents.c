/*
 * XREFs of FsRtlGetFileExtents
 * Callers:
 *     MiAllocateEntireImageFileExtents
 *     MiAllocateFileExtents
 *     MiComputeIdealFirstSubsection
 * Callees:
 *     __security_check_cookie
 *     IoAllocateIrpEx
 *     IoFreeIrp
 *     IoGetRelatedDeviceObject
 *     IoSynchronousCallDriver
 */

__int64 __fastcall FsRtlGetFileExtents(struct _FILE_OBJECT *a1, unsigned int a2, __int64 a3, __int64 a4, _DWORD *a5)
{
  PDEVICE_OBJECT RelatedDeviceObject; // rbx
  PIRP Irp; // rax
  IRP *v11; // rdi
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rdx
  unsigned int v14; // ebx
  __int128 v15; // [rsp+20h] [rbp-68h] BYREF
  __int128 v16; // [rsp+30h] [rbp-58h] BYREF
  __int64 v17; // [rsp+40h] [rbp-48h]

  v16 = 0LL;
  v17 = 0LL;
  v15 = 0LL;
  RelatedDeviceObject = IoGetRelatedDeviceObject(a1);
  Irp = IoAllocateIrpEx(RelatedDeviceObject, RelatedDeviceObject->StackSize, 0);
  v11 = Irp;
  if ( !Irp )
  {
    return 3221225626LL;
  }
  *(_QWORD *)&v16 = a3;
  *((_QWORD *)&v16 + 1) = a4;
  v17 = a2;
  Irp->RequestorMode = 0;
  Irp->UserIosb = (PIO_STATUS_BLOCK)&v15;
  Irp->UserEvent = 0LL;
  Irp->UserBuffer = a5;
  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  Irp->Tail.Overlay.Thread = KeGetCurrentThread();
  *(_WORD *)&CurrentStackLocation[-1].MajorFunction = 1037;
  CurrentStackLocation[-1].FileObject = a1;
  CurrentStackLocation[-1].Parameters.Read.ByteOffset.LowPart = 590747;
  CurrentStackLocation[-1].Parameters.Create.Options = 24;
  CurrentStackLocation[-1].Parameters.Read.Length = (16 * *a5) | 8;
  CurrentStackLocation[-1].Parameters.CreatePipe.Parameters = (PNAMED_PIPE_CREATE_PARAMETERS)&v16;
  v14 = IoSynchronousCallDriver(RelatedDeviceObject, Irp);
  IoFreeIrp(v11);
  return v14;
}
