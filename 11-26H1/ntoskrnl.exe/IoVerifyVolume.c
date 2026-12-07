/*
 * XREFs of IoVerifyVolume
 * Callers:
 *     <none>
 * Callees:
 *     IofCallDriver
 *     IopAllocateIrpExReturn
 *     IopCreateVpb
 *     IopDecrementVpbRefCount
 *     IopDereferenceVpbAndFree
 *     IopMountVolume
 *     IopQueueThreadIrp
 *     IopReferenceVerifyVpb
 *     KeInitializeEvent
 *     KeLeaveCriticalRegion
 *     KeSetEvent
 *     KeWaitForSingleObject
 *     PoVolumeDevice
 */

NTSTATUS __stdcall IoVerifyVolume(PDEVICE_OBJECT DeviceObject, BOOLEAN AllowRawMount)
{
  struct _KTHREAD *CurrentThread; // rax
  _KEVENT *p_DeviceLock; // r13
  NTSTATUS v6; // ebx
  PDEVICE_OBJECT v7; // r14
  PDEVICE_OBJECT i; // rbx
  _SLIST_ENTRY *Irp; // rax
  IRP *v10; // rsi
  __int64 v11; // r15
  __int64 v12; // rdx
  __int128 v14; // [rsp+30h] [rbp-30h] BYREF
  _KEVENT Event; // [rsp+40h] [rbp-20h] BYREF
  __int64 v16; // [rsp+A0h] [rbp+40h] BYREF
  PDEVICE_OBJECT DeviceObjecta; // [rsp+B0h] [rbp+50h] BYREF

  memset(&Event, 0, sizeof(Event));
  v14 = 0LL;
  CurrentThread = KeGetCurrentThread();
  DeviceObjecta = 0LL;
  v16 = 0LL;
  --CurrentThread->KernelApcDisable;
  p_DeviceLock = &DeviceObject->DeviceLock;
  KeWaitForSingleObject(&DeviceObject->DeviceLock, Executive, 0, 0, 0LL);
  if ( !IopReferenceVerifyVpb((__int64)DeviceObject, (ULONG_PTR *)&v16, &DeviceObjecta) )
  {
    v6 = 0;
LABEL_10:
    if ( (int)IopCreateVpb((__int64)DeviceObject) < 0
      || (PoVolumeDevice((__int64)DeviceObject),
          v16 = 0LL,
          (int)IopMountVolume((char *)DeviceObject, AllowRawMount, 1, 0, (ULONG_PTR *)&v16) < 0) )
    {
      DeviceObject->Flags &= ~2u;
    }
    else if ( v16 )
    {
      IopDecrementVpbRefCount(v16, 1);
    }
    goto LABEL_15;
  }
  KeInitializeEvent(&Event, NotificationEvent, 0);
  v7 = DeviceObjecta;
  for ( i = DeviceObjecta; i->AttachedDevice; i = i->AttachedDevice )
  {
    ;
  }
  Irp = IopAllocateIrpExReturn((__int64)i, i->StackSize, 0);
  v10 = (IRP *)Irp;
  if ( !Irp )
  {
    IopDereferenceVpbAndFree(v16);
    v6 = STATUS_INSUFFICIENT_RESOURCES;
    goto LABEL_15;
  }
  LOBYTE(Irp[4].Next) = 0;
  v11 = v16;
  LODWORD(Irp[1].Next) = 66;
  Irp[5].Next = (_SLIST_ENTRY *)&Event;
  *((_QWORD *)&Irp[4].Next + 1) = &v14;
  v12 = *((_QWORD *)&Irp[11].Next + 1);
  *((_QWORD *)&Irp[9].Next + 1) = KeGetCurrentThread();
  *(_WORD *)(v12 - 72) = 525;
  *(_BYTE *)(v12 - 70) = AllowRawMount != 0;
  *(_QWORD *)(v12 - 64) = v11;
  *(_QWORD *)(v12 - 56) = v7;
  IopQueueThreadIrp(Irp);
  v6 = IofCallDriver(i, v10);
  if ( v6 == STATUS_PENDING )
  {
    KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
    v6 = v14;
  }
  IopDereferenceVpbAndFree(v11);
  if ( v6 == STATUS_WRONG_VOLUME )
  {
    goto LABEL_10;
  }
LABEL_15:
  KeSetEvent(p_DeviceLock, 0, 0);
  KeLeaveCriticalRegion();
  return v6;
}
