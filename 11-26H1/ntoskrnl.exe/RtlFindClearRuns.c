/*
 * XREFs of RtlFindClearRuns
 * Callers:
 *     RtlFindLongestRunClear
 * Callees:
 *     <none>
 */

ULONG __stdcall RtlFindClearRuns(
        PRTL_BITMAP BitMapHeader,
        PRTL_BITMAP_RUN RunArray,
        ULONG SizeOfRunArray,
        BOOLEAN LocateLongestRuns)
{
  unsigned int SizeOfBitMap; // ebx
  unsigned int *Buffer; // r11
  unsigned int v7; // edx
  BOOLEAN v8; // si
  ULONG v9; // ebp
  unsigned int v10; // r14d
  ULONG v11; // r13d
  __int64 v12; // r9
  ULONG v13; // r10d
  unsigned int i; // r8d
  unsigned __int8 v15; // al
  __int64 v16; // rdi
  ULONG v17; // r9d
  int v18; // r10d
  unsigned __int8 j; // al
  int v20; // edx
  __int64 v21; // rsi
  RTL_BITMAP_RUN v22; // rcx
  __int64 v23; // rdi
  int v24; // ebp
  ULONG v25; // edx
  char k; // si
  BOOLEAN v27; // bl
  int v28; // edx
  __int64 v29; // rbx
  RTL_BITMAP_RUN v30; // rcx
  int v31; // ecx
  __int64 v32; // rdx
  RTL_BITMAP_RUN v33; // rax
  ULONG v35; // ecx
  unsigned int v36; // [rsp+0h] [rbp-48h]
  unsigned int v37; // [rsp+50h] [rbp+8h]

  SizeOfBitMap = BitMapHeader->SizeOfBitMap;
  Buffer = BitMapHeader->Buffer;
  v36 = BitMapHeader->SizeOfBitMap;
  v7 = BitMapHeader->SizeOfBitMap & 7;
  v8 = LocateLongestRuns;
  v9 = SizeOfRunArray;
  v37 = v7;
  v10 = (v7 != 0) + (BitMapHeader->SizeOfBitMap >> 3);
  v11 = 0;
  LODWORD(v12) = 0;
  v13 = 0;
  for ( i = 0; i < v10; ++i )
  {
    v15 = *(_BYTE *)Buffer;
    if ( i == v10 - 1 && v7 )
    {
      v15 |= byte_140019038[SizeOfBitMap & 7];
    }
    if ( !v15 )
    {
      LODWORD(v12) = v12 + 8;
      goto LABEL_9;
    }
    v16 = (unsigned __int8)RtlpBitsClearLow[v15];
    v17 = v16 + v12;
    if ( v17 )
    {
      if ( v11 < v9 )
      {
        ++v11;
LABEL_13:
        v20 = v11 - 2;
        if ( v8 )
        {
          while ( v20 >= 0 )
          {
            v21 = v20;
            if ( RunArray[v20].NumberOfBits >= v17 )
            {
              break;
            }
            v22 = RunArray[v20--];
            RunArray[v21 + 1] = v22;
          }
          v8 = LocateLongestRuns;
        }
        RunArray[v20 + 1].NumberOfBits = v17;
        RunArray[v20 + 1].StartingIndex = v13;
        if ( !v8 && v11 >= v9 )
        {
          return v11;
        }
        goto LABEL_6;
      }
      if ( RunArray[v11 - 1].NumberOfBits < v17 )
      {
        goto LABEL_13;
      }
    }
LABEL_6:
    v12 = (unsigned __int8)RtlpBitsClearHigh[v15];
    v18 = 8 * i;
    for ( j = *((_BYTE *)&qword_140019040 - v12) | byte_140033D60[v16] | v15;
          j != 0xFF && (v11 < v9 || RunArray[v11 - 1].NumberOfBits < (unsigned __int8)RtlpBitsClearAnywhere[j]);
          j |= k )
    {
      v23 = (unsigned __int8)RtlpBitsClearAnywhere[j];
      v24 = 0;
      v25 = v11;
      for ( k = byte_140033D60[v23]; ((unsigned __int8)k & j) != 0; ++v24 )
      {
        k *= 2;
      }
      v27 = LocateLongestRuns;
      ++v11;
      if ( v25 >= SizeOfRunArray )
      {
        v11 = v25;
      }
      v28 = v11 - 2;
      if ( LocateLongestRuns )
      {
        while ( v28 >= 0 )
        {
          v29 = v28;
          if ( RunArray[v28].NumberOfBits >= (unsigned int)v23 )
          {
            break;
          }
          v30 = RunArray[v28--];
          RunArray[v29 + 1] = v30;
        }
        v27 = LocateLongestRuns;
      }
      v35 = v18 + v24;
      v9 = SizeOfRunArray;
      RunArray[v28 + 1].NumberOfBits = v23;
      RunArray[v28 + 1].StartingIndex = v35;
      if ( !v27 && v11 >= SizeOfRunArray )
      {
        return v11;
      }
    }
    v8 = LocateLongestRuns;
    v7 = v37;
    LOBYTE(SizeOfBitMap) = v36;
    v13 = v18 - v12 + 8;
LABEL_9:
    Buffer = (unsigned int *)((char *)Buffer + 1);
  }
  if ( (_DWORD)v12 )
  {
    if ( v11 < v9 )
    {
      ++v11;
      goto LABEL_31;
    }
    if ( RunArray[v11 - 1].NumberOfBits < (unsigned int)v12 )
    {
LABEL_31:
      v31 = v11 - 2;
      if ( v8 )
      {
        while ( v31 >= 0 )
        {
          v32 = v31;
          if ( RunArray[v31].NumberOfBits >= (unsigned int)v12 )
          {
            break;
          }
          v33 = RunArray[v31--];
          RunArray[v32 + 1] = v33;
        }
      }
      RunArray[v31 + 1].NumberOfBits = v12;
      RunArray[v31 + 1].StartingIndex = v13;
    }
  }
  return v11;
}
