/*
 * XREFs of WmipCheckSMBiosSysInfoString
 * Callers:
 *     WmiMatchSMBiosSysInfo
 * Callees:
 *     RtlAnsiStringToUnicodeString
 *     RtlCompareUnicodeStrings
 *     RtlFreeAnsiString
 *     RtlInitAnsiString
 */

char __fastcall WmipCheckSMBiosSysInfoString(PCSZ SourceString, PCWCH *a2)
{
  __int64 v3; // rax
  bool v4; // bl
  UNICODE_STRING UnicodeString; // [rsp+30h] [rbp-28h] BYREF
  STRING DestinationString; // [rsp+40h] [rbp-18h] BYREF

  DestinationString = 0LL;
  v3 = -1LL;
  UnicodeString = 0LL;
  do
  {
    ++v3;
  }
  while ( SourceString[v3] );
  if ( v3 == 1 && *SourceString == 42 )
  {
    return 1;
  }
  v4 = 0;
  RtlInitAnsiString(&DestinationString, SourceString);
  if ( RtlAnsiStringToUnicodeString(&UnicodeString, &DestinationString, 1u) >= 0 )
  {
    v4 = RtlCompareUnicodeStrings(
           UnicodeString.Buffer,
           (unsigned __int64)UnicodeString.Length >> 1,
           a2[1],
           (unsigned __int64)*(unsigned __int16 *)a2 >> 1,
           0) == 0;
    RtlFreeAnsiString(&UnicodeString);
  }
  return v4;
}
