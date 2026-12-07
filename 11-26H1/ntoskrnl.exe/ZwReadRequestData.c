/*
 * XREFs of ZwReadRequestData
 * Callers:
 *     DifZwReadRequestDataWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwReadRequestData(
        HANDLE PortHandle,
        PPORT_MESSAGE Message,
        ULONG DataEntryIndex,
        PVOID Buffer,
        SIZE_T BufferSize,
        PSIZE_T NumberOfBytesRead)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
