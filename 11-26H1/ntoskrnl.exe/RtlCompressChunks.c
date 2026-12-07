/*
 * XREFs of RtlCompressChunks
 * Callers:
 *     <none>
 * Callees:
 *     memmove
 *     memset_0
 *     RtlCompressBuffer
 */

NTSTATUS __stdcall RtlCompressChunks(
        PUCHAR UncompressedBuffer,
        ULONG UncompressedBufferSize,
        PUCHAR CompressedBuffer,
        ULONG CompressedBufferSize,
        PCOMPRESSED_DATA_INFO CompressedDataInfo,
        ULONG CompressedDataInfoLength,
        PVOID WorkSpace)
{
  PCOMPRESSED_DATA_INFO v7; // r15
  COMPRESSED_DATA_INFO *CompressedChunkSizes; // r12
  ULONG UncompressedChunkSize; // ebx
  ULONG v12; // esi
  ULONG v13; // r14d
  USHORT CompressionFormatAndEngine; // cx
  __int64 v15; // rdi
  NTSTATUS v16; // eax
  ULONG v17; // ecx
  NTSTATUS result; // eax
  ULONG FinalCompressedSize; // [rsp+98h] [rbp+10h] BYREF

  v7 = CompressedDataInfo;
  FinalCompressedSize = 0;
  CompressedChunkSizes = (COMPRESSED_DATA_INFO *)CompressedDataInfo->CompressedChunkSizes;
  UncompressedChunkSize = 1 << CompressedDataInfo->ChunkShift;
  v12 = UncompressedBufferSize - (UncompressedBufferSize >> 4);
  v13 = UncompressedBufferSize;
  CompressedDataInfo->NumberOfChunks = 0;
  while ( 1 )
  {
    CompressionFormatAndEngine = v7->CompressionFormatAndEngine;
    v15 = v13;
    if ( v13 >= UncompressedChunkSize )
    {
      v15 = UncompressedChunkSize;
    }
    CompressedDataInfo = CompressedChunkSizes;
    v16 = RtlCompressBuffer(
            CompressionFormatAndEngine,
            UncompressedBuffer,
            v15,
            CompressedBuffer,
            v12,
            UncompressedChunkSize,
            &FinalCompressedSize,
            WorkSpace);
    if ( v16 == STATUS_BUFFER_ALL_ZEROS )
    {
      v17 = 0;
      FinalCompressedSize = 0;
      goto LABEL_12;
    }
    if ( v16 >= 0 )
    {
      v17 = FinalCompressedSize;
      goto LABEL_12;
    }
    if ( v12 < UncompressedChunkSize )
    {
      return STATUS_BUFFER_TOO_SMALL;
    }
    memmove(CompressedBuffer, UncompressedBuffer, (unsigned int)v15);
    if ( UncompressedChunkSize > (unsigned int)v15 )
    {
      memset_0(&CompressedBuffer[v15], 0, UncompressedChunkSize - (unsigned int)v15);
    }
    CompressedChunkSizes = CompressedDataInfo;
    v17 = UncompressedChunkSize;
    FinalCompressedSize = UncompressedChunkSize;
LABEL_12:
    result = 0;
    *(_DWORD *)&CompressedChunkSizes->CompressionFormatAndEngine = v17;
    ++v7->NumberOfChunks;
    v13 -= v15;
    if ( !v13 )
    {
      return result;
    }
    CompressedChunkSizes = (COMPRESSED_DATA_INFO *)((char *)CompressedChunkSizes + 4);
    UncompressedBuffer += (unsigned int)v15;
    CompressedBuffer += v17;
    v12 -= v17;
  }
}
