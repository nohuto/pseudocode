/*
 * XREFs of RtlpGetTimeZoneInfoHandle
 * Callers:
 *     RtlpQueryTimeZoneInformationWorker
 *     RtlpSetTimeZoneInformationWorker
 *     RtlSetActiveTimeBias
 * Callees:
 *     __security_check_cookie
 *     RtlGetPersistedStateLocation
 *     RtlpGetRegistryHandle
 */

int __fastcall RtlpGetTimeZoneInfoHandle(char a1, HANDLE *a2)
{
  int result; // eax
  ULONG BufferLengthOut[4]; // [rsp+40h] [rbp-238h] BYREF
  WCHAR TargetPath[264]; // [rsp+50h] [rbp-228h] BYREF

  if ( dword_140E67F88 == 2 )
  {
    return RtlpGetRegistryHandle(2, L"TimeZoneInformation", a1, a2);
  }
  result = RtlGetPersistedStateLocation(
             L"TimeZoneInformationSettings",
             L"TargetNtPath",
             0LL,
             LocationTypeRegistry,
             TargetPath,
             0x208u,
             BufferLengthOut);
  if ( result < 0 )
  {
    if ( result == -1073741772 )
    {
      dword_140E67F88 = 2;
      return RtlpGetRegistryHandle(2, L"TimeZoneInformation", a1, a2);
    }
  }
  else
  {
    dword_140E67F88 = 1;
    result = RtlpGetRegistryHandle(0, TargetPath, a1, a2);
    if ( result == -1073741772 )
    {
      return RtlpGetRegistryHandle(2, L"TimeZoneInformation", a1, a2);
    }
  }
  return result;
}
