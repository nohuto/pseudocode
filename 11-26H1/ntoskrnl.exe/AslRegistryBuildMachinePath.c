/*
 * XREFs of AslRegistryBuildMachinePath
 * Callers:
 *     AslRegistryGetKey
 * Callees:
 *     AslAlloc
 *     AslLogCallPrintf
 *     RtlAppendUnicodeStringToString
 *     RtlAppendUnicodeToString
 *     RtlInitUnicodeString
 */

__int64 __fastcall AslRegistryBuildMachinePath(PUNICODE_STRING Destination, PCWSTR Source)
{
  __int64 v4; // rcx
  __int64 v5; // rax
  unsigned __int16 v6; // ax
  wchar_t *v7; // rax
  unsigned int v8; // edi
  UNICODE_STRING Sourcea; // [rsp+30h] [rbp-18h] BYREF

  Sourcea = 0LL;
  RtlInitUnicodeString(&Sourcea, L"\\Registry\\Machine");
  Destination->Length = 0;
  v5 = -1LL;
  do
  {
    ++v5;
  }
  while ( Source[v5] );
  v6 = Sourcea.Length + 2 * v5 + 2;
  Destination->MaximumLength = v6;
  v7 = (wchar_t *)AslAlloc(v4, v6);
  Destination->Buffer = v7;
  if ( v7 )
  {
    RtlAppendUnicodeStringToString(Destination, &Sourcea);
    if ( Source && *Source != 92 )
    {
      RtlAppendUnicodeToString(Destination, L"\\");
    }
    RtlAppendUnicodeToString(Destination, Source);
    return 0;
  }
  else
  {
    v8 = -1073741801;
    AslLogCallPrintf(
      1LL,
      (__int64)"AslRegistryBuildMachinePath",
      1590LL,
      (__int64)"Failed to allocate %d bytes for user key buffer",
      Destination->MaximumLength);
  }
  return v8;
}
