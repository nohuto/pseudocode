/*
 * XREFs of RtlDecompressBufferEx
 * Callers:
 *     IaaSubmitWorkToCpu
 *     PopDecompressHiberBlocks
 *     QatSubmitWorkToCpu
 *     SmDecompressBuffer
 *     SmStoreDecompressBuffer
 *     sub_140C95040
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

NTSTATUS RtlDecompressBufferEx(
        USHORT CompressionFormat,
        PUCHAR UncompressedBuffer,
        ULONG UncompressedBufferSize,
        PUCHAR CompressedBuffer,
        ULONG CompressedBufferSize,
        PULONG FinalUncompressedSize,
        PVOID WorkSpace)
{
  if ( (unsigned __int8)CompressionFormat < 2u )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( (unsigned __int8)CompressionFormat > 8u )
  {
    return STATUS_UNSUPPORTED_COMPRESSION;
  }
  return guard_dispatch_icall_no_overrides(
           (__int64)UncompressedBuffer,
           UncompressedBufferSize,
           CompressedBuffer,
           CompressedBufferSize,
           0,
           FinalUncompressedSize,
           WorkSpace);
}
