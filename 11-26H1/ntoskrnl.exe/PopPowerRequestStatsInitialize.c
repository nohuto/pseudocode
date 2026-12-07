/*
 * XREFs of PopPowerRequestStatsInitialize
 * Callers:
 *     PopPowerRequestInitialize
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     PopPowerRequestStatsCreateSleepstudyBlocker
 *     RtlInitUnicodeString
 *     SleepstudyHelperCreateLibraryEx
 */

__int64 PopPowerRequestStatsInitialize()
{
  __int64 v0; // rdi
  __int64 result; // rax
  PCWSTR SourceString; // [rsp+20h] [rbp-60h] BYREF
  const wchar_t *v3; // [rsp+28h] [rbp-58h]
  UNICODE_STRING DestinationString; // [rsp+30h] [rbp-50h] BYREF
  __int128 v5; // [rsp+40h] [rbp-40h]
  _BYTE v6[28]; // [rsp+50h] [rbp-30h] BYREF

  SourceString = (PCWSTR)0x5451575000000001LL;
  memset(v6, 0, sizeof(v6));
  LODWORD(v3) = 4;
  DestinationString = 0LL;
  v5 = 0LL;
  if ( (int)SleepstudyHelperCreateLibraryEx(&SourceString, &PopPowerRequestSleepstudyHandle) < 0 )
  {
    PopPowerRequestSleepstudyHandle = 0LL;
  }
  memset_0(&DestinationString, 0, 0x40uLL);
  v0 = 0LL;
  SourceString = L"Audio Active";
  v3 = L"Mobile Hotspot";
  do
  {
    RtlInitUnicodeString((PUNICODE_STRING)&DestinationString.Buffer, (&SourceString)[v0]);
    result = PopPowerRequestStatsCreateSleepstudyBlocker(
               (__int64)&DestinationString,
               8 - (unsigned int)((_DWORD)v0 != 0),
               (PKSPIN_LOCK *)&PopPowerRequestStatsScenarioBlockers[v0]);
    if ( (int)result < 0 )
    {
      PopPowerRequestStatsScenarioBlockers[v0] = 0LL;
    }
    v0 = (unsigned int)(v0 + 1);
  }
  while ( (unsigned int)v0 < 2 );
  return result;
}
