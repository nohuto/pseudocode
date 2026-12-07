/*
 * XREFs of ZwCreateNamedPipeFile
 * Callers:
 *     DifZwCreateNamedPipeFileWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwCreateNamedPipeFile(
        PHANDLE FileHandle,
        ACCESS_MASK DesiredAccess,
        PCOBJECT_ATTRIBUTES ObjectAttributes,
        PIO_STATUS_BLOCK IoStatusBlock,
        ULONG ShareAccess,
        ULONG CreateDisposition,
        ULONG CreateOptions,
        ULONG NamedPipeType,
        ULONG ReadMode,
        ULONG CompletionMode,
        ULONG MaximumInstances,
        ULONG InboundQuota,
        ULONG OutboundQuota,
        PLARGE_INTEGER DefaultTimeout)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
