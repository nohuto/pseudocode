/*
 * XREFs of ?s_GetTimeAtMidnight@CSlideshowWorker@@CAJPEA_K@Z @ 0x1805867A0
 * Callers:
 *     ?_RoundNextTick@CSlideshowWorker@@AEAAKK@Z @ 0x180586328 (-_RoundNextTick@CSlideshowWorker@@AEAAKK@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006C330 (-ResultFromKnownLastError@@YAJXZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CSlideshowWorker::s_GetTimeAtMidnight(_FILETIME *a1)
{
  unsigned int v2; // ebx
  _FILETIME FileTime; // [rsp+20h] [rbp-28h] BYREF
  _SYSTEMTIME SystemTime; // [rsp+28h] [rbp-20h] BYREF

  v2 = 0;
  *a1 = 0LL;
  GetSystemTime(&SystemTime);
  *(_QWORD *)&SystemTime.wHour = 0LL;
  if ( SystemTimeToFileTime(&SystemTime, &FileTime) )
    *a1 = FileTime;
  else
    return (unsigned int)ResultFromKnownLastError();
  return v2;
}
