/*
 * XREFs of SetSystemTimeZone @ 0x180200DCC
 * Callers:
 *     ?_SetTimeZone@CTimeZoneLogicSingleton@@AEAAJPEBG_N@Z @ 0x1800EA13C (-_SetTimeZone@CTimeZoneLogicSingleton@@AEAAJPEBG_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     memset_0 @ 0x18000D464 (memset_0.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800421D8 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     GetOfficialTimeZoneName @ 0x180200234 (GetOfficialTimeZoneName.c)
 *     GetTimeZoneKey @ 0x18020041C (GetTimeZoneKey.c)
 *     GetTimeZonesRoot @ 0x180200450 (GetTimeZonesRoot.c)
 *     StripDSTOFFSuffix @ 0x1802005B4 (StripDSTOFFSuffix.c)
 *     DoesTimeZoneUseDst @ 0x18020064C (DoesTimeZoneUseDst.c)
 *     GetNonStandardIndirectStringWithFallbackToLegacy @ 0x180200734 (GetNonStandardIndirectStringWithFallbackToLegacy.c)
 *     GetRTZIForYearInLocalTime @ 0x180200798 (GetRTZIForYearInLocalTime.c)
 *     GetStandardIndirectStringWithFallbackToLegacy @ 0x180200848 (GetStandardIndirectStringWithFallbackToLegacy.c)
 *     GetTimeZoneInfo @ 0x180200A60 (GetTimeZoneInfo.c)
 */

__int64 __fastcall SetSystemTimeZone(unsigned __int16 *a1)
{
  int TimeZoneInfo; // ebx
  size_t *v3; // r8
  signed int LastError; // eax
  __int64 v6; // [rsp+28h] [rbp-E0h] BYREF
  HKEY hKey; // [rsp+30h] [rbp-D8h] BYREF
  LONG v8; // [rsp+38h] [rbp-D0h] BYREF
  LONG v9; // [rsp+3Ch] [rbp-CCh]
  LONG v10; // [rsp+40h] [rbp-C8h]
  __m128i v11[2]; // [rsp+44h] [rbp-C4h]
  _SYSTEMTIME SystemTime; // [rsp+68h] [rbp-A0h] BYREF
  DYNAMIC_TIME_ZONE_INFORMATION TimeZoneInformation; // [rsp+78h] [rbp-90h] BYREF
  unsigned __int16 v14; // [rsp+228h] [rbp+120h] BYREF
  _BYTE v15[254]; // [rsp+22Ah] [rbp+122h] BYREF
  unsigned __int16 v16; // [rsp+328h] [rbp+220h] BYREF
  _BYTE v17[254]; // [rsp+32Ah] [rbp+222h] BYREF

  TimeZoneInfo = -2147024809;
  if ( a1 )
  {
    if ( *a1 )
    {
      v14 = 0;
      memset_0(v15, 0, sizeof(v15));
      TimeZoneInfo = GetTimeZoneInfo(a1, (size_t)&SystemTime, v3);
      if ( TimeZoneInfo >= 0 )
      {
        if ( *(_DWORD *)&SystemTime.wDayOfWeek )
          TimeZoneInfo = -2147220984;
        if ( TimeZoneInfo >= 0 )
        {
          v16 = 0;
          memset_0(v17, 0, sizeof(v17));
          TimeZoneInfo = StripDSTOFFSuffix((char *)a1, (char *)&v16, 0x80u, &v6);
          if ( TimeZoneInfo >= 0 )
          {
            TimeZoneInfo = GetTimeZonesRoot((HKEY *)&SystemTime);
            if ( TimeZoneInfo >= 0 )
            {
              TimeZoneInfo = GetOfficialTimeZoneName(*(__int64 *)&SystemTime.wYear, (__int64)&v16, &v14);
              if ( TimeZoneInfo >= 0 )
              {
                TimeZoneInfo = GetTimeZoneKey(*(HKEY *)&SystemTime.wYear, (const WCHAR *)&v14, &hKey);
                if ( TimeZoneInfo >= 0 )
                {
                  StringCchCopyW((char *)TimeZoneInformation.TimeZoneKeyName, 128LL, (char *)&v14);
                  TimeZoneInfo = GetStandardIndirectStringWithFallbackToLegacy(
                                   hKey,
                                   (unsigned __int16 *)TimeZoneInformation.StandardName);
                  if ( TimeZoneInfo >= 0 )
                  {
                    TimeZoneInfo = GetNonStandardIndirectStringWithFallbackToLegacy(
                                     hKey,
                                     (unsigned __int16 *)TimeZoneInformation.DaylightName);
                    if ( TimeZoneInfo >= 0 )
                    {
                      GetLocalTime(&SystemTime);
                      TimeZoneInfo = GetRTZIForYearInLocalTime(hKey, SystemTime.wYear, (__int64)&v8);
                      if ( TimeZoneInfo >= 0 )
                      {
                        TimeZoneInformation.Bias = v8;
                        TimeZoneInformation.DaylightBias = v10;
                        TimeZoneInformation.StandardBias = v9;
                        TimeZoneInformation.StandardDate = (SYSTEMTIME)v11[0];
                        TimeZoneInformation.DynamicDaylightTimeDisabled = 0;
                        TimeZoneInformation.DaylightDate = (SYSTEMTIME)v11[1];
                        if ( !(unsigned __int16)_mm_extract_epi16(v11[0], 1) )
                        {
                          TimeZoneInformation.DaylightBias = v9;
                          TimeZoneInformation.DaylightDate = (SYSTEMTIME)v11[0];
                        }
                        if ( !(_DWORD)v6 )
                          goto LABEL_20;
                        TimeZoneInfo = DoesTimeZoneUseDst(&v14, (BOOL *)&v6, 0LL);
                        if ( TimeZoneInfo >= 0 )
                        {
                          if ( (_DWORD)v6 )
                          {
                            memset(&TimeZoneInformation.StandardDate, 0, 20);
                            memset(&TimeZoneInformation.DaylightDate, 0, 20);
                            StringCchCopyW(
                              (char *)TimeZoneInformation.DaylightName,
                              32LL,
                              (char *)TimeZoneInformation.StandardName);
                            TimeZoneInformation.DynamicDaylightTimeDisabled = 1;
                          }
LABEL_20:
                          if ( !SetDynamicTimeZoneInformation(&TimeZoneInformation) )
                          {
                            LastError = GetLastError();
                            TimeZoneInfo = LastError;
                            if ( LastError > 0 )
                              TimeZoneInfo = (unsigned __int16)LastError | 0x80070000;
                          }
                        }
                      }
                    }
                  }
                  RegCloseKey(hKey);
                }
              }
            }
          }
        }
      }
    }
  }
  return (unsigned int)TimeZoneInfo;
}
