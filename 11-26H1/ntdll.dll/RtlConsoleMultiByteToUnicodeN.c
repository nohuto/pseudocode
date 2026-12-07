/*
 * XREFs of RtlConsoleMultiByteToUnicodeN
 * Callers:
 *     <none>
 * Callees:
 *     RtlMultiByteToUnicodeN
 *     RtlpIsUtf8Process
 */

NTSTATUS RtlConsoleMultiByteToUnicodeN(
        PWCH UnicodeString,
        ULONG MaxBytesInUnicodeString,
        PULONG BytesInUnicodeString,
        PCCH MultiByteString,
        ULONG BytesInMultiByteString,
        PULONG pdwSpecialChar)
{
  char IsUtf8Process; // al
  ULONG *v7; // r8
  const CHAR *v8; // r9
  WCHAR *v9; // r10
  ULONG v10; // r11d
  ULONG v11; // edx
  ULONG i; // ecx
  unsigned __int16 *MultiByteTable; // r14
  ULONG v15; // r11d
  __int64 v16; // r15
  int v17; // esi
  unsigned __int16 *DBCSOffsets; // r12
  __int64 v19; // rcx
  __int64 v20; // rdi
  __int64 v21; // rax
  ULONG j; // r8d
  __int64 v23; // r11
  __int64 v24; // rax
  signed __int32 v25[8]; // [rsp+0h] [rbp-68h] BYREF

  *pdwSpecialChar = 0;
  IsUtf8Process = RtlpIsUtf8Process((_BYTE)UnicodeString);
  v11 = BytesInMultiByteString;
  if ( IsUtf8Process )
  {
    for ( i = 0; i < BytesInMultiByteString; ++i )
    {
      if ( v8[i] < 0x20u )
      {
        *pdwSpecialChar = 1;
        return RtlMultiByteToUnicodeN(v9, v10, v7, v8, BytesInMultiByteString);
      }
    }
    return RtlMultiByteToUnicodeN(v9, v10, v7, v8, BytesInMultiByteString);
  }
  else
  {
    _InterlockedOr(v25, 0);
    MultiByteTable = GlobalRtlNlsState.MultiByteTable;
    v15 = v10 >> 1;
    if ( GlobalRtlNlsState.DBCSCodePage )
    {
      v16 = qword_1801C3020;
      v17 = (int)v9;
      DBCSOffsets = GlobalRtlNlsState.DBCSOffsets;
      while ( v15 && v11 )
      {
        v19 = *(unsigned __int8 *)v8;
        v20 = *(unsigned __int16 *)(v16 + 2 * v19);
        if ( (_WORD)v20 )
        {
          if ( v11 == 1 )
          {
            *v9 = 0;
            LODWORD(v9) = (_DWORD)v9 + 2;
            break;
          }
          v11 -= 2;
          *v9 = DBCSOffsets[v20 + *((unsigned __int8 *)v8 + 1)];
          v21 = 2LL;
        }
        else
        {
          --v11;
          if ( (unsigned __int8)v19 < 0x20u )
          {
            *pdwSpecialChar = 1;
          }
          v21 = 1LL;
          *v9 = MultiByteTable[*(unsigned __int8 *)v8];
        }
        --v15;
        ++v9;
        v8 += v21;
      }
      if ( v7 )
      {
        *v7 = (_DWORD)v9 - v17;
      }
    }
    else
    {
      if ( v15 < BytesInMultiByteString )
      {
        v11 = v15;
      }
      if ( v7 )
      {
        *v7 = 2 * v11;
      }
      for ( j = 0; j < v11; v9[v23] = MultiByteTable[v24] )
      {
        v23 = j;
        if ( v8[j] < 0x20u )
        {
          *pdwSpecialChar = 1;
        }
        v24 = (unsigned __int8)v8[j++];
      }
    }
    return 0;
  }
}
