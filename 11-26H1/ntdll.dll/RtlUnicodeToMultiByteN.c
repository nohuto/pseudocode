/*
 * XREFs of RtlUnicodeToMultiByteN
 * Callers:
 *     _safecrt_wctomb_s
 *     _wctomb_s_l
 *     EtwpAddDebugInfoEvents
 *     wcstombs
 * Callees:
 *     RtlUnicodeToUTF8N
 */

NTSTATUS RtlUnicodeToMultiByteN(
        PCHAR MultiByteString,
        ULONG MaxBytesInMultiByteString,
        PULONG BytesInMultiByteString,
        PCWCH UnicodeString,
        ULONG BytesInUnicodeString)
{
  unsigned __int16 CodePage; // ax
  void **p_WideCharTable; // rdi
  unsigned __int16 DBCSCodePage; // r9
  _WORD *WideCharTable; // rsi
  PCHAR v11; // rdx
  ULONG v12; // eax
  _BYTE *v13; // r9
  __int64 i; // r8
  __int16 v16; // r9
  ULONG *v17; // rax
  signed __int32 v18[8]; // [rsp+0h] [rbp-38h] BYREF
  char v19; // [rsp+48h] [rbp+10h] BYREF

  _InterlockedOr(v18, 0);
  if ( CodePageTable.CodePage == 0xFDE9 || GlobalRtlNlsState.CodePage == 0xFDE9 )
  {
    CodePage = Utf8TableInfo;
    p_WideCharTable = (void **)&xmmword_1801C3070 + 1;
    DBCSCodePage = WORD6(Utf8TableInfo);
    WideCharTable = (_WORD *)*((_QWORD *)&xmmword_1801C3070 + 1);
  }
  else
  {
    _InterlockedOr(v18, 0);
    CodePage = GlobalRtlNlsState.CodePage;
    p_WideCharTable = &GlobalRtlNlsState.WideCharTable;
    DBCSCodePage = GlobalRtlNlsState.DBCSCodePage;
    WideCharTable = GlobalRtlNlsState.WideCharTable;
  }
  v11 = MultiByteString;
  if ( CodePage == 0xFDE9 )
  {
    v17 = (ULONG *)&v19;
    if ( BytesInMultiByteString )
    {
      v17 = BytesInMultiByteString;
    }
    if ( BytesInUnicodeString )
    {
      RtlUnicodeToUTF8N(MultiByteString, MaxBytesInMultiByteString, v17, UnicodeString, BytesInUnicodeString);
      return 0;
    }
    *v17 = 0;
    return 0;
  }
  else
  {
    v12 = BytesInUnicodeString >> 1;
    if ( !DBCSCodePage )
    {
      if ( v12 < MaxBytesInMultiByteString )
      {
        MaxBytesInMultiByteString = BytesInUnicodeString >> 1;
      }
      if ( BytesInMultiByteString )
      {
        *BytesInMultiByteString = MaxBytesInMultiByteString;
      }
      v13 = *p_WideCharTable;
      for ( i = 0LL; (unsigned int)i < MaxBytesInMultiByteString; i = (unsigned int)(i + 1) )
      {
        MultiByteString[i] = v13[UnicodeString[i]];
      }
      return 0;
    }
    if ( BytesInUnicodeString >= 2 )
    {
      while ( MaxBytesInMultiByteString )
      {
        v16 = WideCharTable[*UnicodeString];
        if ( HIBYTE(v16) )
        {
          if ( MaxBytesInMultiByteString < 2 )
          {
            break;
          }
          --MaxBytesInMultiByteString;
          *v11++ = HIBYTE(v16);
        }
        *v11 = v16;
        ++UnicodeString;
        ++v11;
        --MaxBytesInMultiByteString;
        if ( !--v12 )
        {
          break;
        }
      }
    }
    if ( !BytesInMultiByteString )
    {
      return 0;
    }
    *BytesInMultiByteString = (_DWORD)v11 - (_DWORD)MultiByteString;
    return 0;
  }
}
