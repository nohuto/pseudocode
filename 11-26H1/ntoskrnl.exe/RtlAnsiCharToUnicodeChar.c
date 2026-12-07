/*
 * XREFs of RtlAnsiCharToUnicodeChar
 * Callers:
 *     _mbstrlen
 *     _safecrt_mbtowc
 *     toupper
 * Callees:
 *     PsGetCurrentServerSiloGlobals
 *     RtlpIsUtf8Process
 *     RtlUTF8ToUnicodeN
 */

WCHAR RtlAnsiCharToUnicodeChar(PUCHAR *SourceCharacter)
{
  ULONG UTF8StringByteCount; // ebx
  __int64 v3; // rsi
  PUCHAR v4; // rbp
  char *CurrentServerSiloGlobals; // rax
  _CPTABLEINFO *v6; // rcx
  unsigned __int16 **p_MultiByteTable; // rdx
  unsigned __int16 *p_DBCSCodePage; // r8
  unsigned __int16 **p_DBCSOffsets; // rax
  unsigned __int16 **v10; // r9
  unsigned __int16 *v11; // r9
  __int64 v12; // r8
  unsigned __int16 *v14; // r11
  WCHAR *v15; // r10
  int v16; // edx
  __int64 v17; // rcx
  __int64 v18; // rax
  UCHAR v19; // cl
  signed __int32 v20[8]; // [rsp+0h] [rbp-48h] BYREF
  WCHAR UnicodeStringDestination[4]; // [rsp+50h] [rbp+8h] BYREF
  ULONG UnicodeStringActualByteCount; // [rsp+58h] [rbp+10h] BYREF

  UnicodeStringDestination[0] = 32;
  if ( RtlpIsUtf8Process(0LL) )
  {
    v19 = **SourceCharacter;
    if ( v19 < 0xC0u )
    {
      goto LABEL_3;
    }
    if ( v19 < 0xE0u )
    {
      UTF8StringByteCount = 2;
      v3 = 2LL;
    }
    else if ( v19 < 0xF0u )
    {
      UTF8StringByteCount = 3;
      v3 = 3LL;
    }
    else
    {
      if ( v19 >= 0xF8u )
      {
        goto LABEL_3;
      }
      v3 = 4LL;
      UTF8StringByteCount = 4;
    }
  }
  else
  {
    _InterlockedOr(v20, 0);
    if ( !*(_WORD *)(*((_QWORD *)PsGetCurrentServerSiloGlobals() + 147) + 2LL * **SourceCharacter) )
    {
LABEL_3:
      UTF8StringByteCount = 1;
      v3 = 1LL;
      goto LABEL_4;
    }
    UTF8StringByteCount = 2;
    v3 = 2LL;
  }
LABEL_4:
  v4 = *SourceCharacter;
  if ( RtlpIsUtf8Process(0LL) )
  {
    v6 = &Utf8TableInfo;
    p_DBCSCodePage = &Utf8TableInfo.DBCSCodePage;
    p_MultiByteTable = &Utf8TableInfo.MultiByteTable;
    p_DBCSOffsets = &Utf8TableInfo.DBCSOffsets;
  }
  else
  {
    _InterlockedOr(v20, 0);
    CurrentServerSiloGlobals = (char *)PsGetCurrentServerSiloGlobals();
    v6 = (_CPTABLEINFO *)(CurrentServerSiloGlobals + 1032);
    if ( CurrentServerSiloGlobals == (char *)-1032LL )
    {
LABEL_25:
      RtlUTF8ToUnicodeN(UnicodeStringDestination, 2u, &UnicodeStringActualByteCount, (PCCH)v4, UTF8StringByteCount);
      goto LABEL_13;
    }
    p_MultiByteTable = (unsigned __int16 **)(CurrentServerSiloGlobals + 1064);
    p_DBCSCodePage = (unsigned __int16 *)(CurrentServerSiloGlobals + 1044);
    p_DBCSOffsets = (unsigned __int16 **)(CurrentServerSiloGlobals + 1088);
  }
  v10 = p_MultiByteTable;
  if ( v6->CodePage == 0xFDE9 )
  {
    goto LABEL_25;
  }
  if ( *p_DBCSCodePage )
  {
    v14 = *p_DBCSOffsets;
    v15 = UnicodeStringDestination;
    v16 = 1;
    while ( v16 && UTF8StringByteCount )
    {
      v17 = *v4;
      v18 = v14[v17];
      if ( (_WORD)v18 )
      {
        if ( UTF8StringByteCount == 1 )
        {
          *v15 = 0;
          break;
        }
        UTF8StringByteCount -= 2;
        --v16;
        *v15++ = v14[v4[1] + v18];
        v4 += 2;
      }
      else
      {
        --v16;
        --UTF8StringByteCount;
        *v15++ = (*v10)[v17];
        ++v4;
      }
    }
  }
  else
  {
    v11 = *p_MultiByteTable;
    if ( UTF8StringByteCount > 1 )
    {
      UTF8StringByteCount = 1;
    }
    v12 = 0LL;
    do
    {
      UnicodeStringDestination[v12] = v11[v4[v12]];
      v12 = (unsigned int)(v12 + 1);
    }
    while ( (unsigned int)v12 < UTF8StringByteCount );
  }
LABEL_13:
  *SourceCharacter += v3;
  return UnicodeStringDestination[0];
}
