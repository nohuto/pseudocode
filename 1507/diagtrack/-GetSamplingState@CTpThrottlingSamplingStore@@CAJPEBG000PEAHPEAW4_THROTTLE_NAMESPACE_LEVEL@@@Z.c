/*
 * XREFs of ?GetSamplingState@CTpThrottlingSamplingStore@@CAJPEBG000PEAHPEAW4_THROTTLE_NAMESPACE_LEVEL@@@Z @ 0x1800D2000
 * Callers:
 *     ?GetThrottleState@CTpThrottlingSamplingStore@@SAJPEBG0000HPEAH1@Z @ 0x1800D1CF0 (-GetThrottleState@CTpThrottlingSamplingStore@@SAJPEBG0000HPEAH1@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

__int64 __fastcall CTpThrottlingSamplingStore::GetSamplingState(
        const unsigned __int16 *a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        int *a5)
{
  unsigned int v5; // edi
  HKEY v6; // rbx
  LPCWSTR *v7; // rsi
  unsigned int v8; // r14d
  LSTATUS v9; // eax
  __int64 Data; // [rsp+30h] [rbp-50h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-48h] BYREF
  DWORD cbData; // [rsp+40h] [rbp-40h] BYREF
  _QWORD v14[5]; // [rsp+48h] [rbp-38h] BYREF

  v5 = 0;
  cbData = 4;
  hKey = 0LL;
  v6 = HKEY_LOCAL_MACHINE;
  Data = 0LL;
  v14[0] = L"SOFTWARE\\Microsoft\\TelemetryClient\\SampleStore";
  v14[1] = a1;
  v14[2] = a2;
  v14[3] = a3;
  v14[4] = a4;
  if ( a5 )
  {
    *a5 = 0;
    v7 = (LPCWSTR *)v14;
    v8 = 0;
    while ( *v7 )
    {
      v9 = RegOpenKeyExW(v6, *v7, 0, 0x101u, &hKey);
      if ( v9 )
      {
        hKey = 0LL;
        if ( v9 != 2 )
        {
          v5 = (unsigned __int16)v9 | 0x80070000;
          if ( v9 <= 0 )
            v5 = v9;
        }
        break;
      }
      if ( v6 != HKEY_LOCAL_MACHINE )
        RegCloseKey(v6);
      v6 = hKey;
      ++v8;
      hKey = 0LL;
      ++v7;
      if ( v8 >= 5 )
        break;
    }
    if ( v6 != HKEY_LOCAL_MACHINE
      && !RegQueryValueExW(v6, L"SampledOut", 0LL, (LPDWORD)&Data + 1, (LPBYTE)&Data, &cbData)
      && HIDWORD(Data) == 4
      && cbData == 4
      && (_DWORD)Data )
    {
      *a5 = 1;
    }
    if ( v6 && v6 != HKEY_LOCAL_MACHINE )
      RegCloseKey(v6);
    if ( hKey )
      RegCloseKey(hKey);
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return v5;
}
