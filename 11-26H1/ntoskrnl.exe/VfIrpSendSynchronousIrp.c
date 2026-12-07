/*
 * XREFs of VfIrpSendSynchronousIrp
 * Callers:
 *     VfPnpTestStartedPdoStack
 *     VfPowerTestStartedPdoStack
 *     VfWmiTestStartedPdoStack
 * Callees:
 *     IoAllocateIrpEx
 *     IofCallDriver
 *     IoFreeIrp
 *     IoGetAttachedDeviceReference
 *     IovUtilWatermarkIrp
 *     KeInitializeEvent
 *     KeWaitForSingleObject
 *     ObfDereferenceObject
 */

__int64 __fastcall VfIrpSendSynchronousIrp(
        struct _DEVICE_OBJECT *a1,
        __int64 a2,
        int a3,
        __int64 a4,
        ULONG_PTR a5,
        ULONG_PTR *a6,
        NTSTATUS *a7)
{
  PDEVICE_OBJECT AttachedDeviceReference; // rbp
  PIRP Irp; // rax
  IRP *v11; // rbx
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rax
  __int128 v14; // xmm1
  __int128 v15; // xmm0
  __int128 v16; // xmm1
  struct _IO_STACK_LOCATION *v17; // rax
  NTSTATUS Status; // r14d
  _KEVENT Event; // [rsp+30h] [rbp-58h] BYREF

  memset(&Event, 0, sizeof(Event));
  if ( a6 )
  {
    *a6 = 0LL;
  }
  if ( a7 )
  {
    *a7 = 0;
  }
  AttachedDeviceReference = IoGetAttachedDeviceReference(a1);
  Irp = IoAllocateIrpEx(AttachedDeviceReference, AttachedDeviceReference->StackSize, 0);
  v11 = Irp;
  if ( Irp )
  {
    if ( a3 )
    {
      IovUtilWatermarkIrp((unsigned __int64)Irp, 2);
    }
    v11->IoStatus.Status = STATUS_NOT_SUPPORTED;
    v11->IoStatus.Information = a5;
    KeInitializeEvent(&Event, SynchronizationEvent, 0);
    CurrentStackLocation = v11->Tail.Overlay.CurrentStackLocation;
    v14 = *(_OWORD *)(a2 + 16);
    *(_OWORD *)&CurrentStackLocation[-1].MajorFunction = *(_OWORD *)a2;
    v15 = *(_OWORD *)(a2 + 32);
    *(_OWORD *)&CurrentStackLocation[-1].Parameters.NotifyDirectoryEx.CompletionFilter = v14;
    v16 = *(_OWORD *)(a2 + 48);
    *(_OWORD *)(&CurrentStackLocation[-1].Parameters.SetQuota + 6) = v15;
    *(_QWORD *)&v15 = *(_QWORD *)(a2 + 64);
    *(_OWORD *)&CurrentStackLocation[-1].FileObject = v16;
    CurrentStackLocation[-1].Context = (PVOID)v15;
    v17 = v11->Tail.Overlay.CurrentStackLocation;
    v17[-1].CompletionRoutine = (PIO_COMPLETION_ROUTINE)&ViIrpSynchronousCompletionRoutine;
    v17[-1].Context = &Event;
    v17[-1].Control = -32;
    Status = IofCallDriver(AttachedDeviceReference, v11);
    ObfDereferenceObject(AttachedDeviceReference);
    if ( Status == STATUS_PENDING )
    {
      KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
      Status = v11->IoStatus.Status;
    }
    if ( a7 )
    {
      *a7 = Status;
    }
    if ( a6 )
    {
      *a6 = v11->IoStatus.Information;
    }
    IoFreeIrp(v11);
    return 1LL;
  }
  else
  {
    ObfDereferenceObject(AttachedDeviceReference);
    return 0LL;
  }
}
