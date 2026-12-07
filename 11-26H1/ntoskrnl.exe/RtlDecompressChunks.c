/*
 * XREFs of RtlDecompressChunks
 * Callers:
 *     <none>
 * Callees:
 *     memmove
 *     memset_0
 *     RtlDecompressBuffer
 */

NTSTATUS __stdcall RtlDecompressChunks(
        PUCHAR UncompressedBuffer,
        ULONG UncompressedBufferSize,
        PUCHAR CompressedBuffer,
        ULONG CompressedBufferSize,
        PUCHAR CompressedTail,
        ULONG CompressedTailSize,
        PCOMPRESSED_DATA_INFO CompressedDataInfo)
{
  ULONG v7; // r13d
  PUCHAR v10; // rdi
  UCHAR *v11; // r12
  ULONG *CompressedChunkSizes; // r14
  int NumberOfChunks; // ebx
  unsigned int v14; // edx
  __int64 v15; // rbp
  ULONG v16; // eax
  PUCHAR v17; // rbx
  char *v18; // rax
  NTSTATUS result; // eax
  __int64 v20; // rax
  unsigned int v21; // [rsp+30h] [rbp-48h]
  ULONG FinalUncompressedSize; // [rsp+80h] [rbp+8h] BYREF
  int v23; // [rsp+88h] [rbp+10h]

  v7 = UncompressedBufferSize;
  FinalUncompressedSize = 0;
  v10 = UncompressedBuffer;
  v11 = &UncompressedBuffer[UncompressedBufferSize];
  if ( v11 >= UncompressedBuffer )
  {
    CompressedChunkSizes = CompressedDataInfo->CompressedChunkSizes;
    NumberOfChunks = CompressedDataInfo->NumberOfChunks;
    v14 = 1 << CompressedDataInfo->ChunkShift;
    v21 = v14;
    while ( 1 )
    {
      v23 = NumberOfChunks;
      v15 = v7;
      if ( v7 >= v14 )
      {
        v15 = v14;
      }
      if ( NumberOfChunks && (v16 = *CompressedChunkSizes) != 0 )
      {
        if ( v16 == v14 )
        {
          if ( (unsigned int)v15 < CompressedBufferSize )
          {
            memmove(v10, CompressedBuffer, (unsigned int)v15);
          }
          else
          {
            if ( !CompressedTailSize && (unsigned int)v15 > CompressedBufferSize )
            {
              return STATUS_BAD_COMPRESSION_BUFFER;
            }
            memmove(v10, CompressedBuffer, CompressedBufferSize);
            memmove(&v10[CompressedBufferSize], CompressedTail, (unsigned int)v15 - CompressedBufferSize);
            CompressedBuffer = &CompressedTail[-CompressedBufferSize];
            NumberOfChunks = v23;
            CompressedBufferSize += CompressedTailSize;
            CompressedTailSize = 0;
          }
        }
        else
        {
          if ( v16 > CompressedBufferSize )
          {
            if ( !CompressedTailSize )
            {
              return STATUS_BAD_COMPRESSION_BUFFER;
            }
            v17 = &v10[v7 - (unsigned __int64)v14];
            v18 = (char *)&v17[CompressedBufferSize];
            if ( v18 < (char *)v17 )
            {
              return STATUS_INVALID_PARAMETER;
            }
            if ( v17 < v10 || v18 > (char *)v11 )
            {
              return STATUS_BAD_COMPRESSION_BUFFER;
            }
            memmove(v17, CompressedBuffer, CompressedBufferSize);
            memmove(&v17[CompressedBufferSize], CompressedTail, *CompressedChunkSizes - CompressedBufferSize);
            CompressedBuffer = v17;
            NumberOfChunks = v23;
          }
          result = RtlDecompressBuffer(
                     CompressedDataInfo->CompressionFormatAndEngine,
                     v10,
                     v15,
                     CompressedBuffer,
                     *CompressedChunkSizes,
                     &FinalUncompressedSize);
          if ( result < 0 )
          {
            return result;
          }
          if ( (unsigned int)v15 > FinalUncompressedSize )
          {
            memset_0(&v10[FinalUncompressedSize], 0, (unsigned int)v15 - FinalUncompressedSize);
          }
          if ( *CompressedChunkSizes >= CompressedBufferSize )
          {
            CompressedBuffer = &CompressedTail[-CompressedBufferSize];
            CompressedBufferSize += CompressedTailSize;
            CompressedTailSize = 0;
          }
        }
      }
      else
      {
        if ( &v10[v15] > v11 )
        {
          return STATUS_BAD_COMPRESSION_BUFFER;
        }
        memset_0(v10, 0, (unsigned int)v15);
        if ( !NumberOfChunks )
        {
          NumberOfChunks = 1;
          --CompressedChunkSizes;
        }
      }
      v10 += (unsigned int)v15;
      if ( v10 > v11 )
      {
        return STATUS_BAD_COMPRESSION_BUFFER;
      }
      v7 -= v15;
      if ( !v7 )
      {
        return 0;
      }
      v20 = *CompressedChunkSizes++;
      v14 = v21;
      CompressedBuffer += v20;
      CompressedBufferSize -= v20;
      --NumberOfChunks;
    }
  }
  return STATUS_INVALID_PARAMETER;
}
