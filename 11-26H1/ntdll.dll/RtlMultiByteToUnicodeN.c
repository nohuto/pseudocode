/*
 * XREFs of RtlMultiByteToUnicodeN
 * Callers:
 *     mbstowcs
 *     RtlConsoleMultiByteToUnicodeN
 *     RtlCreateEnvironmentEx
 * Callees:
 *     RtlUTF8ToUnicodeN
 */

NTSTATUS RtlMultiByteToUnicodeN(
        PWCH UnicodeString,
        ULONG MaxBytesInUnicodeString,
        PULONG BytesInUnicodeString,
        PCSTR MultiByteString,
        ULONG BytesInMultiByteString)
{
  unsigned __int16 CodePage; // ax
  unsigned __int16 **p_MultiByteTable; // r9
  unsigned __int16 DBCSCodePage; // cx
  unsigned __int16 *DBCSOffsets; // rdi
  PWCH v12; // r8
  ULONG v13; // edx
  ULONG v14; // r8d
  unsigned __int16 *v15; // r10
  __int64 i; // r9
  NTSTATUS result; // eax
  ULONG v18; // esi
  __int64 v19; // rcx
  __int64 v20; // rax
  ULONG *v21; // r8
  signed __int32 v22[8]; // [rsp+0h] [rbp-38h] BYREF
  char v23; // [rsp+40h] [rbp+8h] BYREF

  _InterlockedOr(v22, 0);
  if ( CodePageTable.CodePage == 0xFDE9 || GlobalRtlNlsState.CodePage == 0xFDE9 )
  {
    CodePage = Utf8TableInfo;
    p_MultiByteTable = (unsigned __int16 **)&xmmword_1801C3070;
    DBCSCodePage = WORD6(Utf8TableInfo);
    DBCSOffsets = (unsigned __int16 *)qword_1801C3088;
  }
  else
  {
    _InterlockedOr(v22, 0);
    CodePage = GlobalRtlNlsState.CodePage;
    p_MultiByteTable = &GlobalRtlNlsState.MultiByteTable;
    DBCSCodePage = GlobalRtlNlsState.DBCSCodePage;
    DBCSOffsets = GlobalRtlNlsState.DBCSOffsets;
  }
  v12 = UnicodeString;
  if ( CodePage == 0xFDE9 )
  {
    v21 = (ULONG *)&v23;
    if ( BytesInUnicodeString )
    {
      v21 = BytesInUnicodeString;
    }
    if ( BytesInMultiByteString )
    {
      RtlUTF8ToUnicodeN(UnicodeString, MaxBytesInUnicodeString, v21, MultiByteString, BytesInMultiByteString);
      return 0;
    }
    result = 0;
    *v21 = 0;
  }
  else
  {
    v13 = MaxBytesInUnicodeString >> 1;
    if ( !DBCSCodePage )
    {
      v14 = BytesInMultiByteString;
      if ( v13 < BytesInMultiByteString )
      {
        v14 = v13;
      }
      if ( BytesInUnicodeString )
      {
        *BytesInUnicodeString = 2 * v14;
      }
      v15 = *p_MultiByteTable;
      for ( i = 0LL; (unsigned int)i < v14; i = (unsigned int)(i + 1) )
      {
        UnicodeString[i] = v15[(unsigned __int8)MultiByteString[i]];
      }
      return 0;
    }
    v18 = BytesInMultiByteString;
    while ( v13 && v18 )
    {
      v19 = *(unsigned __int8 *)MultiByteString;
      v20 = DBCSOffsets[v19];
      if ( (_WORD)v20 )
      {
        if ( v18 == 1 )
        {
          *v12 = 0;
          LODWORD(v12) = (_DWORD)v12 + 2;
          break;
        }
        v18 -= 2;
        --v13;
        *v12++ = DBCSOffsets[*((unsigned __int8 *)MultiByteString + 1) + v20];
        MultiByteString += 2;
      }
      else
      {
        --v13;
        --v18;
        *v12++ = (*p_MultiByteTable)[v19];
        ++MultiByteString;
      }
    }
    if ( !BytesInUnicodeString )
    {
      return 0;
    }
    *BytesInUnicodeString = (_DWORD)v12 - (_DWORD)UnicodeString;
    return 0;
  }
  return result;
}
