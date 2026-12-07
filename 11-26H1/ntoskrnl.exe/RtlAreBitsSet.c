/*
 * XREFs of RtlAreBitsSet
 * Callers:
 *     MiPrepareToHotPatchImage
 *     MiReleaseDriverPtes
 *     MiReserveExistingDriverPtes
 * Callees:
 *     <none>
 */

BOOLEAN __stdcall RtlAreBitsSet(PRTL_BITMAP BitMapHeader, ULONG StartingIndex, ULONG Length)
{
  unsigned int *Buffer; // r11
  char v5; // bl
  unsigned __int64 v6; // rsi
  unsigned __int64 v7; // rdi
  unsigned int v8; // r10d
  unsigned int *i; // rax
  unsigned int v10; // r8d

  if ( StartingIndex < BitMapHeader->SizeOfBitMap )
  {
    if ( Length <= 1 )
    {
      if ( Length == 1 )
      {
        return _bittest(
                 (const signed __int32 *)&BitMapHeader->Buffer[(unsigned __int64)StartingIndex >> 5],
                 StartingIndex & 0x1F);
      }
      return 0;
    }
    if ( BitMapHeader->SizeOfBitMap - StartingIndex >= Length )
    {
      Buffer = BitMapHeader->Buffer;
      v5 = StartingIndex + Length;
      v6 = 4 * ((unsigned __int64)(StartingIndex + Length - 1) >> 5);
      v7 = 4 * ((unsigned __int64)StartingIndex >> 5);
      v8 = Buffer[v7 / 4];
      if ( v7 == v6 )
      {
        return ((0xFFFFFFFF >> (32 - Length) << StartingIndex) & v8) == 0xFFFFFFFF >> (32 - Length) << StartingIndex;
      }
      if ( ((-1 << StartingIndex) & v8) == -1 << StartingIndex )
      {
        for ( i = &Buffer[v7 / 4 + 1]; ; ++i )
        {
          v10 = *i;
          if ( i == &Buffer[v6 / 4] )
          {
            break;
          }
          if ( v10 != -1 )
          {
            return 0;
          }
        }
        return ((0xFFFFFFFF >> -v5) & v10) == 0xFFFFFFFF >> -v5;
      }
    }
  }
  return 0;
}
