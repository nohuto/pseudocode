/*
 * XREFs of IoAllocateController
 * Callers:
 *     DifIoAllocateControllerWrapper
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     IoFreeController
 *     KeInsertDeviceQueue
 */

void __stdcall IoAllocateController(
        PCONTROLLER_OBJECT ControllerObject,
        PDEVICE_OBJECT DeviceObject,
        PDRIVER_CONTROL ExecutionRoutine,
        PVOID Context)
{
  DeviceObject->Queue.Wcb.DeviceRoutine = ExecutionRoutine;
  DeviceObject->Queue.Wcb.DeviceContext = Context;
  if ( !KeInsertDeviceQueue(&ControllerObject->DeviceWaitQueue, (PKDEVICE_QUEUE_ENTRY)&DeviceObject->Queue)
    && (unsigned int)guard_dispatch_icall_no_overrides((__int64)DeviceObject, DeviceObject->CurrentIrp, 0LL, Context) == 2 )
  {
    IoFreeController(ControllerObject);
  }
}
