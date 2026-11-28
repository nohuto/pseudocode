/*
 * XREFs of _ConvertTimeZone @ 0x1801FF884
 * Callers:
 *     _ConvertTimeHelper @ 0x1801FF7B8 (_ConvertTimeHelper.c)
 * Callees:
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800243AC (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?GetTZIForYear@CTimeZoneInformationCache_InitOnDemand@@QEAAQEAU_TIME_ZONE_INFORMATION@@GPEAU2@@Z @ 0x1801FF510 (-GetTZIForYear@CTimeZoneInformationCache_InitOnDemand@@QEAAQEAU_TIME_ZONE_INFORMATION@@GPEAU2@@Z.c)
 */

__int64 __fastcall ConvertTimeZone(LPSYSTEMTIME lpUniversalTime, __int16 a2, __int16 a3)
{
  unsigned int v4; // ebx
  int v5; // edx
  struct _TIME_ZONE_INFORMATION *TZIForYear; // rax
  BOOL v7; // eax
  struct _TIME_ZONE_INFORMATION *v8; // rax
  SYSTEMTIME UniversalTime; // [rsp+20h] [rbp-D8h] BYREF
  struct _TIME_ZONE_INFORMATION v11; // [rsp+30h] [rbp-C8h] BYREF

  v4 = 0;
  v5 = a2 & 0xFF00;
  if ( v5 == 256 && (a3 & 0xFF00) == 0x200 )
  {
    UniversalTime = *lpUniversalTime;
    TZIForYear = CTimeZoneInformationCache_InitOnDemand::GetTZIForYear(
                   (CTimeZoneInformationCache_InitOnDemand *)0xFF00,
                   (const struct std::nothrow_t *)UniversalTime.wYear,
                   &v11);
    v7 = SystemTimeToTzSpecificLocalTime(TZIForYear, &UniversalTime, lpUniversalTime);
  }
  else
  {
    if ( v5 != 512 || (a3 & 0xFF00) != 0x100 )
      return v4;
    UniversalTime = *lpUniversalTime;
    v8 = CTimeZoneInformationCache_InitOnDemand::GetTZIForYear(
           (CTimeZoneInformationCache_InitOnDemand *)0xFF00,
           (const struct std::nothrow_t *)UniversalTime.wYear,
           &v11);
    v7 = TzSpecificLocalTimeToSystemTime(v8, &UniversalTime, lpUniversalTime);
  }
  if ( !v7 )
    return (unsigned int)ResultFromKnownLastError();
  return v4;
}
