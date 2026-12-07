/*
 * XREFs of RtlNumberOfSetBits
 * Callers:
 *     RtlNumberOfClearBits
 *     TpSetPoolThreadCpuSets
 * Callees:
 *     <none>
 */

ULONG RtlNumberOfSetBits(PRTL_BITMAP BitMapHeader)
{
  unsigned int SizeOfBitMap; // r15d
  unsigned __int64 *Buffer; // r8
  unsigned int v3; // edx
  unsigned int v4; // esi
  ULONG v5; // r10d
  int v6; // r9d
  unsigned int v7; // edi
  unsigned int v8; // r11d
  int v9; // edx
  int v10; // ebx
  unsigned int v11; // edx
  int i; // r9d
  char v13; // cl
  unsigned int v15; // edi
  char v16; // cl

  SizeOfBitMap = BitMapHeader->SizeOfBitMap;
  Buffer = (unsigned __int64 *)BitMapHeader->Buffer;
  v3 = BitMapHeader->SizeOfBitMap >> 3;
  v4 = BitMapHeader->SizeOfBitMap & 7;
  v5 = 0;
  v6 = (unsigned __int8)Buffer & 7;
  v7 = (v4 != 0) + v3;
  if ( 8 - (unsigned __int64)((unsigned __int8)Buffer & 7) > (unsigned __int64)BitMapHeader->SizeOfBitMap >> 3 )
  {
    v10 = 0;
    v8 = (v4 != 0) + v3;
    v11 = 0;
  }
  else
  {
    v8 = 8 - v6;
    v9 = ((_BYTE)v3 - (8 - (_BYTE)v6)) & 7;
    v10 = v9 + 1;
    if ( !v4 )
    {
      v10 = v9;
    }
    v11 = v7 - v10 - v8;
  }
  for ( i = 0; v8; --v8 )
  {
    v13 = *(_BYTE *)Buffer;
    Buffer = (unsigned __int64 *)((char *)Buffer + 1);
    if ( i == v7 - 1 && v4 )
    {
      v13 &= byte_18018DDD0[SizeOfBitMap & 7];
    }
    ++i;
    v5 += RtlpBitsClearTotal[(unsigned __int8)~v13];
  }
  for ( ; v11; v11 -= 8 )
  {
    i += 8;
    v5 += __popcnt(*Buffer++);
  }
  if ( v10 )
  {
    v15 = v7 - 1;
    do
    {
      v16 = *(_BYTE *)Buffer;
      Buffer = (unsigned __int64 *)((char *)Buffer + 1);
      if ( i == v15 && v4 )
      {
        v16 &= byte_18018DDD0[SizeOfBitMap & 7];
      }
      ++i;
      v5 += RtlpBitsClearTotal[(unsigned __int8)~v16];
      --v10;
    }
    while ( v10 );
  }
  return v5;
}
