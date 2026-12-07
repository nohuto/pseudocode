/*
 * XREFs of RtlUnicodeStringToAnsiString
 * Callers:
 *     GetModuleFullPathName
 *     LdrpGetModuleName
 * Callees:
 *     RtlpAllocateAtom
 *     RtlpSysVolFree
 *     RtlUnicodeToUTF8N
 */

NTSTATUS __stdcall RtlUnicodeStringToAnsiString(
        PANSI_STRING DestinationString,
        PCUNICODE_STRING SourceString,
        BOOLEAN AllocateDestinationString)
{
  ULONG v6; // r10d
  ULONG Length; // r11d
  wchar_t *Buffer; // r9
  ULONG v9; // eax
  ULONG v10; // ebx
  char v11; // r15
  ULONG MaximumLength; // eax
  ULONG UnicodeStringByteCount; // ecx
  wchar_t *v14; // r9
  char *v15; // r11
  unsigned __int16 CodePage; // dx
  unsigned __int16 DBCSCodePage; // ax
  _BYTE *WideCharTable; // rsi
  unsigned int v19; // r10d
  ULONG v20; // ecx
  unsigned int v21; // r8d
  int v22; // r14d
  char *v23; // rbx
  __int16 v24; // dx
  unsigned int v25; // eax
  NTSTATUS v26; // edx
  __int64 v28; // rcx
  char *Atom; // rax
  signed __int32 v30[8]; // [rsp+0h] [rbp-98h] BYREF
  unsigned int v31; // [rsp+30h] [rbp-68h]
  unsigned int v32; // [rsp+38h] [rbp-60h]
  ULONG v33; // [rsp+40h] [rbp-58h]
  int v34; // [rsp+44h] [rbp-54h]
  int v35; // [rsp+48h] [rbp-50h]
  char *v36; // [rsp+50h] [rbp-48h]
  wchar_t *v37; // [rsp+58h] [rbp-40h]
  ULONG v38; // [rsp+A8h] [rbp+10h] BYREF
  BOOLEAN v39; // [rsp+B0h] [rbp+18h]
  ULONG UTF8StringActualByteCount; // [rsp+B8h] [rbp+20h] BYREF

  v39 = AllocateDestinationString;
  v6 = 0;
  v38 = 0;
  Length = SourceString->Length;
  Buffer = SourceString->Buffer;
  _InterlockedOr(v30, 0);
  if ( CodePageTable.CodePage == 0xFDE9 || GlobalRtlNlsState.CodePage == 0xFDE9 )
  {
    if ( (_WORD)Length )
    {
      RtlUnicodeToUTF8N(0LL, 0, &v38, Buffer, Length);
      v6 = v38;
    }
  }
  else
  {
    _InterlockedOr(v30, 0);
    v9 = Length >> 1;
    if ( GlobalRtlNlsState.DBCSCodePage )
    {
      if ( Length >= 2 )
      {
        do
        {
          v28 = *Buffer++;
          v6 += (HIBYTE(*((_WORD *)GlobalRtlNlsState.WideCharTable + v28)) != 0) + 1;
          --v9;
        }
        while ( v9 );
      }
    }
    else
    {
      v6 = Length >> 1;
    }
  }
  v10 = v6 + 1;
  UTF8StringActualByteCount = v6 + 1;
  if ( v6 + 1 > 0xFFFF )
  {
    return STATUS_INVALID_PARAMETER_2;
  }
  v11 = 0;
  if ( AllocateDestinationString )
  {
    Atom = (char *)RtlpAllocateAtom(v10);
    DestinationString->Buffer = Atom;
    if ( !Atom )
    {
      return STATUS_NO_MEMORY;
    }
    DestinationString->MaximumLength = v10;
  }
  else
  {
    MaximumLength = DestinationString->MaximumLength;
    if ( v10 > MaximumLength )
    {
      if ( !(_WORD)MaximumLength )
      {
        return STATUS_BUFFER_OVERFLOW;
      }
      v11 = 1;
    }
    LOWORD(v10) = DestinationString->MaximumLength;
  }
  v34 = 0;
  UnicodeStringByteCount = SourceString->Length;
  v14 = SourceString->Buffer;
  v15 = DestinationString->Buffer;
  _InterlockedOr(v30, 0);
  if ( CodePageTable.CodePage == 0xFDE9 || GlobalRtlNlsState.CodePage == 0xFDE9 )
  {
    CodePage = Utf8TableInfo;
    DBCSCodePage = WORD6(Utf8TableInfo);
    WideCharTable = (_BYTE *)*((_QWORD *)&xmmword_1801C3070 + 1);
  }
  else
  {
    _InterlockedOr(v30, 0);
    CodePage = GlobalRtlNlsState.CodePage;
    DBCSCodePage = GlobalRtlNlsState.DBCSCodePage;
    WideCharTable = GlobalRtlNlsState.WideCharTable;
  }
  v37 = v14;
  v19 = (unsigned __int16)v10 - 1;
  v32 = v19;
  v36 = v15;
  v31 = 0;
  v33 = 0;
  if ( CodePage == 0xFDE9 )
  {
    v35 = 0;
    if ( !(_WORD)UnicodeStringByteCount )
    {
      v19 = 0;
      UTF8StringActualByteCount = 0;
      goto LABEL_32;
    }
    RtlUnicodeToUTF8N(v15, v19, &UTF8StringActualByteCount, v14, UnicodeStringByteCount);
  }
  else
  {
    v20 = UnicodeStringByteCount >> 1;
    v33 = v20;
    if ( !DBCSCodePage )
    {
      if ( v20 < v19 )
      {
        v19 = v20;
      }
      UTF8StringActualByteCount = v19;
      v21 = 0;
      v31 = 0;
      while ( v21 < v19 )
      {
        v15[v21] = WideCharTable[v14[v21]];
        v31 = ++v21;
      }
      goto LABEL_32;
    }
    LOWORD(v38) = 0;
    v22 = (int)v15;
    while ( 1 )
    {
      v23 = v15;
      if ( !v20 || !v19 )
      {
        break;
      }
      v24 = *(_WORD *)&WideCharTable[2 * *v14];
      LOWORD(v38) = v24;
      v37 = ++v14;
      if ( HIBYTE(v24) )
      {
        v25 = v19--;
        v32 = v19;
        if ( v25 < 2 )
        {
          break;
        }
        *v15++ = HIBYTE(v24);
        v36 = v15;
        v23 = v15;
      }
      *v15 = v24;
      v15 = v23 + 1;
      v36 = v23 + 1;
      v32 = --v19;
      v33 = --v20;
    }
    UTF8StringActualByteCount = (_DWORD)v15 - v22;
  }
  v19 = UTF8StringActualByteCount;
LABEL_32:
  v26 = 0;
  v34 = 0;
  DestinationString->Buffer[v19] = 0;
  DestinationString->Length = v19;
  if ( v11 )
  {
    return STATUS_BUFFER_OVERFLOW;
  }
  return v26;
}
