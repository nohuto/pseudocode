/*
 * XREFs of RtlCrc32
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD RtlCrc32(const void *Buffer, size_t Size, DWORD InitialCrc)
{
  size_t v3; // r10
  DWORD i; // r8d
  unsigned __int8 v6; // al
  unsigned __int64 v7; // rcx
  unsigned __int64 *v8; // r9
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // rax
  unsigned __int8 v11; // al

  v3 = Size;
  for ( i = ~InitialCrc; v3; --v3 )
  {
    if ( ((unsigned __int8)Buffer & 7) == 0 )
    {
      break;
    }
    v6 = *(_BYTE *)Buffer;
    Buffer = (char *)Buffer + 1;
    i = _mm_crc32_u8(i, v6);
  }
  for ( ;
        v3 >= 0x40;
        i = _mm_crc32_u64(
              _mm_crc32_u64(
                _mm_crc32_u64(
                  _mm_crc32_u64(
                    _mm_crc32_u64(_mm_crc32_u64(_mm_crc32_u64(_mm_crc32_u64(i, v7), v9), v8[2]), v8[3]),
                    v8[4]),
                  v8[5]),
                v8[6]),
              v8[7]) )
  {
    v7 = *(_QWORD *)Buffer;
    v8 = (unsigned __int64 *)Buffer;
    v9 = *((_QWORD *)Buffer + 1);
    v3 -= 64LL;
    Buffer = (char *)Buffer + 64;
  }
  for ( ; v3 >= 8; i = _mm_crc32_u64(i, v10) )
  {
    v10 = *(_QWORD *)Buffer;
    v3 -= 8LL;
    Buffer = (char *)Buffer + 8;
  }
  for ( ; v3; --v3 )
  {
    v11 = *(_BYTE *)Buffer;
    Buffer = (char *)Buffer + 1;
    i = _mm_crc32_u8(i, v11);
  }
  return ~i;
}
