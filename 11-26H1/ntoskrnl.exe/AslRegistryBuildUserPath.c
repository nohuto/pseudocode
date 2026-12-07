/*
 * XREFs of AslRegistryBuildUserPath
 * Callers:
 *     AslRegistryGetKey
 * Callees:
 *     AslAlloc
 *     AslLogCallPrintf
 *     RtlAppendUnicodeStringToString
 *     RtlAppendUnicodeToString
 *     RtlFormatCurrentUserKeyPath
 *     RtlFreeAnsiString
 */

__int64 __fastcall AslRegistryBuildUserPath(PUNICODE_STRING Destination, PCWSTR Source)
{
  NTSTATUS v4; // eax
  __int64 v5; // rcx
  unsigned int v6; // ebx
  __int64 v7; // rax
  unsigned __int16 v8; // ax
  wchar_t *v9; // rax
  UNICODE_STRING CurrentUserKeyPath; // [rsp+30h] [rbp-38h] BYREF

  CurrentUserKeyPath = 0LL;
  v4 = RtlFormatCurrentUserKeyPath(&CurrentUserKeyPath);
  v6 = v4;
  if ( v4 >= 0 )
  {
    Destination->Length = 0;
    v7 = -1LL;
    do
    {
      ++v7;
    }
    while ( Source[v7] );
    v8 = CurrentUserKeyPath.Length + 2 * v7 + 2;
    Destination->MaximumLength = v8;
    v9 = (wchar_t *)AslAlloc(v5, v8);
    Destination->Buffer = v9;
    if ( v9 )
    {
      RtlAppendUnicodeStringToString(Destination, &CurrentUserKeyPath);
      RtlAppendUnicodeToString(Destination, Source);
      v6 = 0;
    }
    else
    {
      v6 = -1073741801;
      AslLogCallPrintf(1LL, (__int64)"AslRegistryBuildUserPath", 1658LL, (__int64)"Out of memory");
    }
  }
  else
  {
    AslLogCallPrintf(
      1LL,
      (__int64)"AslRegistryBuildUserPath",
      1646LL,
      (__int64)"RtlFormatCurrentUserKeyPath failed [%x]",
      v4);
  }
  RtlFreeAnsiString(&CurrentUserKeyPath);
  return v6;
}
