/*
 * XREFs of Xp10ScatteredReadBytes
 * Callers:
 *     RtlDecompressBuffer2Xp10
 *     Xp10Compute2Crc32
 *     Xp10Compute2Crc64
 *     Xp10ExecuteHuffmanDecode
 *     Xp10ReadAndDecodeHuffmanTables
 *     Xp10ReadMtfHeader
 *     Xp10ScatteredBitBufferReadBytes
 * Callees:
 *     memmove
 *     Xp10ScatteredNextBuffer
 */

__int64 __fastcall Xp10ScatteredReadBytes(__int64 a1, char *a2, int a3)
{
  unsigned int v6; // ebx
  size_t v7; // rdi

  v6 = 0;
  do
  {
    v7 = a3 - v6;
    if ( *(_QWORD *)(a1 + 8) - *(_QWORD *)a1 <= v7 )
    {
      v7 = *(_QWORD *)(a1 + 8) - *(_QWORD *)a1;
    }
    memmove(a2, *(const void **)a1, v7);
    *(_QWORD *)a1 += v7;
    v6 += v7;
    if ( v6 == a3 )
    {
      break;
    }
    a2 += v7;
  }
  while ( (unsigned int)Xp10ScatteredNextBuffer((_QWORD *)a1) );
  return v6;
}
