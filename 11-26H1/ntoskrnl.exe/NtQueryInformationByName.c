/*
 * XREFs of NtQueryInformationByName
 * Callers:
 *     DifNtQueryInformationByNameWrapper
 * Callees:
 *     IoQueryInformationByName
 */

NTSTATUS NtQueryInformationByName(
        PCOBJECT_ATTRIBUTES ObjectAttributes,
        PIO_STATUS_BLOCK IoStatusBlock,
        PVOID FileInformation,
        ULONG Length,
        FILE_INFORMATION_CLASS FileInformationClass)
{
  return IoQueryInformationByName(
           (POBJECT_ATTRIBUTES)ObjectAttributes,
           IoStatusBlock,
           FileInformation,
           Length,
           FileInformationClass,
           0,
           0LL);
}
