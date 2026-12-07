/*
 * XREFs of RtlFindNextForwardRunClear
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

ULONG RtlFindNextForwardRunClear(PRTL_BITMAP BitMapHeader, ULONG FromIndex, PULONG StartingRunIndex)
{
  ULONG SizeOfBitMap; // r11d
  unsigned int *Buffer; // rsi
  ULONG v7; // edx
  int *v8; // rax
  unsigned int *v9; // r10
  int i; // ebx
  unsigned int v11; // ebx
  __int64 v12; // rbp
  ULONG v13; // r9d
  unsigned int v14; // r8d
  int *v15; // rdx
  __int64 v16; // rcx
  ULONG v17; // edx
  ULONG v18; // ecx
  ULONG result; // eax

  SizeOfBitMap = BitMapHeader->SizeOfBitMap;
  if ( BitMapHeader->SizeOfBitMap <= FromIndex )
  {
    result = 0;
    *StartingRunIndex = FromIndex;
  }
  else
  {
    Buffer = BitMapHeader->Buffer;
    v7 = 0;
    v8 = (int *)&Buffer[(unsigned __int64)FromIndex >> 5];
    v9 = &Buffer[(unsigned __int64)(SizeOfBitMap - 1) >> 5];
    for ( i = *v8 | ((1 << (FromIndex & 0x1F)) - 1); ; i = *v8 )
    {
      v11 = ~i;
      if ( v11 )
      {
        break;
      }
      if ( ++v8 > (int *)v9 )
      {
        *StartingRunIndex = SizeOfBitMap;
        return 0;
      }
    }
    _BitScanForward64((unsigned __int64 *)&v12, v11);
    v13 = v12 + 32 * (((char *)v8 - (char *)Buffer) >> 2);
    if ( v13 > SizeOfBitMap )
    {
      v13 = BitMapHeader->SizeOfBitMap;
    }
    else
    {
      v14 = ~(v11 | ((1 << v12) - 1));
      if ( (v11 | ((1 << v12) - 1)) == 0xFFFFFFFF )
      {
        while ( 1 )
        {
          v15 = v8++;
          if ( v8 > (int *)v9 )
          {
            break;
          }
          v14 = *v8;
          if ( *v8 )
          {
            goto LABEL_10;
          }
        }
        LODWORD(v16) = 32;
        v8 = v15;
      }
      else
      {
LABEL_10:
        _BitScanForward64((unsigned __int64 *)&v16, v14);
      }
      v17 = SizeOfBitMap;
      v18 = 32 * (((char *)v8 - (char *)Buffer) >> 2) + v16;
      if ( v18 <= SizeOfBitMap )
      {
        v17 = v18;
      }
      v7 = v17 - v13;
    }
    *StartingRunIndex = v13;
    return v7;
  }
  return result;
}
