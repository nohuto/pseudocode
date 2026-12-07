/*
 * XREFs of Xp10ReadAndValidateCrc
 * Callers:
 *     RtlDecompressBuffer2Xp10
 * Callees:
 *     Xp10Compute2Crc32
 *     Xp10Compute2Crc64
 *     Xp10ScatteredBitBufferReadBytes
 */

__int64 __fastcall Xp10ReadAndValidateCrc(unsigned __int16 *a1, __int64 *a2, __int64 a3)
{
  int v3; // eax
  unsigned __int64 v4; // r9
  unsigned __int64 v5; // rax
  int v8; // eax
  unsigned __int64 v9; // rax
  int v10; // [rsp+30h] [rbp+8h] BYREF
  __int64 v11; // [rsp+40h] [rbp+18h] BYREF

  v3 = *(_DWORD *)(a3 + 16);
  v10 = 0;
  v11 = 0LL;
  v4 = v3 & 7;
  *(_DWORD *)(a3 + 16) = v3 & 0xFFFFFFF8;
  v5 = 0LL;
  *(_QWORD *)(a3 + 8) >>= v4;
  if ( v4 <= *(_QWORD *)a3 )
  {
    v5 = *(_QWORD *)a3 - v4;
  }
  *(_QWORD *)a3 = v5;
  if ( ((*a1 >> 14) & 1) != 0 )
  {
    if ( ((*a1 >> 14) & 1) != 1 )
    {
      return 3221225485LL;
    }
    if ( (unsigned int)Xp10ScatteredBitBufferReadBytes(a3, (char *)&v10, 4) == 4 )
    {
      v8 = Xp10Compute2Crc32(a2);
      if ( v8 == v10 )
      {
        return 0LL;
      }
    }
  }
  else if ( (unsigned int)Xp10ScatteredBitBufferReadBytes(a3, (char *)&v11, 8) == 8 )
  {
    v9 = Xp10Compute2Crc64(a2);
    return v11 != v9 ? 0xC0000242 : 0;
  }
  return 3221226050LL;
}
