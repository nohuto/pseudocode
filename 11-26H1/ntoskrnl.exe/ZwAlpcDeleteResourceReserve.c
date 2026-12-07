/*
 * XREFs of ZwAlpcDeleteResourceReserve
 * Callers:
 *     <none>
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwAlpcDeleteResourceReserve(HANDLE PortHandle, ULONG Flags, ULONG ResourceId)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
