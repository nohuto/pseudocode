/*
 * XREFs of LdrQueryImageFileExecutionOptions
 * Callers:
 *     LdrpInitializeProcess
 * Callees:
 *     RtlQueryImageFileExecutionOptions
 */

NTSTATUS LdrQueryImageFileExecutionOptions(
        PCUNICODE_STRING SubKey,
        PCWSTR ValueName,
        ULONG ValueSize,
        PVOID Buffer,
        ULONG BufferSize,
        PULONG ReturnedLength)
{
  if ( LdrpIsSecureProcess )
  {
    return STATUS_OBJECT_NAME_NOT_FOUND;
  }
  else
  {
    return RtlQueryImageFileExecutionOptions(
             (UNICODE_STRING *)SubKey,
             (wchar_t *)ValueName,
             ValueSize,
             (ULONG *)Buffer,
             BufferSize,
             (__int64)ReturnedLength);
  }
}
