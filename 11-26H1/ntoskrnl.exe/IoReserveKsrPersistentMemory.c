/*
 * XREFs of IoReserveKsrPersistentMemory
 * Callers:
 *     <none>
 * Callees:
 *     IoReserveKsrPersistentMemoryEx
 */

NTSTATUS IoReserveKsrPersistentMemory(
        PDRIVER_OBJECT DriverObject,
        PDEVICE_OBJECT PhysicalDeviceObject,
        SIZE_T Size,
        ULONG Flags,
        PVOID *DataHandle)
{
  return IoReserveKsrPersistentMemoryEx(DriverObject, PhysicalDeviceObject, 0LL, 0LL, 0, Size, Flags, DataHandle);
}
