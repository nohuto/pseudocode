/*
 * XREFs of RtlFindClearRuns
 * Callers:
 *     RtlFindLongestRunClear
 * Callees:
 *     <none>
 */

ULONG RtlFindClearRuns(
        PRTL_BITMAP BitMapHeader,
        PRTL_BITMAP_RUN RunArray,
        ULONG SizeOfRunArray,
        BOOLEAN LocateLongestRuns)
{
  unsigned int SizeOfBitMap; // r11d
  ULONG v6; // ebp
  unsigned int *Buffer; // r8
  unsigned int v8; // edx
  BOOLEAN v9; // r15
  unsigned int v10; // edi
  ULONG v11; // r13d
  __int64 v12; // r10
  ULONG v13; // r14d
  unsigned int v14; // eax
  unsigned __int8 v15; // r9
  __int64 v16; // rbx
  ULONG v17; // r10d
  int v18; // r14d
  unsigned __int8 i; // r9
  __int64 v20; // r15
  int v21; // ebp
  ULONG v22; // edx
  char j; // bl
  int v24; // edx
  __int64 v25; // r11
  _RTL_BITMAP_RUN v26; // rcx
  int v27; // edx
  __int64 v28; // rbp
  _RTL_BITMAP_RUN v29; // rcx
  ULONG v30; // ecx
  int v31; // ecx
  __int64 v33; // rdx
  _RTL_BITMAP_RUN v34; // rax
  unsigned int v35; // [rsp+0h] [rbp-48h]
  unsigned int v36; // [rsp+50h] [rbp+8h]

  SizeOfBitMap = BitMapHeader->SizeOfBitMap;
  v35 = BitMapHeader->SizeOfBitMap;
  v6 = SizeOfRunArray;
  Buffer = BitMapHeader->Buffer;
  v8 = BitMapHeader->SizeOfBitMap & 7;
  v9 = LocateLongestRuns;
  v36 = v8;
  v10 = (v8 != 0) + (BitMapHeader->SizeOfBitMap >> 3);
  v11 = 0;
  LODWORD(v12) = 0;
  v13 = 0;
  v14 = 0;
  while ( v14 < v10 )
  {
    v15 = *(_BYTE *)Buffer;
    if ( v14 == v10 - 1 && v8 )
    {
      v15 |= byte_18017EF58[SizeOfBitMap & 7];
    }
    if ( v15 )
    {
      v16 = (unsigned __int8)RtlpBitsClearLow[v15];
      v17 = v16 + v12;
      if ( v17 )
      {
        if ( v11 < v6 )
        {
          ++v11;
        }
        else if ( RunArray[v11 - 1].NumberOfBits >= v17 )
        {
          goto LABEL_7;
        }
        v27 = v11 - 2;
        if ( v9 )
        {
          while ( v27 >= 0 )
          {
            v28 = v27;
            if ( RunArray[v27].NumberOfBits >= v17 )
            {
              break;
            }
            v29 = RunArray[v27--];
            RunArray[v28 + 1] = v29;
          }
          v6 = SizeOfRunArray;
        }
        RunArray[v27 + 1].NumberOfBits = v17;
        RunArray[v27 + 1].StartingIndex = v13;
        if ( !v9 && v11 >= v6 )
        {
          return v11;
        }
      }
LABEL_7:
      v12 = (unsigned __int8)RtlpBitsClearHigh[v15];
      v18 = 8 * v14;
      for ( i = *((_BYTE *)&unk_18017EF60 - v12) | byte_18018DDD0[v16] | v15;
            i != 0xFF && (v11 < v6 || RunArray[v11 - 1].NumberOfBits < (unsigned __int8)RtlpBitsClearAnywhere[i]);
            i |= j )
      {
        v20 = (unsigned __int8)RtlpBitsClearAnywhere[i];
        v21 = 0;
        v22 = v11;
        for ( j = byte_18018DDD0[v20]; ((unsigned __int8)j & i) != 0; ++v21 )
        {
          j *= 2;
        }
        ++v11;
        if ( v22 >= SizeOfRunArray )
        {
          v11 = v22;
        }
        v24 = v11 - 2;
        if ( LocateLongestRuns )
        {
          while ( v24 >= 0 )
          {
            v25 = v24;
            if ( RunArray[v24].NumberOfBits >= (unsigned int)v20 )
            {
              break;
            }
            v26 = RunArray[v24--];
            RunArray[v25 + 1] = v26;
          }
        }
        v30 = v18 + v21;
        v6 = SizeOfRunArray;
        RunArray[v24 + 1].NumberOfBits = v20;
        v9 = LocateLongestRuns;
        RunArray[v24 + 1].StartingIndex = v30;
        if ( !LocateLongestRuns && v11 >= SizeOfRunArray )
        {
          return v11;
        }
      }
      v8 = v36;
      LOBYTE(SizeOfBitMap) = v35;
      v13 = v18 - v12 + 8;
      Buffer = (unsigned int *)((char *)Buffer + 1);
      ++v14;
    }
    else
    {
      LODWORD(v12) = v12 + 8;
      Buffer = (unsigned int *)((char *)Buffer + 1);
      ++v14;
    }
  }
  if ( (_DWORD)v12 )
  {
    if ( v11 < v6 )
    {
      ++v11;
LABEL_40:
      v31 = v11 - 2;
      if ( v9 )
      {
        while ( v31 >= 0 )
        {
          v33 = v31;
          if ( RunArray[v31].NumberOfBits >= (unsigned int)v12 )
          {
            break;
          }
          v34 = RunArray[v31--];
          RunArray[v33 + 1] = v34;
        }
      }
      RunArray[v31 + 1].NumberOfBits = v12;
      RunArray[v31 + 1].StartingIndex = v13;
    }
    else if ( RunArray[v11 - 1].NumberOfBits < (unsigned int)v12 )
    {
      goto LABEL_40;
    }
  }
  return v11;
}
