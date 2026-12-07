/*
 * XREFs of RtlDecompressFragmentEx
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

NTSTATUS RtlDecompressFragmentEx(
        USHORT CompressionFormat,
        PUCHAR UncompressedFragment,
        ULONG UncompressedFragmentSize,
        PUCHAR CompressedBuffer,
        ULONG CompressedBufferSize,
        ULONG FragmentOffset,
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
           (__int64)UncompressedFragment,
           UncompressedFragmentSize,
           CompressedBuffer,
           CompressedBufferSize,
           FragmentOffset,
           UncompressedChunkSize,
           FinalUncompressedSize,
           WorkSpace);
}
