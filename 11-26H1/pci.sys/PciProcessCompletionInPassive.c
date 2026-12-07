/*
 * XREFs of PciProcessCompletionInPassive
 * Callers:
 *     <none>
 * Callees:
 *     PciAsyncDispatcherPassive
 */

__int64 __fastcall PciProcessCompletionInPassive(PDEVICE_OBJECT DeviceObject, __int64 a2, _BYTE *a3)
{
  if ( KeGetCurrentIrql() )
  {
    IoQueueWorkItem(
      *((PIO_WORKITEM *)DeviceObject->DeviceExtension + 12),
      (PIO_WORKITEM_ROUTINE)PciAsyncDispatcherPassive,
      CriticalWorkQueue,
      a3);
    return 3221225494LL;
  }
  else
  {
    a3[24] = 0;
    PciAsyncDispatcherPassive(DeviceObject, (_IRP **)a3);
    return *(unsigned int *)(a2 + 48);
  }
}
