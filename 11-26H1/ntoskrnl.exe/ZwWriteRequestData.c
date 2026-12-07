/*
 * XREFs of ZwWriteRequestData
 * Callers:
 *     DifZwWriteRequestDataWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwWriteRequestData(
        HANDLE PortHandle,
        PPORT_MESSAGE Message,
        ULONG DataEntryIndex,
        PVOID Buffer,
        SIZE_T BufferSize,
        PSIZE_T NumberOfBytesWritten)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
