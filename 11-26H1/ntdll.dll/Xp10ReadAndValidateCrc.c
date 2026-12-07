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
  unsigned __int64 v5; // r9
  unsigned __int64 v6; // rax
  int v8; // ecx
  int v10; // eax
  unsigned __int64 v11; // rax
  int v12; // [rsp+30h] [rbp+8h] BYREF
  __int64 v13; // [rsp+40h] [rbp+18h] BYREF

  v3 = *(_DWORD *)(a3 + 16);
  v12 = 0;
  v13 = 0LL;
  v5 = v3 & 7;
  *(_DWORD *)(a3 + 16) = v3 & 0xFFFFFFF8;
  v6 = 0LL;
  *(_QWORD *)(a3 + 8) >>= v5;
  if ( v5 <= *(_QWORD *)a3 )
  {
    v6 = *(_QWORD *)a3 - v5;
  }
  *(_QWORD *)a3 = v6;
  v8 = (*a1 >> 14) & 1;
  if ( ((*a1 >> 14) & 1) != 0 )
  {
    if ( v8 != 1 )
    {
      return 3221225485LL;
    }
    if ( (unsigned int)Xp10ScatteredBitBufferReadBytes(a3, (char *)&v12, 4) == 4 )
    {
      v10 = Xp10Compute2Crc32(a2);
      if ( v10 == v12 )
      {
        return 0LL;
      }
    }
  }
  else if ( (unsigned int)Xp10ScatteredBitBufferReadBytes(a3, (char *)&v13, 8) == 8 )
  {
    v11 = Xp10Compute2Crc64(a2);
    return v13 != v11 ? 0xC0000242 : 0;
  }
  return 3221226050LL;
}
