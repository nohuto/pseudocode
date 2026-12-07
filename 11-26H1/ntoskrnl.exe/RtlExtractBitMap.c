/*
 * XREFs of RtlExtractBitMap
 * Callers:
 *     RtlShiftLeftBitMap
 * Callees:
 *     memmove
 */

void RtlExtractBitMap(PRTL_BITMAP Source, PRTL_BITMAP Destination, ULONG TargetBit, ULONG NumberOfBits)
{
  unsigned __int64 SizeOfBitMap; // rbx
  unsigned __int64 v7; // rdi
  size_t v8; // rsi
  unsigned __int64 v9; // rbx
  unsigned int *Buffer; // r10
  __int64 v11; // r9
  unsigned int *v12; // r11
  unsigned __int64 v13; // rdi
  unsigned int v14; // edx
  unsigned int v15; // esi
  int v16; // r8d

  SizeOfBitMap = Destination->SizeOfBitMap;
  if ( NumberOfBits > Source->SizeOfBitMap - TargetBit )
  {
    NumberOfBits = Source->SizeOfBitMap - TargetBit;
  }
  if ( NumberOfBits <= (unsigned int)SizeOfBitMap )
  {
    SizeOfBitMap = NumberOfBits;
  }
  if ( SizeOfBitMap )
  {
    if ( (TargetBit & 7) != 0 )
    {
      Buffer = Destination->Buffer;
      v11 = TargetBit & 0x1F;
      v12 = &Source->Buffer[(unsigned __int64)TargetBit >> 5];
      v13 = 32 - v11;
      if ( SizeOfBitMap < 0x20 )
      {
        goto LABEL_14;
      }
      do
      {
        v14 = (*v12++ & -(1 << v11)) >> v11;
        *Buffer = v14;
        SizeOfBitMap -= 32LL;
        *Buffer++ = v14 | ((*v12 & ((1 << v11) - 1)) << v13);
      }
      while ( SizeOfBitMap >= 0x20 );
      if ( SizeOfBitMap )
      {
LABEL_14:
        v15 = *v12;
        v16 = *Buffer & -(1 << SizeOfBitMap);
        if ( SizeOfBitMap > v13 )
        {
          *Buffer = ((v15 & (-1 << v11)) >> v11) | ((v12[1] & ((1 << (SizeOfBitMap + (v11 | 0xE0))) - 1)) << v13) | v16;
        }
        else
        {
          *Buffer = v16 | ((v15 & (((1 << SizeOfBitMap) - 1) << v11)) >> v11);
        }
      }
    }
    else
    {
      v7 = (unsigned __int64)TargetBit >> 3;
      v8 = (unsigned __int64)(unsigned int)SizeOfBitMap >> 3;
      v9 = SizeOfBitMap & 7;
      if ( v8 )
      {
        memmove(Destination->Buffer, (char *)Source->Buffer + v7, v8);
      }
      if ( v9 )
      {
        *((_BYTE *)Destination->Buffer + v8) = *((_BYTE *)Destination->Buffer + v8) & -(char)(1 << v9) | *((_BYTE *)Source->Buffer + v7 + v8) & ((1 << v9) - 1);
      }
    }
  }
}
