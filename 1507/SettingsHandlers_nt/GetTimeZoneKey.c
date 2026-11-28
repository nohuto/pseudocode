/*
 * XREFs of GetTimeZoneKey @ 0x18020041C
 * Callers:
 *     GetCurrentTimeZoneId @ 0x1801FFDD4 (GetCurrentTimeZoneId.c)
 *     GetMUIString @ 0x180200068 (GetMUIString.c)
 *     GetTimeZoneInfo @ 0x180200A60 (GetTimeZoneInfo.c)
 *     GetTzObservanceInfo @ 0x180200B6C (GetTzObservanceInfo.c)
 *     SetSystemTimeZone @ 0x180200DCC (SetSystemTimeZone.c)
 *     UtcToTzTime @ 0x18020117C (UtcToTzTime.c)
 *     MatchStandardNameEnumProc @ 0x180202A80 (MatchStandardNameEnumProc.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetTimeZoneKey(HKEY a1, const WCHAR *a2, HKEY *phkResult)
{
  unsigned int v3; // ebx

  v3 = -2147220988;
  if ( !RegOpenKeyExW(a1, a2, 0, 0x20019u, phkResult) )
    return 0;
  return v3;
}
