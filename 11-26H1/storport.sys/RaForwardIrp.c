/*
 * XREFs of RaForwardIrp
 * Callers:
 *     NvmeAdapterCancelRemoveDeviceIrp
 *     NvmeAdapterDeviceControlIrp
 *     NvmeAdapterDeviceControlIrpFromNamespace
 *     NvmeAdapterPnpIrp
 *     NvmeAdapterQueryDeviceRelationsIrp
 *     NvmeAdapterQueryIdIrp
 *     NvmeAdapterQueryInterfaceIrp
 *     NvmeAdapterQueryPnpDeviceStateIrp
 *     NvmeAdapterQueryRemoveDeviceIrp
 *     NvmeAdapterQueryStopDeviceIrp
 *     NvmeAdapterStopDeviceIrp
 *     NvmeAdapterSurpriseRemovalIrp
 *     RaForwardPowerIrp
 *     RaidAdapterCancelRemoveDeviceIrp
 *     RaidAdapterDeviceControlIrp
 *     RaidAdapterPnpIrp
 *     RaidAdapterQueryDeviceRelationsIrp
 *     RaidAdapterQueryInterfaceIrp
 *     RaidAdapterQueryPnpDeviceStateIrp
 *     RaidAdapterQueryRemoveDeviceIrp
 *     RaidAdapterQueryStopDeviceIrp
 *     RaidAdapterStopDeviceIrp
 *     RaidAdapterSurpriseRemovalIrp
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall RaForwardIrp(_DEVICE_OBJECT *a1, _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rax

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  *(_OWORD *)&CurrentStackLocation[-1].MajorFunction = *(_OWORD *)&CurrentStackLocation->MajorFunction;
  *(_OWORD *)&CurrentStackLocation[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&CurrentStackLocation->Parameters.NotifyDirectoryEx.CompletionFilter;
  *(_OWORD *)(&CurrentStackLocation[-1].Parameters.SetQuota + 6) = *(_OWORD *)(&CurrentStackLocation->Parameters.SetQuota
                                                                             + 6);
  CurrentStackLocation[-1].FileObject = CurrentStackLocation->FileObject;
  CurrentStackLocation[-1].Control = 0;
  return IofCallDriver(a1, a2);
}
