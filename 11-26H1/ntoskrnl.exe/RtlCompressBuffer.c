/*
 * XREFs of RtlCompressBuffer
 * Callers:
 *     ?StDmpSinglePageAdd@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAU_ST_IO_PARAMS@1@PEAU_ST_WORK_ITEM@1@PEAK@Z
 *     EtwpCompressBuffer
 *     EtwpWriteBufferCompressed
 *     IaaSubmitWorkToCpu
 *     PopAddPagesToCompressedPageSet
 *     QatSubmitWorkToCpu
 *     RtlCompressChunks
 *     SmStoreCompressBuffer
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

NTSTATUS __stdcall RtlCompressBuffer(
        USHORT CompressionFormatAndEngine,
        PUCHAR UncompressedBuffer,
        ULONG UncompressedBufferSize,
        PUCHAR CompressedBuffer,
        ULONG CompressedBufferSize,
        ULONG UncompressedChunkSize,
        PULONG FinalCompressedSize,
        PVOID WorkSpace)
{
  if ( (unsigned __int8)CompressionFormatAndEngine < 2u )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( (unsigned __int8)CompressionFormatAndEngine > 8u )
  {
    return STATUS_UNSUPPORTED_COMPRESSION;
  }
  return guard_dispatch_icall_no_overrides(
           CompressionFormatAndEngine & 0xFF00,
           UncompressedBuffer,
           UncompressedBufferSize,
           CompressedBuffer,
           CompressedBufferSize,
           UncompressedChunkSize,
           FinalCompressedSize,
           WorkSpace);
}
