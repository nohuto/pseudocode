/*
 * XREFs of ZwQueryMultipleValueKey
 * Callers:
 *     DifZwQueryMultipleValueKeyWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwQueryMultipleValueKey(
        HANDLE KeyHandle,
        PKEY_VALUE_ENTRY ValueEntries,
        ULONG EntryCount,
        PVOID ValueBuffer,
        PULONG BufferLength,
        PULONG RequiredBufferLength)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
