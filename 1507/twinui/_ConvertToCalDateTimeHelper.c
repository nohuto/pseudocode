/*
 * XREFs of _ConvertToCalDateTimeHelper @ 0x1805466FC
 * Callers:
 *     ?_GetFileTimeRange@@YAXU_FILETIME@@0KPEAHPEAW4GROUPING_DATE_RANGE@@@Z @ 0x180545820 (-_GetFileTimeRange@@YAXU_FILETIME@@0KPEAHPEAW4GROUPING_DATE_RANGE@@@Z.c)
 *     ?_GetFirstSystemTime@@YAXW4GROUPING_DATE_RANGE@@PEBU_FILETIME@@KPEAUCALDATETIME@@@Z @ 0x180545938 (-_GetFirstSystemTime@@YAXW4GROUPING_DATE_RANGE@@PEBU_FILETIME@@KPEAUCALDATETIME@@@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 *     _ConvertTimeZone @ 0x180546100 (_ConvertTimeZone.c)
 *     _ConvertToSystemTime @ 0x1805461D8 (_ConvertToSystemTime.c)
 */

__int64 __fastcall ConvertToCalDateTimeHelper(const FILETIME *a1, __int16 a2, unsigned int a3, void *a4, __int16 a5)
{
  int Error; // ebx
  _FILETIME FileTime; // [rsp+20h] [rbp-38h] BYREF
  SYSTEMTIME SystemTime; // [rsp+28h] [rbp-30h] BYREF

  *(_QWORD *)&SystemTime.wYear = 0LL;
  *(_QWORD *)&SystemTime.wHour = 0LL;
  Error = ConvertToSystemTime(a1, a2, &SystemTime);
  if ( Error < 0 )
    goto LABEL_11;
  Error = ConvertTimeZone(&SystemTime, a2, a5);
  if ( Error < 0 )
    goto LABEL_11;
  if ( (_BYTE)a2 == 2
    && (!SystemTimeToFileTime(&SystemTime, &FileTime) || !FileTimeToSystemTime(&FileTime, &SystemTime)) )
  {
    Error = ResultFromKnownLastError();
  }
  if ( Error < 0 )
    goto LABEL_11;
  if ( !(unsigned int)ConvertSystemTimeToCalDateTime(&SystemTime, a3, a4) )
  {
    Error = ResultFromKnownLastError();
    if ( Error >= 0 )
      return (unsigned int)Error;
LABEL_11:
    memset_0(a4, 0, 0x28uLL);
    return (unsigned int)Error;
  }
  return 0;
}
