/*
 * XREFs of UtcToTzTime @ 0x18020117C
 * Callers:
 *     GetCurrentTzObservanceInfo @ 0x1802006B8 (GetCurrentTzObservanceInfo.c)
 * Callees:
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     memset_0 @ 0x18000D464 (memset_0.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800421D8 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ExtractTimeZoneId @ 0x1801FFD20 (ExtractTimeZoneId.c)
 *     GetObservanceInfoAtUtcTime @ 0x1802000F0 (GetObservanceInfoAtUtcTime.c)
 *     GetTimeZoneKey @ 0x18020041C (GetTimeZoneKey.c)
 *     GetTimeZonesRoot @ 0x180200450 (GetTimeZonesRoot.c)
 *     StringCchCatW @ 0x180201058 (StringCchCatW.c)
 *     StringCchLengthW @ 0x180201118 (StringCchLengthW.c)
 */

__int64 __fastcall UtcToTzTime(unsigned __int16 *a1, SYSTEMTIME *lpSystemTime, _OWORD *a3)
{
  _OWORD *v3; // rdi
  int TimeZonesRoot; // ebx
  size_t v7; // rdx
  size_t *v8; // r8
  __int64 v9; // rsi
  unsigned __int16 *v10; // rax
  __int128 v11; // xmm1
  __int128 v12; // xmm0
  __int128 v13; // xmm1
  __int128 v14; // xmm0
  __int128 v15; // xmm1
  __int128 v16; // xmm0
  __int128 v17; // xmm1
  __int128 v18; // xmm0
  int v19; // eax
  int v21; // [rsp+30h] [rbp-D0h] BYREF
  FILETIME v22; // [rsp+38h] [rbp-C8h] BYREF
  HKEY hKey; // [rsp+40h] [rbp-C0h] BYREF
  _FILETIME FileTime; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int16 v25; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v26[254]; // [rsp+52h] [rbp-AEh] BYREF
  _SYSTEMTIME SystemTime; // [rsp+150h] [rbp+50h] BYREF
  _DWORD v28[4]; // [rsp+160h] [rbp+60h] BYREF
  wchar_t pszDest; // [rsp+170h] [rbp+70h] BYREF
  _BYTE v30[254]; // [rsp+172h] [rbp+72h] BYREF

  v3 = a3;
  TimeZonesRoot = -2147024809;
  if ( a3 )
  {
    memset_0(a3, 0, 0x114uLL);
    if ( StringCchLengthW(a1, v7, v8) >= 0 )
    {
      if ( lpSystemTime )
      {
        if ( SystemTimeToFileTime(lpSystemTime, &FileTime) )
        {
          pszDest = 0;
          memset_0(v30, 0, sizeof(v30));
          TimeZonesRoot = ExtractTimeZoneId(a1, &pszDest, 128, &v21);
          if ( TimeZonesRoot >= 0 )
          {
            TimeZonesRoot = GetTimeZonesRoot((HKEY *)&v22);
            if ( TimeZonesRoot >= 0 )
            {
              TimeZonesRoot = GetTimeZoneKey(*(HKEY *)&v22, (const WCHAR *)&pszDest, &hKey);
              if ( TimeZonesRoot >= 0 )
              {
                v25 = 0;
                memset_0(v26, 0, 0x112uLL);
                TimeZonesRoot = GetObservanceInfoAtUtcTime(hKey, lpSystemTime, v21, v28, 0LL);
                RegCloseKey(hKey);
                if ( TimeZonesRoot >= 0 )
                {
                  v9 = 2LL;
                  if ( (v21 & 2) != 0 )
                    TimeZonesRoot = StringCchCatW(&pszDest, 0x80uLL, (STRSAFE_LPCWSTR)L"_dstoff");
                  if ( TimeZonesRoot >= 0 )
                  {
                    TimeZonesRoot = StringCchCopyW((char *)&v25, 128LL, (char *)&pszDest);
                    if ( TimeZonesRoot >= 0 )
                    {
                      v22 = (FILETIME)(*(_QWORD *)&FileTime + -600000000LL * v28[0]);
                      if ( FileTimeToSystemTime(&v22, &SystemTime) )
                      {
                        v10 = &v25;
                        do
                        {
                          v11 = *((_OWORD *)v10 + 1);
                          *v3 = *(_OWORD *)v10;
                          v12 = *((_OWORD *)v10 + 2);
                          v3[1] = v11;
                          v13 = *((_OWORD *)v10 + 3);
                          v3[2] = v12;
                          v14 = *((_OWORD *)v10 + 4);
                          v3[3] = v13;
                          v15 = *((_OWORD *)v10 + 5);
                          v3[4] = v14;
                          v16 = *((_OWORD *)v10 + 6);
                          v3[5] = v15;
                          v17 = *((_OWORD *)v10 + 7);
                          v10 += 64;
                          v3[6] = v16;
                          v3 += 8;
                          *(v3 - 1) = v17;
                          --v9;
                        }
                        while ( v9 );
                        v18 = *(_OWORD *)v10;
                        v19 = *((_DWORD *)v10 + 4);
                        *v3 = v18;
                        *((_DWORD *)v3 + 4) = v19;
                      }
                      else
                      {
                        return (unsigned int)-2147467259;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return (unsigned int)TimeZonesRoot;
}
