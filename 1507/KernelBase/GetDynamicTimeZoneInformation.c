/*
 * XREFs of GetDynamicTimeZoneInformation @ 0x180052850
 * Callers:
 *     RetrieveTimeZoneInformation @ 0x180052E60 (RetrieveTimeZoneInformation.c)
 * Callees:
 *     ConvertTimeZoneMuiStrings @ 0x1800528D0 (ConvertTimeZoneMuiStrings.c)
 *     RTL_DTZItoDTZI @ 0x180052AA0 (RTL_DTZItoDTZI.c)
 *     GetDynamicTimeZoneInformationRaw @ 0x18005327C (GetDynamicTimeZoneInformationRaw.c)
 *     __security_check_cookie @ 0x180075A90 (__security_check_cookie.c)
 */

DWORD __stdcall GetDynamicTimeZoneInformation(PDYNAMIC_TIME_ZONE_INFORMATION pTimeZoneInformation)
{
  DWORD DynamicTimeZoneInformationRaw; // edi
  DWORD result; // eax
  _BYTE SystemInformation[432]; // [rsp+20h] [rbp-1C8h] BYREF

  DynamicTimeZoneInformationRaw = GetDynamicTimeZoneInformationRaw(SystemInformation);
  result = -1;
  if ( DynamicTimeZoneInformationRaw != -1 )
  {
    RTL_DTZItoDTZI(SystemInformation, pTimeZoneInformation);
    ConvertTimeZoneMuiStrings(SystemInformation, pTimeZoneInformation->StandardName, pTimeZoneInformation->DaylightName);
    return DynamicTimeZoneInformationRaw;
  }
  return result;
}
