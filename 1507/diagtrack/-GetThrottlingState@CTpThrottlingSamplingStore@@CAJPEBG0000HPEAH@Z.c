/*
 * XREFs of ?GetThrottlingState@CTpThrottlingSamplingStore@@CAJPEBG0000HPEAH@Z @ 0x1800D1D90
 * Callers:
 *     ?GetThrottleState@CTpThrottlingSamplingStore@@SAJPEBG0000HPEAH1@Z @ 0x1800D1CF0 (-GetThrottleState@CTpThrottlingSamplingStore@@SAJPEBG0000HPEAH1@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

__int64 __fastcall CTpThrottlingSamplingStore::GetThrottlingState(
        const unsigned __int16 *a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        LPCWSTR lpValueName,
        int a6,
        int *a7)
{
  unsigned int v7; // r14d
  unsigned int v8; // esi
  int v9; // r15d
  LPCWSTR *v10; // r12
  __int64 v11; // rdi
  HKEY v12; // rbx
  LSTATUS v13; // eax
  DWORD cbData; // [rsp+30h] [rbp-61h] BYREF
  DWORD Type; // [rsp+34h] [rbp-5Dh] BYREF
  BYTE v17[8]; // [rsp+38h] [rbp-59h] BYREF
  HKEY hKey; // [rsp+40h] [rbp-51h] BYREF
  BYTE Data[8]; // [rsp+48h] [rbp-49h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+50h] [rbp-41h] BYREF
  int *v21; // [rsp+58h] [rbp-39h]
  _QWORD v22[5]; // [rsp+60h] [rbp-31h] BYREF

  v7 = 0;
  v8 = 0;
  v21 = a7;
  v9 = 0;
  SystemTimeAsFileTime = 0LL;
  *(_QWORD *)v17 = 0LL;
  hKey = 0LL;
  Type = 0;
  *(_QWORD *)Data = 0LL;
  cbData = 8;
  v22[0] = L"SOFTWARE\\Microsoft\\TelemetryClient\\ThrottleStore";
  v22[1] = a1;
  v22[2] = a2;
  v22[3] = a3;
  v22[4] = a4;
  if ( !a7 )
    return (unsigned int)-2147024809;
  *a7 = 0;
  v10 = (LPCWSTR *)v22;
  v11 = (a6 != 0) - 0x7FFFFFFFLL;
  v12 = (HKEY)v11;
  while ( *v10 )
  {
    v13 = RegOpenKeyExW(v12, *v10, 0, 0x103u, &hKey);
    if ( v13 )
    {
      hKey = 0LL;
      if ( v13 != 2 )
      {
        v8 = (unsigned __int16)v13 | 0x80070000;
        if ( v13 <= 0 )
          v8 = v13;
      }
      break;
    }
    if ( (HKEY)v11 != v12 )
      RegCloseKey(v12);
    v12 = hKey;
    hKey = 0LL;
    if ( v7 == 4 )
      v9 = 1;
    ++v7;
    ++v10;
    if ( v7 >= 5 )
      break;
  }
  if ( (HKEY)v11 != v12 )
  {
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    *(_FILETIME *)v17 = SystemTimeAsFileTime;
    if ( v9
      && lpValueName
      && !RegQueryValueExW(v12, lpValueName, 0LL, &Type, Data, &cbData)
      && Type == 11
      && cbData == 8 )
    {
      if ( *(_QWORD *)Data != -1LL && *(_QWORD *)v17 >= *(_QWORD *)Data )
      {
        RegDeleteValueW(v12, lpValueName);
        goto LABEL_31;
      }
    }
    else
    {
      cbData = 8;
      if ( RegQueryValueExW(v12, L"ThrottleExpiryTime", 0LL, &Type, Data, &cbData) || Type != 11 || cbData != 8 )
        goto LABEL_31;
      if ( *(_QWORD *)Data != -1LL && *(_QWORD *)v17 >= *(_QWORD *)Data )
      {
        RegDeleteTreeW(v12, (LPCWSTR)&psz);
        goto LABEL_31;
      }
    }
    *v21 = 1;
    RegSetValueExW(v12, L"AccessTime", 0, 0xBu, v17, 8u);
  }
LABEL_31:
  if ( v12 && (HKEY)v11 != v12 )
    RegCloseKey(v12);
  if ( hKey )
    RegCloseKey(hKey);
  return v8;
}
