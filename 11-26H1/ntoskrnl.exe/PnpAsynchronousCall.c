/*
 * XREFs of PnpAsynchronousCall
 * Callers:
 *     PiIrpQueryRemoveDevice
 *     PnpSendIrp
 * Callees:
 *     IoAllocateIrp
 *     IofCallDriver
 *     IoGetAttachedDeviceReferenceWithTag
 *     IovUtilWatermarkIrp
 *     ObfDereferenceObjectWithTag
 */

__int64 __fastcall PnpAsynchronousCall(PDEVICE_OBJECT a1, __int128 *a2, IO_COMPLETION_ROUTINE *a3, void *a4)
{
  struct _DEVICE_OBJECT *AttachedDeviceReferenceWithTag; // rsi
  PIRP Irp; // rax
  IRP *v10; // rbx
  _QWORD *DeviceNode; // rax
  __int128 v12; // xmm0
  __int128 v13; // xmm1
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rax
  __int128 v15; // xmm0
  __int128 v16; // xmm1
  struct _IO_STACK_LOCATION *v17; // rax
  unsigned int v18; // ebx

  AttachedDeviceReferenceWithTag = (struct _DEVICE_OBJECT *)IoGetAttachedDeviceReferenceWithTag(a1, 'ipnP');
  Irp = IoAllocateIrp(AttachedDeviceReferenceWithTag->StackSize, 0);
  v10 = Irp;
  if ( Irp )
  {
    IovUtilWatermarkIrp((unsigned __int64)Irp, 1);
    if ( a1 )
    {
      DeviceNode = a1->DeviceObjectExtension->DeviceNode;
      if ( DeviceNode )
      {
        DeviceNode[9] = v10;
      }
    }
    v12 = *a2;
    v10->IoStatus.Status = STATUS_NOT_SUPPORTED;
    v13 = a2[1];
    v10->IoStatus.Information = 0LL;
    v10->Tail.Overlay.Thread = KeGetCurrentThread();
    CurrentStackLocation = v10->Tail.Overlay.CurrentStackLocation;
    v10->RequestorMode = 0;
    v10->UserIosb = 0LL;
    v10->UserEvent = 0LL;
    *(_OWORD *)&CurrentStackLocation[-1].MajorFunction = v12;
    v15 = a2[2];
    *(_OWORD *)&CurrentStackLocation[-1].Parameters.NotifyDirectoryEx.CompletionFilter = v13;
    v16 = a2[3];
    *(_OWORD *)(&CurrentStackLocation[-1].Parameters.SetQuota + 6) = v15;
    *(_QWORD *)&v15 = *((_QWORD *)a2 + 8);
    *(_OWORD *)&CurrentStackLocation[-1].FileObject = v16;
    CurrentStackLocation[-1].Context = (PVOID)v15;
    v17 = v10->Tail.Overlay.CurrentStackLocation;
    v17[-1].CompletionRoutine = a3;
    v17[-1].Context = a4;
    v17[-1].Control = -32;
    v18 = IofCallDriver(AttachedDeviceReferenceWithTag, v10);
  }
  else
  {
    v18 = -1073741670;
  }
  ObfDereferenceObjectWithTag(AttachedDeviceReferenceWithTag, 'ipnP');
  return v18;
}
