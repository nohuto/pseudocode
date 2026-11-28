/*
 * XREFs of CalcAbsoluteTime @ 0x1802013AC
 * Callers:
 *     GetTransitionInfo @ 0x1802027BC (GetTransitionInfo.c)
 * Callees:
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     GetDayOfWeek @ 0x180201BE4 (GetDayOfWeek.c)
 *     GetDaysInMonth @ 0x180201C40 (GetDaysInMonth.c)
 */

__int64 __fastcall CalcAbsoluteTime(WORD a1, SYSTEMTIME *a2, _FILETIME *a3)
{
  unsigned int v6; // ebx
  _FILETIME *v7; // rdx
  SYSTEMTIME *v8; // rcx
  int DaysInMonth; // r15d
  WORD v10; // r11
  __int16 wDay; // dx
  unsigned __int16 v12; // r8
  __int16 v13; // ax
  unsigned __int16 v15; // [rsp+20h] [rbp-40h] BYREF
  _FILETIME FileTime; // [rsp+28h] [rbp-38h] BYREF
  SYSTEMTIME SystemTime; // [rsp+30h] [rbp-30h] BYREF
  SYSTEMTIME v18; // [rsp+40h] [rbp-20h] BYREF

  v6 = 0;
  if ( a2->wYear )
  {
    v7 = a3;
    v8 = a2;
  }
  else
  {
    if ( (unsigned __int16)(a1 - 1601) > 0x20CEu )
      return v6;
    DaysInMonth = GetDaysInMonth(a2->wMonth, a1);
    SystemTime.wYear = a1;
    *(_QWORD *)&SystemTime.wMonth = 0x100000000LL;
    *(_DWORD *)&SystemTime.wMinute = 0;
    SystemTime.wMilliseconds = 0;
    SystemTime.wMonth = v10;
    if ( (unsigned int)(DaysInMonth - 1) > 0x1E
      || !SystemTimeToFileTime(&SystemTime, &FileTime)
      || !(unsigned int)GetDayOfWeek(&FileTime, &v15) )
    {
      return v6;
    }
    wDay = a2->wDay;
    v12 = (a2->wDayOfWeek - v15 + 7) % 7 + 1;
    if ( wDay == 5 && v12 > (unsigned int)(DaysInMonth - 28) )
      wDay = 4;
    v13 = wDay - 1;
    v7 = a3;
    v18 = *a2;
    v18.wYear = a1;
    v18.wDay = v12 + 7 * v13;
    v8 = &v18;
  }
  v6 = SystemTimeToFileTime(v8, v7);
  if ( v6 && *(_QWORD *)a3 / 0x2710uLL % 0x3E8 == 999 )
    *(_QWORD *)a3 += 10000LL;
  return v6;
}
