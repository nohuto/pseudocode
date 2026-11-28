/*
 * XREFs of PciProcessCompletionInPassive @ 0x1400309A0
 * Callers:
 *     <none>
 * Callees:
 *     PciAsyncDispatcherPassive @ 0x1400A9C80 (PciAsyncDispatcherPassive.c)
 */

__int64 __fastcall PciProcessCompletionInPassive(PDEVICE_OBJECT DeviceObject, __int64 a2, _BYTE *a3)
{
  if ( KeGetCurrentIrql() )
  {
    IoQueueWorkItem(
      *((PIO_WORKITEM *)DeviceObject->DeviceExtension + 12),
      PciAsyncDispatcherPassive,
      CriticalWorkQueue,
      a3);
    return 3221225494LL;
  }
  else
  {
    a3[24] = 0;
    PciAsyncDispatcherPassive(DeviceObject, a3);
    return *(unsigned int *)(a2 + 48);
  }
}
