/*
 * XREFs of AlpcInitializeMessageAttribute
 * Callers:
 *     DbgkpSendErrorMessage
 *     PopUmpoProcessMessages
 *     SshpAlpcMessageCallback
 * Callees:
 *     AlpcGetHeaderSize
 */

NTSTATUS AlpcInitializeMessageAttribute(
        ULONG AttributeFlags,
        PALPC_MESSAGE_ATTRIBUTES Buffer,
        SIZE_T BufferSize,
        PSIZE_T RequiredBufferSize)
{
  ULONG HeaderSize; // eax

  HeaderSize = AlpcGetHeaderSize(AttributeFlags);
  *RequiredBufferSize = HeaderSize;
  if ( HeaderSize > BufferSize )
  {
    return STATUS_BUFFER_TOO_SMALL;
  }
  if ( Buffer )
  {
    Buffer->AllocatedAttributes = AttributeFlags;
    Buffer->ValidAttributes = 0;
  }
  return 0;
}
