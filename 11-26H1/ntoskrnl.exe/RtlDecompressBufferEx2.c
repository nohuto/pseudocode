/*
 * XREFs of RtlDecompressBufferEx2
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

NTSTATUS RtlDecompressBufferEx2(
        USHORT CompressionFormat,
        PUCHAR UncompressedBuffer,
        ULONG UncompressedBufferSize,
        PUCHAR CompressedBuffer,
        ULONG CompressedBufferSize,
        ULONG UncompressedChunkSize,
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
           UncompressedChunkSize,
           FinalUncompressedSize,
           WorkSpace);
}
