/*
 * XREFs of ?s_GetTimeAtMidnight@CSlideshowWorker@@CAJPEA_K@Z @ 0x1805890C8
 * Callers:
 *     ?_RoundNextTick@CSlideshowWorker@@AEAAKK@Z @ 0x180588DD4 (-_RoundNextTick@CSlideshowWorker@@AEAAKK@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x180076718 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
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
