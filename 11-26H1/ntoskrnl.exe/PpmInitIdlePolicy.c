/*
 * XREFs of PpmInitIdlePolicy
 * Callers:
 *     PoInitSystem
 * Callees:
 *     PpmConvertTimeFrom
 *     RtlInitUnicodeString
 *     ZwQueryLicenseValue
 */

NTSTATUS PpmInitIdlePolicy()
{
  ULONGLONG v0; // rax
  __int64 i; // r11
  unsigned __int64 v2; // rcx
  __int64 j; // r11
  unsigned __int64 v4; // rcx
  NTSTATUS result; // eax
  UNICODE_STRING DestinationString; // [rsp+30h] [rbp-10h] BYREF
  ULONG ResultDataSize; // [rsp+60h] [rbp+20h] BYREF
  ULONG Type; // [rsp+68h] [rbp+28h] BYREF
  int Data; // [rsp+70h] [rbp+30h] BYREF

  dword_140F0C3A4 = 50000;
  dword_140F0C66C = 50000;
  Data = 0;
  v0 = 2 * PopQpcFrequency;
  ResultDataSize = 0;
  PopIdleTransitionTimeout = 2 * PopQpcFrequency;
  Type = 0;
  DestinationString = 0LL;
  word_140F0C3A0 = 0;
  word_140F0C668 = 0;
  word_140F0C3A9 = 60;
  word_140F0C671 = 60;
  byte_140F0C3A8 = 40;
  byte_140F0C670 = 40;
  if ( !KdPitchDebugger )
  {
    v0 = 90 * PopQpcFrequency;
  }
  PopCoordinatedIdleExitTimeout = v0;
  if ( PpmIdleClusterIdleMitigation )
  {
    PpmIdleClusterIdleMitigationThreshold = PpmConvertTimeFrom((unsigned int)PpmIdleClusterIdleMitigation, 0xF4240uLL);
  }
  for ( i = 0LL; i != 26; ++i )
  {
    v2 = qword_140FC0758[3 * i];
    if ( v2 != -1LL )
    {
      PpmIdleIntervalLimits[3 * i] = PpmConvertTimeFrom(v2, 0x989680uLL);
    }
  }
  for ( j = 0LL; j != 37; ++j )
  {
    v4 = qword_140FC0BF8[3 * j];
    if ( v4 != -1LL )
    {
      PpmPackageIdleIntervalLimits[3 * j] = PpmConvertTimeFrom(v4, 0x989680uLL);
    }
  }
  RtlInitUnicodeString(&DestinationString, L"Power-IdleStatesMax-Enabled");
  result = ZwQueryLicenseValue(&DestinationString, &Type, &Data, 4u, &ResultDataSize);
  if ( result >= 0 && ResultDataSize == 4 && Type == 4 )
  {
    PpmIdleRespectIdleStateMax = Data != 0;
  }
  return result;
}
