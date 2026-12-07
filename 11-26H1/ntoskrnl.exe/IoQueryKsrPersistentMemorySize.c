/*
 * XREFs of IoQueryKsrPersistentMemorySize
 * Callers:
 *     <none>
 * Callees:
 *     IoQueryKsrPersistentMemorySizeEx
 */

NTSTATUS IoQueryKsrPersistentMemorySize(
        PDRIVER_OBJECT DriverObject,
        PDEVICE_OBJECT PhysicalDeviceObject,
        PSIZE_T BufferSize)
{
  return IoQueryKsrPersistentMemorySizeEx(DriverObject, PhysicalDeviceObject, 0LL, 0LL, 0LL, BufferSize);
}
