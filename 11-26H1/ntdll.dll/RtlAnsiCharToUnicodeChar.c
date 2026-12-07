/*
 * XREFs of RtlAnsiCharToUnicodeChar
 * Callers:
 *     _mbstrlen
 *     _safecrt_mbtowc
 *     mbtowc
 *     toupper
 * Callees:
 *     RtlUTF8ToUnicodeN
 */

WCHAR RtlAnsiCharToUnicodeChar(PUCHAR *SourceCharacter)
{
  UCHAR v2; // cl
  ULONG UTF8StringByteCount; // r8d
  __int64 v4; // rsi
  PUCHAR v5; // r9
  unsigned __int16 CodePage; // cx
  unsigned __int16 **p_MultiByteTable; // r14
  unsigned __int16 DBCSCodePage; // ax
  unsigned __int16 *MultiByteTable; // r11
  unsigned __int16 *DBCSOffsets; // r10
  WCHAR *v11; // rdi
  __int64 v12; // r10
  int v14; // edx
  __int64 v15; // rcx
  __int64 v16; // rax
  signed __int32 v17[8]; // [rsp+0h] [rbp-48h] BYREF
  WCHAR UnicodeStringDestination[4]; // [rsp+50h] [rbp+8h] BYREF
  ULONG UnicodeStringActualByteCount; // [rsp+58h] [rbp+10h] BYREF

  UnicodeStringDestination[0] = 32;
  _InterlockedOr(v17, 0);
  if ( CodePageTable.CodePage != 0xFDE9 && GlobalRtlNlsState.CodePage != 0xFDE9 )
  {
    _InterlockedOr(v17, 0);
    if ( !*(_WORD *)(qword_1801C3020 + 2LL * **SourceCharacter) )
    {
      goto LABEL_19;
    }
    v4 = 2LL;
LABEL_29:
    UTF8StringByteCount = v4;
    goto LABEL_6;
  }
  v2 = **SourceCharacter;
  if ( v2 < 0xC0u )
  {
LABEL_19:
    UTF8StringByteCount = 1;
    v4 = 1LL;
    goto LABEL_6;
  }
  if ( v2 < 0xE0u )
  {
    v4 = 2LL;
    UTF8StringByteCount = 2;
    goto LABEL_6;
  }
  if ( v2 >= 0xF0u )
  {
    if ( v2 >= 0xF8u )
    {
      goto LABEL_19;
    }
    v4 = 4LL;
    goto LABEL_29;
  }
  UTF8StringByteCount = 3;
  v4 = 3LL;
LABEL_6:
  v5 = *SourceCharacter;
  _InterlockedOr(v17, 0);
  if ( CodePageTable.CodePage == 0xFDE9 || GlobalRtlNlsState.CodePage == 0xFDE9 )
  {
    CodePage = Utf8TableInfo;
    p_MultiByteTable = (unsigned __int16 **)&xmmword_1801C3070;
    DBCSCodePage = WORD6(Utf8TableInfo);
    MultiByteTable = (unsigned __int16 *)xmmword_1801C3070;
    DBCSOffsets = (unsigned __int16 *)qword_1801C3088;
  }
  else
  {
    _InterlockedOr(v17, 0);
    CodePage = GlobalRtlNlsState.CodePage;
    p_MultiByteTable = &GlobalRtlNlsState.MultiByteTable;
    DBCSCodePage = GlobalRtlNlsState.DBCSCodePage;
    MultiByteTable = GlobalRtlNlsState.MultiByteTable;
    DBCSOffsets = GlobalRtlNlsState.DBCSOffsets;
  }
  v11 = UnicodeStringDestination;
  if ( CodePage == 0xFDE9 )
  {
    RtlUTF8ToUnicodeN(UnicodeStringDestination, 2u, &UnicodeStringActualByteCount, (PCCH)v5, UTF8StringByteCount);
  }
  else if ( DBCSCodePage )
  {
    v14 = 1;
    while ( v14 && UTF8StringByteCount )
    {
      v15 = *v5;
      v16 = DBCSOffsets[v15];
      if ( (_WORD)v16 )
      {
        if ( UTF8StringByteCount == 1 )
        {
          *v11 = 0;
          break;
        }
        UTF8StringByteCount -= 2;
        --v14;
        *v11++ = DBCSOffsets[v5[1] + v16];
        v5 += 2;
      }
      else
      {
        --v14;
        --UTF8StringByteCount;
        *v11++ = (*p_MultiByteTable)[v15];
        ++v5;
      }
    }
  }
  else
  {
    if ( UTF8StringByteCount > 1 )
    {
      UTF8StringByteCount = 1;
    }
    v12 = 0LL;
    do
    {
      UnicodeStringDestination[v12] = MultiByteTable[v5[v12]];
      v12 = (unsigned int)(v12 + 1);
    }
    while ( (unsigned int)v12 < UTF8StringByteCount );
  }
  *SourceCharacter += v4;
  return UnicodeStringDestination[0];
}
