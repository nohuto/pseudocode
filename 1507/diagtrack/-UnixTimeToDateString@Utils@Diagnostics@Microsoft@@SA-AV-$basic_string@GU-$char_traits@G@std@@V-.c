/*
 * XREFs of ?UnixTimeToDateString@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@Z @ 0x18000BF84
 * Callers:
 *     ?GetAppDataFromAppInfo@CAppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBVCAppIdKey@23@@Z @ 0x180095528 (-GetAppDataFromAppInfo@CAppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@$$CBUAppData@Di.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180005CC0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18001E1EC (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

void **__fastcall Microsoft::Diagnostics::Utils::UnixTimeToDateString(void **a1, unsigned int a2)
{
  unsigned __int64 v3; // rbx
  __int64 v4; // rcx
  int wMonth; // [rsp+20h] [rbp-49h]
  int wDay; // [rsp+28h] [rbp-41h]
  int wHour; // [rsp+30h] [rbp-39h]
  int wMinute; // [rsp+38h] [rbp-31h]
  int wSecond; // [rsp+40h] [rbp-29h]
  FILETIME FileTime; // [rsp+50h] [rbp-19h] BYREF
  int v12; // [rsp+58h] [rbp-11h]
  _SYSTEMTIME SystemTime; // [rsp+60h] [rbp-9h] BYREF
  wchar_t Buffer[32]; // [rsp+70h] [rbp+7h] BYREF

  v3 = 0LL;
  v12 = 0;
  FileTime = (FILETIME)(10000000 * (a2 + 0x2B6109100LL));
  *(_QWORD *)&SystemTime.wMonth = 0LL;
  *(_DWORD *)&SystemTime.wMinute = 0;
  SystemTime.wMilliseconds = 0;
  SystemTime.wYear = 0;
  FileTimeToSystemTime(&FileTime, &SystemTime);
  wSecond = SystemTime.wSecond;
  wMinute = SystemTime.wMinute;
  wHour = SystemTime.wHour;
  wDay = SystemTime.wDay;
  wMonth = SystemTime.wMonth;
  StringCchPrintfW(
    Buffer,
    0x1EuLL,
    L"%04d/%02d/%02d:%02d:%02d:%02d",
    SystemTime.wYear,
    wMonth,
    wDay,
    wHour,
    wMinute,
    wSecond);
  a1[3] = (void *)7;
  a1[2] = 0LL;
  *(_WORD *)a1 = 0;
  if ( Buffer[0] )
  {
    v4 = -1LL;
    do
      ++v4;
    while ( Buffer[v4] );
    v3 = v4;
  }
  std::wstring::assign(a1, (char *)Buffer, v3);
  return a1;
}
