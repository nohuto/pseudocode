/*
 * XREFs of IopFilterResourceRequirementsCall
 * Callers:
 *     IopQueryDeviceResources
 * Callees:
 *     IoAllocateIrp
 *     IofCallDriver
 *     IoGetAttachedDeviceReference
 *     IopQueueThreadIrp
 *     IovUtilWatermarkIrp
 *     KeInitializeEvent
 *     KeWaitForSingleObject
 *     ObfDereferenceObject
 */

__int64 __fastcall IopFilterResourceRequirementsCall(struct _DEVICE_OBJECT *a1, ULONG_PTR a2, _QWORD *a3)
{
  PDEVICE_OBJECT AttachedDeviceReference; // rsi
  PIRP Irp; // rax
  IRP *v7; // rbx
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rax
  unsigned int v9; // ebx
  __int128 v11; // [rsp+30h] [rbp-30h] BYREF
  _KEVENT Event; // [rsp+40h] [rbp-20h] BYREF

  memset(&Event, 0, sizeof(Event));
  v11 = 0LL;
  AttachedDeviceReference = IoGetAttachedDeviceReference(a1);
  Irp = IoAllocateIrp(AttachedDeviceReference->StackSize, 0);
  v7 = Irp;
  if ( Irp )
  {
    IovUtilWatermarkIrp((unsigned __int64)Irp, 1);
    if ( a2 )
    {
      LODWORD(v11) = 0;
      v7->IoStatus.Status = 0;
      *((_QWORD *)&v11 + 1) = a2;
      v7->IoStatus.Information = a2;
    }
    else
    {
      LODWORD(v11) = -1073741637;
      v7->IoStatus.Status = STATUS_NOT_SUPPORTED;
    }
    KeInitializeEvent(&Event, SynchronizationEvent, 0);
    v7->UserIosb = (PIO_STATUS_BLOCK)&v11;
    v7->UserEvent = &Event;
    v7->Tail.Overlay.Thread = KeGetCurrentThread();
    IopQueueThreadIrp(v7);
    CurrentStackLocation = v7->Tail.Overlay.CurrentStackLocation;
    *(_WORD *)&CurrentStackLocation[-1].MajorFunction = 3355;
    CurrentStackLocation[-1].Parameters.WMI.ProviderId = a2;
    v9 = IofCallDriver(AttachedDeviceReference, v7);
    if ( v9 == 259 )
    {
      KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
      v9 = v11;
    }
    *a3 = *((_QWORD *)&v11 + 1);
  }
  else
  {
    v9 = -1073741670;
  }
  ObfDereferenceObject(AttachedDeviceReference);
  return v9;
}
