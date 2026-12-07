/*
 * XREFs of WmipSendWmiIrpToTraceDeviceList
 * Callers:
 *     WmiSetNetworkNotify
 *     WmiTraceRundownNotify
 * Callees:
 *     IoAllocateIrp
 *     IoFreeIrp
 *     IoInitializeIrp
 *     KeReleaseMutex
 *     KeWaitForSingleObject
 *     WmipForwardWmiIrp
 */

__int64 __fastcall WmipSendWmiIrpToTraceDeviceList(__int64 a1, int a2, unsigned __int8 a3, unsigned int a4, __int64 a5)
{
  CCHAR v9; // si
  PIRP Irp; // rdi
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rcx
  unsigned int v12; // ebx

  KeWaitForSingleObject(&WmipSMMutex, Executive, 0, 0, 0LL);
  v9 = WmipServiceDeviceObject->StackSize + 1;
  KeReleaseMutex(&WmipSMMutex, 0);
  Irp = IoAllocateIrp(v9, 0);
  if ( Irp )
  {
    for ( ; a2; --a2 )
    {
      IoInitializeIrp(Irp, 72 * v9 + 208, v9);
      --Irp->CurrentLocation;
      CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
      Irp->Tail.Overlay.CurrentStackLocation = CurrentStackLocation - 1;
      CurrentStackLocation[-1].DeviceObject = WmipServiceDeviceObject;
      Irp->Tail.Overlay.Thread = KeGetCurrentThread();
      WmipForwardWmiIrp(Irp, a3, *(_DWORD *)(*(_QWORD *)a1 + 56LL), 0LL, a4, a5);
      a1 += 16LL;
    }
    v12 = 0;
    IoFreeIrp(Irp);
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return v12;
}
