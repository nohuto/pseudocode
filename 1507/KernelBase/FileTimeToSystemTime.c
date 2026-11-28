/*
 * XREFs of FileTimeToSystemTime @ 0x1800533A0
 * Callers:
 *     SystemTimeToTzSpecificLocalTime @ 0x180052BE0 (SystemTimeToTzSpecificLocalTime.c)
 *     TzSpecificLocalTimeToSystemTime @ 0x180052D30 (TzSpecificLocalTimeToSystemTime.c)
 *     GetLocalTime @ 0x1800532D0 (GetLocalTime.c)
 *     ?FInternalParseHttpDate@@YAHPEAU_FILETIME@@PEAU_SYSTEMTIME@@PEBD@Z @ 0x18009C680 (-FInternalParseHttpDate@@YAHPEAU_FILETIME@@PEAU_SYSTEMTIME@@PEBD@Z.c)
 *     InternetTimeFromSystemTimeA @ 0x18009CD40 (InternetTimeFromSystemTimeA.c)
 *     SystemTimeToTzSpecificLocalTimeEx @ 0x1800BF930 (SystemTimeToTzSpecificLocalTimeEx.c)
 *     TzSpecificLocalTimeToSystemTimeEx @ 0x1800BFBE0 (TzSpecificLocalTimeToSystemTimeEx.c)
 * Callees:
 *     __security_check_cookie @ 0x180075A90 (__security_check_cookie.c)
 */

BOOL __stdcall FileTimeToSystemTime(const FILETIME *lpFileTime, LPSYSTEMTIME lpSystemTime)
{
  LARGE_INTEGER Time; // [rsp+20h] [rbp-20h] BYREF
  _TIME_FIELDS TimeFields; // [rsp+28h] [rbp-18h] BYREF

  Time = (LARGE_INTEGER)*lpFileTime;
  if ( Time.QuadPart < 0 )
  {
    RtlSetLastWin32Error(0x57u);
    return 0;
  }
  else
  {
    RtlTimeToTimeFields(&Time, &TimeFields);
    lpSystemTime->wYear = TimeFields.Year;
    lpSystemTime->wMonth = TimeFields.Month;
    lpSystemTime->wDay = TimeFields.Day;
    lpSystemTime->wDayOfWeek = TimeFields.Weekday;
    lpSystemTime->wHour = TimeFields.Hour;
    lpSystemTime->wMinute = TimeFields.Minute;
    lpSystemTime->wSecond = TimeFields.Second;
    lpSystemTime->wMilliseconds = TimeFields.Milliseconds;
    return 1;
  }
}
