/*
 * XREFs of ?GetFileTime@CLauncherSettings@@QEBA?AU_FILETIME@@PEBGAEBU2@@Z @ 0x18027F07C
 * Callers:
 *     ?_GetDateRanges@CSubGroupInstallOrderSortDataExtractor@GridGrouping@@AEAAJPEAPEAV?$CCoSimpleArray@UDateRange@GridGrouping@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UDateRange@GridGrouping@@@@@@@Z @ 0x1802C3B10 (-_GetDateRanges@CSubGroupInstallOrderSortDataExtractor@GridGrouping@@AEAAJPEAPEAV-$CCoSimpleArra.c)
 * Callees:
 *     SHRegGetStringExW @ 0x180012058 (SHRegGetStringExW.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 */

struct _FILETIME __fastcall CLauncherSettings::GetFileTime(
        CLauncherSettings *this,
        unsigned __int16 *a2,
        const struct _FILETIME *a3,
        _QWORD *a4)
{
  _FILETIME FileTime; // [rsp+40h] [rbp-C0h] BYREF
  SYSTEMTIME SystemTime; // [rsp+48h] [rbp-B8h] BYREF
  wchar_t Buffer[264]; // [rsp+60h] [rbp-A0h] BYREF

  *(_QWORD *)a2 = *a4;
  if ( g_launcherSettings )
  {
    if ( SHRegGetStringExW(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\Grid",
           (const WCHAR *)L"GridInstallSort_CurrentTimeOverride",
           2u,
           Buffer,
           0x104u) >= 0 )
    {
      *(_QWORD *)&SystemTime.wYear = 0LL;
      *(_QWORD *)&SystemTime.wHour = 0LL;
      if ( swscanf_s(
             Buffer,
             L"%hd/%hd/%hd:%hd:%hd:%hd",
             &SystemTime,
             &SystemTime.wMonth,
             &SystemTime.wDay,
             &SystemTime.wHour,
             &SystemTime.wMinute,
             &SystemTime.wSecond) == 6 )
      {
        if ( SystemTimeToFileTime(&SystemTime, &FileTime) )
          *(_FILETIME *)a2 = FileTime;
      }
    }
  }
  return (struct _FILETIME)a2;
}
