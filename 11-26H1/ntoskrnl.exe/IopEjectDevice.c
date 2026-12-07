/*
 * XREFs of IopEjectDevice
 * Callers:
 *     PnpProcessQueryRemoveAndEject
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExQueueWorkItem
 *     IoAllocateIrp
 *     IofCallDriver
 *     IoGetAttachedDeviceReferenceWithTag
 *     IovUtilWatermarkIrp
 *     memset_0
 *     ObfDereferenceObjectWithTag
 *     PnpQueuePendingEject
 */

__int64 __fastcall IopEjectDevice(_QWORD *Object, __int64 a2)
{
  __int64 v4; // rcx
  struct _DEVICE_OBJECT *AttachedDeviceReferenceWithTag; // r15
  PIRP Irp; // rax
  IRP *v8; // r14
  unsigned int v9; // ebx
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rdi
  struct _IO_STACK_LOCATION *v11; // rax

  v4 = *(_QWORD *)(a2 + 96);
  if ( *(_DWORD *)(a2 + 92) == 1 )
  {
    if ( v4 )
    {
      guard_dispatch_icall_no_overrides(*(_QWORD *)(v4 + 8), 3LL);
      guard_dispatch_icall_no_overrides(*(_QWORD *)(*(_QWORD *)(a2 + 96) + 8LL));
      if ( *(_BYTE *)(a2 + 89) )
      {
        *(_BYTE *)(a2 + 89) = 0;
      }
    }
    AttachedDeviceReferenceWithTag = (struct _DEVICE_OBJECT *)IoGetAttachedDeviceReferenceWithTag(Object, 'ipnP');
    Irp = IoAllocateIrp(AttachedDeviceReferenceWithTag->StackSize, 0);
    v8 = Irp;
    if ( Irp )
    {
      IovUtilWatermarkIrp((unsigned __int64)Irp, 1);
      CurrentStackLocation = v8->Tail.Overlay.CurrentStackLocation;
      v8->IoStatus.Status = STATUS_NOT_SUPPORTED;
      v8->IoStatus.Information = 0LL;
      memset_0(&CurrentStackLocation[-1], 0, sizeof(struct _IO_STACK_LOCATION));
      *(_WORD *)&CurrentStackLocation[-1].MajorFunction = 4379;
      v8->Tail.Overlay.Thread = KeGetCurrentThread();
      v8->RequestorMode = 0;
      v8->UserIosb = 0LL;
      v8->UserEvent = 0LL;
      *(_QWORD *)(a2 + 72) = v8;
      *(_DWORD *)(a2 + 80) = 0;
      PnpQueuePendingEject((_QWORD *)a2);
      v11 = v8->Tail.Overlay.CurrentStackLocation;
      v11[-1].CompletionRoutine = (PIO_COMPLETION_ROUTINE)IopDeviceEjectComplete;
      v11[-1].Context = (PVOID)a2;
      v11[-1].Control = -32;
      v9 = IofCallDriver(AttachedDeviceReferenceWithTag, v8);
    }
    else
    {
      *(_QWORD *)(a2 + 72) = 0LL;
      *(_QWORD *)(a2 + 8) = a2;
      *(_QWORD *)a2 = a2;
      PnpQueuePendingEject((_QWORD *)a2);
      *(_QWORD *)(a2 + 40) = a2;
      *(_QWORD *)(a2 + 16) = 0LL;
      *(_QWORD *)(a2 + 32) = PnpProcessCompletedEject;
      ExQueueWorkItem((PWORK_QUEUE_ITEM)(a2 + 16), DelayedWorkQueue);
      v9 = -1073741670;
    }
    ObfDereferenceObjectWithTag(AttachedDeviceReferenceWithTag, 'ipnP');
    return v9;
  }
  else
  {
    if ( v4 )
    {
      guard_dispatch_icall_no_overrides(*(_QWORD *)(v4 + 8), 4LL);
    }
    *(_QWORD *)(a2 + 72) = 0LL;
    *(_QWORD *)(a2 + 8) = a2;
    *(_QWORD *)a2 = a2;
    PnpQueuePendingEject((_QWORD *)a2);
    *(_QWORD *)(a2 + 40) = a2;
    *(_QWORD *)(a2 + 16) = 0LL;
    *(_QWORD *)(a2 + 32) = PnpProcessCompletedEject;
    ExQueueWorkItem((PWORK_QUEUE_ITEM)(a2 + 16), DelayedWorkQueue);
    return 0LL;
  }
}
