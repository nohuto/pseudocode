/*
 * XREFs of ZwQueryInformationByName
 * Callers:
 *     DifZwQueryInformationByNameWrapper
 *     SdbpGetFileTimestamp
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwQueryInformationByName(
        PCOBJECT_ATTRIBUTES ObjectAttributes,
        PIO_STATUS_BLOCK IoStatusBlock,
        PVOID FileInformation,
        ULONG Length,
        FILE_INFORMATION_CLASS FileInformationClass)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
