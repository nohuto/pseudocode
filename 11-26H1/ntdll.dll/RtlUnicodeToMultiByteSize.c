/*
 * XREFs of RtlUnicodeToMultiByteSize
 * Callers:
 *     RtlUnicodeStringToCountedOemString
 *     RtlUnicodeStringToOemString
 *     RtlUpcaseUnicodeStringToAnsiString
 *     RtlUpcaseUnicodeStringToCountedOemString
 *     RtlUpcaseUnicodeStringToOemString
 *     wcstombs
 * Callees:
 *     RtlUnicodeToUTF8N
 */

NTSTATUS __stdcall RtlUnicodeToMultiByteSize(
        PULONG BytesInMultiByteString,
        PWCH UnicodeString,
        ULONG BytesInUnicodeString)
{
  PWCH v4; // r9
  NTSTATUS result; // eax
  ULONG v7; // r8d
  __int64 v8; // rcx
  signed __int32 v9[8]; // [rsp+0h] [rbp-38h] BYREF

  v4 = UnicodeString;
  _InterlockedOr(v9, 0);
  if ( CodePageTable.CodePage == 0xFDE9 || GlobalRtlNlsState.CodePage == 0xFDE9 )
  {
    if ( BytesInUnicodeString )
    {
      RtlUnicodeToUTF8N(0LL, 0, BytesInMultiByteString, UnicodeString, BytesInUnicodeString);
      return 0;
    }
    *BytesInMultiByteString = 0;
    return 0;
  }
  else
  {
    _InterlockedOr(v9, 0);
    result = BytesInUnicodeString >> 1;
    if ( !GlobalRtlNlsState.DBCSCodePage )
    {
      v7 = BytesInUnicodeString >> 1;
LABEL_5:
      *BytesInMultiByteString = v7;
      return 0;
    }
    v7 = 0;
    if ( BytesInUnicodeString < 2 )
    {
      goto LABEL_5;
    }
    do
    {
      v8 = *v4++;
      v7 += (HIBYTE(*((_WORD *)GlobalRtlNlsState.WideCharTable + v8)) != 0) + 1;
      --result;
    }
    while ( result );
    *BytesInMultiByteString = v7;
  }
  return result;
}
