/*
 * XREFs of RtlOemToUnicodeN
 * Callers:
 *     RtlCreateEnvironmentEx
 *     RtlOemStringToUnicodeString
 * Callees:
 *     RtlCustomCPToUnicodeN
 *     RtlpIsUtf8Process
 */

NTSTATUS RtlOemToUnicodeN(
        PWSTR UnicodeString,
        ULONG MaxBytesInUnicodeString,
        PULONG BytesInUnicodeString,
        PCCH OemString,
        ULONG BytesInOemString)
{
  ULONG v5; // edx
  ULONG *v6; // r8
  CHAR *CustomCPString; // r9
  WCHAR *v8; // r10
  _CPTABLEINFO *v9; // rcx
  signed __int32 v11[8]; // [rsp+0h] [rbp-38h] BYREF

  if ( (unsigned __int8)RtlpIsUtf8Process(UnicodeString, MaxBytesInUnicodeString, BytesInUnicodeString, OemString) )
  {
    v9 = (_CPTABLEINFO *)&Utf8TableInfo;
  }
  else
  {
    _InterlockedOr(v11, 0);
    v9 = &CodePageTable;
    if ( GlobalRtlNlsState.CodePage == 1 )
    {
      v9 = &GlobalRtlNlsState;
    }
  }
  return RtlCustomCPToUnicodeN(v9, v8, v5, v6, CustomCPString, BytesInOemString);
}
