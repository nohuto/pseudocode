/*
 * XREFs of ZwMakeTemporaryObject
 * Callers:
 *     IoCreateDriver
 *     IoDeleteSymbolicLink
 *     NtCreateCpuPartition
 *     PiDrvDbUnregisterNode
 *     SepCleanupLUIDDeviceMapDirectory
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS __stdcall ZwMakeTemporaryObject(HANDLE Handle)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
