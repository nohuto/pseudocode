/*
 * XREFs of ZwCreateMailslotFile
 * Callers:
 *     DifZwCreateMailslotFileWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwCreateMailslotFile(
        PHANDLE FileHandle,
        ACCESS_MASK DesiredAccess,
        PCOBJECT_ATTRIBUTES ObjectAttributes,
        PIO_STATUS_BLOCK IoStatusBlock,
        ULONG CreateOptions,
        ULONG MailslotQuota,
        ULONG MaximumMessageSize,
        PLARGE_INTEGER ReadTimeout)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
