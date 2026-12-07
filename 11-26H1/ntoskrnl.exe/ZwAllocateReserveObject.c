/*
 * XREFs of ZwAllocateReserveObject
 * Callers:
 *     DifZwAllocateReserveObjectWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwAllocateReserveObject(
        PHANDLE MemoryReserveHandle,
        PCOBJECT_ATTRIBUTES ObjectAttributes,
        MEMORY_RESERVE_TYPE Type)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
