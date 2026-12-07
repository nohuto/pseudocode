/*
 * XREFs of RtlCopyBitMap
 * Callers:
 *     HvpGrowDirtyVectors
 *     MiChangePagingFileMaximum
 *     PopSaveHiberContext
 *     PspQueryRateControlHistory
 *     VmRegisterFeatureBitmap
 *     Xp10ExecuteHuffmanEncode
 * Callees:
 *     memmove
 *     RtlpCopyBitMapTailToHead
 */

void RtlCopyBitMap(PRTL_BITMAP Source, PRTL_BITMAP Destination, ULONG TargetBit)
{
  unsigned __int64 SizeOfBitMap; // rbx
  unsigned int *Buffer; // rcx
  unsigned int *v8; // r9
  unsigned int *v9; // r8
  unsigned __int64 v10; // rdi
  size_t v11; // rsi
  unsigned __int64 v12; // rbx
  char *v13; // r9
  __int64 v14; // rdi
  unsigned __int64 v15; // r11
  int v16; // ebp
  unsigned int v17; // edx
  unsigned int v18; // esi
  unsigned int v19; // r14d

  SizeOfBitMap = Destination->SizeOfBitMap - TargetBit;
  if ( Source->SizeOfBitMap <= (unsigned int)SizeOfBitMap )
  {
    SizeOfBitMap = Source->SizeOfBitMap;
  }
  if ( SizeOfBitMap )
  {
    Buffer = Destination->Buffer;
    v8 = Source->Buffer;
    v9 = &Buffer[(unsigned __int64)TargetBit >> 5];
    if ( v8 <= v9 && v9 <= &v8[(SizeOfBitMap - 1) >> 5] )
    {
      RtlpCopyBitMapTailToHead((__int64)Source, (__int64)Destination, TargetBit, SizeOfBitMap);
      return;
    }
    if ( (TargetBit & 7) != 0 )
    {
      v14 = TargetBit & 0x1F;
      v15 = 32 - v14;
      if ( SizeOfBitMap >= 0x20 )
      {
        do
        {
          v16 = 1 << v14;
          SizeOfBitMap -= 32LL;
          *v9 = ((*v8 & ((1 << v15) - 1)) << v14) | *v9 & ((1 << v14) - 1);
          ++v9;
          v17 = (*v8++ & -(1 << v15)) >> v15;
          *v9 = v17 | *v9 & -(1 << v14);
        }
        while ( SizeOfBitMap >= 0x20 );
        if ( !SizeOfBitMap )
        {
          return;
        }
      }
      else
      {
        v16 = 1 << v14;
      }
      v18 = *v8;
      v19 = *v9;
      if ( SizeOfBitMap > v15 )
      {
        *v9 = v19 & (v16 - 1) | ((v18 & ((1 << v15) - 1)) << v14);
        v9[1] = ((*v8 & (((1 << (SizeOfBitMap + (v14 | 0xE0))) - 1) << v15)) >> v15) | v9[1] & -(1 << (SizeOfBitMap + (v14 | 0xE0)));
      }
      else
      {
        *v9 = v19 & ~(((1 << SizeOfBitMap) - 1) << v14) | ((((1 << SizeOfBitMap) - 1) & v18) << v14);
      }
      return;
    }
    v10 = (unsigned __int64)TargetBit >> 3;
    v11 = SizeOfBitMap >> 3;
    v12 = SizeOfBitMap & 7;
    if ( v11 )
    {
      memmove((char *)Buffer + v10, Source->Buffer, v11);
    }
    if ( v12 )
    {
      v13 = (char *)Destination->Buffer + v10;
      v13[v11] &= -(char)(1 << v12);
      v13[v11] |= ((1 << v12) - 1) & *((_BYTE *)Source->Buffer + v11);
    }
  }
}
