/*
 * XREFs of RtlCrc32
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD RtlCrc32(const void *Buffer, size_t Size, DWORD InitialCrc)
{
  DWORD i; // r10d
  unsigned __int64 v5; // rcx
  unsigned __int8 v6; // al
  unsigned __int8 v8; // al
  unsigned __int64 v9; // rcx
  unsigned __int64 *v10; // r9
  unsigned __int64 v11; // r8

  for ( i = ~InitialCrc; Size; --Size )
  {
    if ( ((unsigned __int8)Buffer & 7) == 0 )
    {
      break;
    }
    v8 = *(_BYTE *)Buffer;
    Buffer = (char *)Buffer + 1;
    i = _mm_crc32_u8(i, v8);
  }
  for ( ;
        Size >= 0x40;
        i = _mm_crc32_u64(
              _mm_crc32_u64(
                _mm_crc32_u64(
                  _mm_crc32_u64(
                    _mm_crc32_u64(_mm_crc32_u64(_mm_crc32_u64(_mm_crc32_u64(i, v9), v11), v10[2]), v10[3]),
                    v10[4]),
                  v10[5]),
                v10[6]),
              v10[7]) )
  {
    v9 = *(_QWORD *)Buffer;
    v10 = (unsigned __int64 *)Buffer;
    v11 = *((_QWORD *)Buffer + 1);
    Size -= 64LL;
    Buffer = (char *)Buffer + 64;
  }
  for ( ; Size >= 8; i = _mm_crc32_u64(i, v5) )
  {
    v5 = *(_QWORD *)Buffer;
    Size -= 8LL;
    Buffer = (char *)Buffer + 8;
  }
  for ( ; Size; --Size )
  {
    v6 = *(_BYTE *)Buffer;
    Buffer = (char *)Buffer + 1;
    i = _mm_crc32_u8(i, v6);
  }
  return ~i;
}
