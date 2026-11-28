/*
 * XREFs of SystemTimeToFileTime @ 0x1800535F0
 * Callers:
 *     SystemTimeToTzSpecificLocalTime @ 0x180052BE0 (SystemTimeToTzSpecificLocalTime.c)
 *     TzSpecificLocalTimeToSystemTime @ 0x180052D30 (TzSpecificLocalTimeToSystemTime.c)
 *     CalcClientTimeZoneIdAndBias @ 0x18007261C (CalcClientTimeZoneIdAndBias.c)
 *     ?FInternalParseHttpDate@@YAHPEAU_FILETIME@@PEAU_SYSTEMTIME@@PEBD@Z @ 0x18009C680 (-FInternalParseHttpDate@@YAHPEAU_FILETIME@@PEAU_SYSTEMTIME@@PEBD@Z.c)
 *     InternetTimeFromSystemTimeA @ 0x18009CD40 (InternetTimeFromSystemTimeA.c)
 *     AddTimeZoneRules @ 0x1800BEF04 (AddTimeZoneRules.c)
 *     SetLocalTime @ 0x1800BF570 (SetLocalTime.c)
 *     SystemTimeToTzSpecificLocalTimeEx @ 0x1800BF930 (SystemTimeToTzSpecificLocalTimeEx.c)
 *     TzSpecificLocalTimeToSystemTimeEx @ 0x1800BFBE0 (TzSpecificLocalTimeToSystemTimeEx.c)
 * Callees:
 *     BaseSetLastNTError @ 0x180020460 (BaseSetLastNTError.c)
 *     __security_check_cookie @ 0x180075A90 (__security_check_cookie.c)
 */

BOOL __stdcall SystemTimeToFileTime(const SYSTEMTIME *lpSystemTime, LPFILETIME lpFileTime)
{
  LARGE_INTEGER Time; // [rsp+20h] [rbp-28h] BYREF
  _TIME_FIELDS TimeFields; // [rsp+28h] [rbp-20h] BYREF

  TimeFields.Year = lpSystemTime->wYear;
  TimeFields.Month = lpSystemTime->wMonth;
  TimeFields.Day = lpSystemTime->wDay;
  TimeFields.Hour = lpSystemTime->wHour;
  TimeFields.Minute = lpSystemTime->wMinute;
  TimeFields.Second = lpSystemTime->wSecond;
  TimeFields.Milliseconds = lpSystemTime->wMilliseconds;
  if ( RtlTimeFieldsToTime(&TimeFields, &Time) )
  {
    *lpFileTime = (struct _FILETIME)Time;
    return 1;
  }
  else
  {
    BaseSetLastNTError(-1073741811);
    return 0;
  }
}
