/*
 * XREFs of ZwAlpcCreateResourceReserve
 * Callers:
 *     DifZwAlpcCreateResourceReserveWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwAlpcCreateResourceReserve(HANDLE PortHandle, ULONG Flags, SIZE_T MessageSize, PULONG ResourceId)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
