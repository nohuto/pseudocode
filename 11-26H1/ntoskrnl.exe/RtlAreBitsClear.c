/*
 * XREFs of RtlAreBitsClear
 * Callers:
 *     CmpLoadHiveThread
 *     CmpMountPreloadedHives
 *     HalpMmAllocCtxMarkHiberPhase
 *     HvGetHiveLogFileStatus
 *     HvIsRangeDirty
 *     MiReleaseDriverPtes
 * Callees:
 *     <none>
 */

BOOLEAN __stdcall RtlAreBitsClear(PRTL_BITMAP BitMapHeader, ULONG StartingIndex, ULONG Length)
{
  BOOLEAN result; // al
  unsigned int *Buffer; // r11
  char v5; // r10
  unsigned __int64 v6; // rsi
  unsigned __int64 v7; // rbx
  unsigned int v8; // edi
  unsigned int *v10; // rcx
  unsigned int v11; // r8d

  if ( StartingIndex >= BitMapHeader->SizeOfBitMap )
  {
    return 0;
  }
  if ( Length > 1 )
  {
    if ( BitMapHeader->SizeOfBitMap - StartingIndex >= Length )
    {
      Buffer = BitMapHeader->Buffer;
      v5 = StartingIndex + Length;
      v6 = 4 * ((unsigned __int64)(StartingIndex + Length - 1) >> 5);
      v7 = 4 * ((unsigned __int64)StartingIndex >> 5);
      v8 = Buffer[v7 / 4];
      if ( v7 == v6 )
      {
        return ((0xFFFFFFFF >> (32 - Length) << StartingIndex) & v8) == 0;
      }
      if ( ((-1 << StartingIndex) & v8) != 0 )
      {
        return 0;
      }
      v10 = &Buffer[v7 / 4 + 1];
      result = 0;
      while ( 1 )
      {
        v11 = *v10;
        if ( v10 == &Buffer[v6 / 4] )
        {
          break;
        }
        if ( v11 )
        {
          return result;
        }
        ++v10;
      }
      return ((0xFFFFFFFF >> -v5) & v11) == 0;
    }
    return 0;
  }
  if ( Length != 1 )
  {
    return 0;
  }
  return !_bittest(
            (const signed __int32 *)&BitMapHeader->Buffer[(unsigned __int64)StartingIndex >> 5],
            StartingIndex & 0x1F);
}
