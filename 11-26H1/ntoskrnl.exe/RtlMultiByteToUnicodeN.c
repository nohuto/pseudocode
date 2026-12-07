/*
 * XREFs of RtlMultiByteToUnicodeN
 * Callers:
 *     mbstowcs
 * Callees:
 *     PsGetCurrentServerSiloGlobals
 *     RtlpIsUtf8Process
 *     RtlUTF8ToUnicodeN
 */

NTSTATUS __stdcall RtlMultiByteToUnicodeN(
        PWCH UnicodeString,
        ULONG MaxBytesInUnicodeString,
        PULONG BytesInUnicodeString,
        const CHAR *MultiByteString,
        ULONG BytesInMultiByteString)
{
  char *CurrentServerSiloGlobals; // rax
  _CPTABLEINFO *v10; // rdx
  unsigned __int16 **p_MultiByteTable; // r8
  unsigned __int16 *p_DBCSCodePage; // rcx
  unsigned __int16 **p_DBCSOffsets; // rax
  unsigned __int16 **v14; // r9
  ULONG v15; // ebx
  ULONG v16; // eax
  unsigned __int16 *v17; // r10
  __int64 i; // r9
  unsigned __int16 *v20; // r11
  PWCH v21; // rdx
  ULONG v22; // r8d
  __int64 v23; // rcx
  __int64 v24; // rax
  ULONG *v25; // r8
  signed __int32 v26[8]; // [rsp+0h] [rbp-58h] BYREF
  char v27; // [rsp+60h] [rbp+8h] BYREF

  if ( RtlpIsUtf8Process(0LL) )
  {
    v10 = &Utf8TableInfo;
    p_DBCSCodePage = &Utf8TableInfo.DBCSCodePage;
    p_MultiByteTable = &Utf8TableInfo.MultiByteTable;
    p_DBCSOffsets = &Utf8TableInfo.DBCSOffsets;
  }
  else
  {
    _InterlockedOr(v26, 0);
    CurrentServerSiloGlobals = (char *)PsGetCurrentServerSiloGlobals();
    v10 = (_CPTABLEINFO *)(CurrentServerSiloGlobals + 1032);
    if ( CurrentServerSiloGlobals == (char *)-1032LL )
    {
      goto LABEL_22;
    }
    p_MultiByteTable = (unsigned __int16 **)(CurrentServerSiloGlobals + 1064);
    p_DBCSCodePage = (unsigned __int16 *)(CurrentServerSiloGlobals + 1044);
    p_DBCSOffsets = (unsigned __int16 **)(CurrentServerSiloGlobals + 1088);
  }
  v14 = p_MultiByteTable;
  if ( v10->CodePage != 0xFDE9 )
  {
    v15 = MaxBytesInUnicodeString >> 1;
    if ( !*p_DBCSCodePage )
    {
      v16 = BytesInMultiByteString;
      if ( v15 < BytesInMultiByteString )
      {
        v16 = v15;
      }
      if ( BytesInUnicodeString )
      {
        *BytesInUnicodeString = 2 * v16;
      }
      v17 = *p_MultiByteTable;
      for ( i = 0LL; (unsigned int)i < v16; i = (unsigned int)(i + 1) )
      {
        UnicodeString[i] = v17[(unsigned __int8)MultiByteString[i]];
      }
      return 0;
    }
    v20 = *p_DBCSOffsets;
    v21 = UnicodeString;
    v22 = BytesInMultiByteString;
    while ( v15 && v22 )
    {
      v23 = *(unsigned __int8 *)MultiByteString;
      v24 = v20[v23];
      if ( (_WORD)v24 )
      {
        if ( v22 == 1 )
        {
          *v21 = 0;
          LODWORD(v21) = (_DWORD)v21 + 2;
          break;
        }
        v22 -= 2;
        --v15;
        *v21++ = v20[*((unsigned __int8 *)MultiByteString + 1) + v24];
        MultiByteString += 2;
      }
      else
      {
        --v15;
        --v22;
        *v21++ = (*v14)[v23];
        ++MultiByteString;
      }
    }
    if ( !BytesInUnicodeString )
    {
      return 0;
    }
    *BytesInUnicodeString = (_DWORD)v21 - (_DWORD)UnicodeString;
    return 0;
  }
LABEL_22:
  v25 = (ULONG *)&v27;
  if ( BytesInUnicodeString )
  {
    v25 = BytesInUnicodeString;
  }
  if ( BytesInMultiByteString )
  {
    RtlUTF8ToUnicodeN(UnicodeString, MaxBytesInUnicodeString, v25, MultiByteString, BytesInMultiByteString);
    return 0;
  }
  *v25 = 0;
  return 0;
}
