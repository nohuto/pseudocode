/*
 * XREFs of ?s_GetTimeAtMidnight@CSlideshowWorker@@CAJPEA_K@Z
 * Callers:
 *     ?_RoundNextTick@CSlideshowWorker@@AEAAKK@Z
 * Callees:
 *     __security_check_cookie
 *     ResultFromKnownLastError
 */

__int64 __fastcall CSlideshowWorker::s_GetTimeAtMidnight(_FILETIME *a1)
{
  unsigned int v2; // ecx
  _FILETIME FileTime; // [rsp+20h] [rbp-28h] BYREF
  _SYSTEMTIME SystemTime; // [rsp+28h] [rbp-20h] BYREF

  *a1 = 0LL;
  SystemTime = 0LL;
  GetSystemTime(&SystemTime);
  *(_QWORD *)&SystemTime.wHour = 0LL;
  FileTime = 0LL;
  if ( SystemTimeToFileTime(&SystemTime, &FileTime) )
  {
    v2 = 0;
    *a1 = FileTime;
  }
  else
  {
    return (unsigned int)ResultFromKnownLastError();
  }
  return v2;
}
