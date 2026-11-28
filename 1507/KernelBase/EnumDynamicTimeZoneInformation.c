/*
 * XREFs of EnumDynamicTimeZoneInformation @ 0x1800700D0
 * Callers:
 *     <none>
 * Callees:
 *     ConvertTimeZoneMuiStrings @ 0x1800528D0 (ConvertTimeZoneMuiStrings.c)
 *     RTL_DTZItoDTZI @ 0x180052AA0 (RTL_DTZItoDTZI.c)
 *     GetSpecificDynamicTimeZoneInformation @ 0x180053D48 (GetSpecificDynamicTimeZoneInformation.c)
 *     __security_check_cookie @ 0x180075A90 (__security_check_cookie.c)
 */

DWORD __cdecl EnumDynamicTimeZoneInformation(const DWORD dwIndex, PDYNAMIC_TIME_ZONE_INFORMATION lpTimeZoneInformation)
{
  DWORD SpecificDynamicTimeZoneInformation; // edi
  _DWORD v5[108]; // [rsp+20h] [rbp-1C8h] BYREF

  if ( !lpTimeZoneInformation )
    return 87;
  SpecificDynamicTimeZoneInformation = GetSpecificDynamicTimeZoneInformation(dwIndex, 0LL, v5);
  if ( !SpecificDynamicTimeZoneInformation )
  {
    RTL_DTZItoDTZI((__int64)v5, (__int64)lpTimeZoneInformation);
    ConvertTimeZoneMuiStrings((__int64)v5, lpTimeZoneInformation->StandardName, lpTimeZoneInformation->DaylightName);
  }
  return SpecificDynamicTimeZoneInformation;
}
