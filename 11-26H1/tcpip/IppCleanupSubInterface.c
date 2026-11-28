/*
 * XREFs of IppCleanupSubInterface @ 0x140126028
 * Callers:
 *     IppInspectInjectReceive @ 0x14005D0B0 (IppInspectInjectReceive.c)
 * Callees:
 *     IppCleanupSubInterfaceWorkerRoutine @ 0x14005DBF0 (IppCleanupSubInterfaceWorkerRoutine.c)
 */

void __fastcall IppCleanupSubInterface(PIO_WORKITEM *Context)
{
  if ( KeGetCurrentIrql() )
    IoQueueWorkItem(Context[7], (PIO_WORKITEM_ROUTINE)IppCleanupSubInterfaceWorkerRoutine, DelayedWorkQueue, Context);
  else
    IppCleanupSubInterfaceWorkerRoutine(IppDeviceObject, Context);
}
