/*
 * XREFs of RtlNumberOfSetBitsInRange
 * Callers:
 *     KiTpIsExcludedKernelTracepointLocation
 *     RtlNumberOfClearBitsInRange
 * Callees:
 *     <none>
 */

ULONG RtlNumberOfSetBitsInRange(PRTL_BITMAP BitMapHeader, ULONG StartingIndex, ULONG Length)
{
  ULONG v3; // r11d
  char v4; // si
  ULONG v5; // ebx
  char *v6; // r8
  ULONG v7; // ebx
  __int64 v8; // rdi
  int v9; // esi
  ULONG v10; // r9d
  ULONG v12; // r10d
  unsigned __int64 v13; // rcx
  char v14; // dl
  int v15; // eax
  int v16; // edx
  unsigned __int8 v17; // cl
  unsigned __int64 v18; // rax
  char v19; // cl

  v3 = Length;
  if ( StartingIndex >= BitMapHeader->SizeOfBitMap || BitMapHeader->SizeOfBitMap - StartingIndex < Length || !Length )
  {
    return -1;
  }
  v4 = Length + StartingIndex - 1;
  v5 = Length + StartingIndex - 1;
  v6 = (char *)BitMapHeader->Buffer + (StartingIndex >> 3);
  v7 = v5 >> 3;
  v8 = StartingIndex & 7;
  v9 = v4 & 7;
  v10 = StartingIndex >> 3;
  if ( StartingIndex >> 3 == v7 )
  {
    return *((unsigned __int8 *)RtlpBitsClearTotal
           + (unsigned __int8)~(*v6 & byte_140019038[v8] & byte_140033D60[v9 + 1]));
  }
  v12 = 0;
  if ( (((unsigned __int8)v3 | (unsigned __int8)StartingIndex) & 0x3F) != 0 )
  {
    if ( (StartingIndex & 7) != 0 )
    {
      v14 = *v6++;
      ++v10;
      v12 = *((unsigned __int8 *)RtlpBitsClearTotal + (unsigned __int8)~(v14 & byte_140019038[v8]));
    }
    v15 = v10 & 7;
    if ( (v10 & 7) != 0 )
    {
      v16 = 8 - v15;
      if ( v15 != 8 )
      {
        do
        {
          if ( v10 >= v7 )
          {
            break;
          }
          ++v10;
          v17 = ~*v6++;
          v12 += *((unsigned __int8 *)RtlpBitsClearTotal + v17);
          --v16;
        }
        while ( v16 );
      }
    }
    while ( (unsigned __int64)v10 + 8 <= v7 )
    {
      v18 = *(_QWORD *)v6;
      v6 += 8;
      v12 += __popcnt(v18);
      v10 += 8;
    }
    while ( v10 < v7 )
    {
      v19 = *v6++;
      v12 += *((unsigned __int8 *)RtlpBitsClearTotal + (unsigned __int8)~v19);
      ++v10;
    }
    return v12 + *((unsigned __int8 *)RtlpBitsClearTotal + (unsigned __int8)~(*v6 & byte_140033D60[v9 + 1]));
  }
  else
  {
    do
    {
      v13 = *(_QWORD *)v6;
      v6 += 8;
      v12 += __popcnt(v13);
      v3 -= 64;
    }
    while ( v3 );
    return v12;
  }
}
