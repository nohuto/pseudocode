/*
 * XREFs of IoFreeController
 * Callers:
 *     DifIoFreeControllerWrapper
 *     IoAllocateController
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     KeRemoveDeviceQueue
 */

void __stdcall IoFreeController(PCONTROLLER_OBJECT ControllerObject)
{
  _KDEVICE_QUEUE *p_DeviceWaitQueue; // rbx
  PKDEVICE_QUEUE_ENTRY v2; // rax

  p_DeviceWaitQueue = &ControllerObject->DeviceWaitQueue;
  do
  {
    v2 = KeRemoveDeviceQueue(p_DeviceWaitQueue);
  }
  while ( v2
       && (unsigned int)guard_dispatch_icall_no_overrides(
                          (__int64)&v2[-4].SortKey,
                          v2[-2].DeviceListEntry.Flink,
                          0LL,
                          v2[1].DeviceListEntry.Blink) == 2 );
}
