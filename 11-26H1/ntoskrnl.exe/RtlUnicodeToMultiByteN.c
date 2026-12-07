/*
 * XREFs of RtlUnicodeToMultiByteN
 * Callers:
 *     _safecrt_wctomb_s
 *     _wctomb_s_l
 *     wcstombs
 * Callees:
 *     PsGetCurrentServerSiloGlobals
 *     RtlpIsUtf8Process
 *     RtlUnicodeToUTF8N
 */

NTSTATUS __stdcall RtlUnicodeToMultiByteN(
        PCHAR MultiByteString,
        ULONG MaxBytesInMultiByteString,
        PULONG BytesInMultiByteString,
        PCWCH UnicodeString,
        ULONG BytesInUnicodeString)
{
  char *CurrentServerSiloGlobals; // rax
  PCHAR v10; // rdx
  _CPTABLEINFO *v11; // r9
  void **p_WideCharTable; // r11
  unsigned __int16 *p_DBCSCodePage; // r10
  ULONG v14; // r8d
  _WORD *v15; // r9
  __int16 v16; // cx
  _BYTE *v18; // r9
  __int64 i; // r8
  ULONG *v20; // rax
  signed __int32 v21[8]; // [rsp+0h] [rbp-48h] BYREF
  char v22; // [rsp+58h] [rbp+10h] BYREF

  if ( RtlpIsUtf8Process(0LL) )
  {
    v11 = &Utf8TableInfo;
    LODWORD(v10) = (_DWORD)MultiByteString;
    p_DBCSCodePage = &Utf8TableInfo.DBCSCodePage;
    p_WideCharTable = &Utf8TableInfo.WideCharTable;
  }
  else
  {
    _InterlockedOr(v21, 0);
    CurrentServerSiloGlobals = (char *)PsGetCurrentServerSiloGlobals();
    LODWORD(v10) = (_DWORD)MultiByteString;
    v11 = (_CPTABLEINFO *)(CurrentServerSiloGlobals + 1032);
    if ( CurrentServerSiloGlobals == (char *)-1032LL )
    {
LABEL_23:
      v20 = (ULONG *)&v22;
      if ( BytesInMultiByteString )
      {
        v20 = BytesInMultiByteString;
      }
      if ( BytesInUnicodeString )
      {
        RtlUnicodeToUTF8N(MultiByteString, MaxBytesInMultiByteString, v20, UnicodeString, BytesInUnicodeString);
      }
      else
      {
        *v20 = 0;
      }
      return 0;
    }
    p_WideCharTable = (void **)(CurrentServerSiloGlobals + 1072);
    p_DBCSCodePage = (unsigned __int16 *)(CurrentServerSiloGlobals + 1044);
  }
  if ( v11->CodePage == 0xFDE9 )
  {
    goto LABEL_23;
  }
  v14 = BytesInUnicodeString >> 1;
  if ( *p_DBCSCodePage )
  {
    v15 = *p_WideCharTable;
    if ( BytesInUnicodeString >= 2 )
    {
      v10 = MultiByteString;
      while ( MaxBytesInMultiByteString )
      {
        v16 = v15[*UnicodeString];
        if ( HIBYTE(v16) )
        {
          if ( MaxBytesInMultiByteString < 2 )
          {
            break;
          }
          --MaxBytesInMultiByteString;
          *v10++ = HIBYTE(v16);
        }
        *v10 = v16;
        ++UnicodeString;
        ++v10;
        --MaxBytesInMultiByteString;
        if ( !--v14 )
        {
          break;
        }
      }
    }
    if ( BytesInMultiByteString )
    {
      *BytesInMultiByteString = (_DWORD)v10 - (_DWORD)MultiByteString;
    }
  }
  else
  {
    if ( v14 < MaxBytesInMultiByteString )
    {
      MaxBytesInMultiByteString = BytesInUnicodeString >> 1;
    }
    if ( BytesInMultiByteString )
    {
      *BytesInMultiByteString = MaxBytesInMultiByteString;
    }
    v18 = *p_WideCharTable;
    for ( i = 0LL; (unsigned int)i < MaxBytesInMultiByteString; i = (unsigned int)(i + 1) )
    {
      MultiByteString[i] = v18[UnicodeString[i]];
    }
  }
  return 0;
}
