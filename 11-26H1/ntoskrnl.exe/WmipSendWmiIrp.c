/*
 * XREFs of WmipSendWmiIrp
 * Callers:
 *     WmipDeliverWnodeToDS
 *     WmipDisableCollectionForRemovedGuid
 *     WmipEnableCollectionForNewGuid
 *     WmipProcessLegacyEtwCallback
 *     WmipQueryAllData
 *     WmipQuerySetExecuteSI
 *     WmipRegisterOrUpdateDS
 *     WmipSendEnableDisableRequest
 * Callees:
 *     IoAllocateIrp
 *     IoFreeIrp
 *     WmipForwardWmiIrp
 */

__int64 __fastcall WmipSendWmiIrp(
        unsigned __int8 a1,
        int a2,
        UNICODE_STRING *a3,
        unsigned int a4,
        __int64 a5,
        _OWORD *a6)
{
  PIRP Irp; // rax
  PIRP v11; // rbx
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rdx
  unsigned int v13; // edi

  while ( 1 )
  {
    Irp = IoAllocateIrp(WmipServiceDeviceObject->StackSize + 1, 0);
    v11 = Irp;
    if ( !Irp )
    {
      break;
    }
    CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
    --Irp->CurrentLocation;
    Irp->Tail.Overlay.CurrentStackLocation = CurrentStackLocation - 1;
    CurrentStackLocation[-1].DeviceObject = WmipServiceDeviceObject;
    Irp->Tail.Overlay.Thread = KeGetCurrentThread();
    Irp->AssociatedIrp.MasterIrp = (struct _IRP *)a5;
    v13 = WmipForwardWmiIrp(Irp, a1, a2, a3, a4, a5);
    *a6 = *(_OWORD *)&v11->IoStatus.Status;
    IoFreeIrp(v11);
    if ( v13 != -1073741160 )
    {
      return v13;
    }
  }
  return 3221225626LL;
}
