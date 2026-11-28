/*
 * XREFs of ?Throttle@CTpThrottlingSamplingStore@@SAJPEBG0000KH@Z @ 0x1800D2170
 * Callers:
 *     ?Throttle@CTpNamespaceTree@@UEAAJKPEBG@Z @ 0x1800CC450 (-Throttle@CTpNamespaceTree@@UEAAJKPEBG@Z.c)
 * Callees:
 *     ?Copy@CString@@QEAAJPEBG@Z @ 0x1800CF6BC (-Copy@CString@@QEAAJPEBG@Z.c)
 *     ?Append@CString@@QEAAJPEBG@Z @ 0x1800CF854 (-Append@CString@@QEAAJPEBG@Z.c)
 *     ?UnInitialize@CString@@QEAAXH@Z @ 0x1800CFF68 (-UnInitialize@CString@@QEAAXH@Z.c)
 *     ?GetThrottleState@CTpThrottlingSamplingStore@@SAJPEBG0000HPEAH1@Z @ 0x1800D1CF0 (-GetThrottleState@CTpThrottlingSamplingStore@@SAJPEBG0000HPEAH1@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CTpThrottlingSamplingStore::Throttle(
        const unsigned __int16 *a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        LPCWSTR lpValueName,
        unsigned int a6,
        enum _THROTTLE_NAMESPACE_LEVEL *a7)
{
  int v11; // ecx
  int ThrottleState; // ebx
  const WCHAR *v13; // rsi
  int v14; // r14d
  LSTATUS v15; // eax
  enum _THROTTLE_NAMESPACE_LEVEL *samDesired; // [rsp+30h] [rbp-59h]
  int v18; // [rsp+58h] [rbp-31h] BYREF
  LPCWSTR lpSubKey[2]; // [rsp+60h] [rbp-29h] BYREF
  BYTE Data[8]; // [rsp+70h] [rbp-19h] BYREF
  DWORD dwDisposition; // [rsp+78h] [rbp-11h] BYREF
  HKEY hKey; // [rsp+80h] [rbp-9h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+88h] [rbp-1h] BYREF
  int v24; // [rsp+90h] [rbp+7h] BYREF
  __int64 v25; // [rsp+98h] [rbp+Fh]
  __int64 v26; // [rsp+A0h] [rbp+17h]

  v26 = -2LL;
  lpSubKey[0] = 0LL;
  lpSubKey[1] = 0LL;
  hKey = 0LL;
  *(_QWORD *)Data = 0LL;
  SystemTimeAsFileTime = 0LL;
  v25 = 1LL;
  dwDisposition = 0;
  v11 = 0;
  v18 = 0;
  v24 = 0;
  if ( a6 != -1 && a6 - 1 > 0x3E7 )
  {
    ThrottleState = -2147024809;
    goto LABEL_40;
  }
  v13 = lpValueName;
  if ( &v18 )
  {
    LODWORD(samDesired) = (_DWORD)a7;
    ThrottleState = CTpThrottlingSamplingStore::GetThrottleState(a1, a2, a3, a4, lpValueName, samDesired, &v18, &v24);
    v11 = v18;
  }
  else
  {
    ThrottleState = -2147024809;
  }
  if ( ThrottleState < 0 )
    goto LABEL_40;
  if ( v11 )
    goto LABEL_40;
  ThrottleState = CString::Copy((CString *)lpSubKey, (char *)L"SOFTWARE\\Microsoft\\TelemetryClient\\ThrottleStore");
  if ( ThrottleState < 0 )
    goto LABEL_40;
  if ( a1 )
  {
    ThrottleState = CString::Append((CString *)lpSubKey, L"\\");
    if ( ThrottleState < 0 )
      goto LABEL_40;
    ThrottleState = CString::Append((CString *)lpSubKey, a1);
    if ( ThrottleState < 0 )
      goto LABEL_40;
  }
  if ( a2 )
  {
    ThrottleState = CString::Append((CString *)lpSubKey, L"\\");
    if ( ThrottleState < 0 )
      goto LABEL_40;
    ThrottleState = CString::Append((CString *)lpSubKey, a2);
    if ( ThrottleState < 0 )
      goto LABEL_40;
  }
  if ( a3 )
  {
    ThrottleState = CString::Append((CString *)lpSubKey, L"\\");
    if ( ThrottleState < 0 )
      goto LABEL_40;
    ThrottleState = CString::Append((CString *)lpSubKey, a3);
    if ( ThrottleState < 0 )
      goto LABEL_40;
  }
  if ( a4 )
  {
    ThrottleState = CString::Append((CString *)lpSubKey, L"\\");
    if ( ThrottleState < 0 )
      goto LABEL_40;
    ThrottleState = CString::Append((CString *)lpSubKey, a4);
    if ( ThrottleState < 0 )
      goto LABEL_40;
  }
  if ( lpValueName )
  {
    v14 = 0;
  }
  else
  {
    v13 = L"ThrottleExpiryTime";
    v14 = v25;
  }
  if ( a6 == -1 )
  {
    *(_QWORD *)Data = -1LL;
  }
  else
  {
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    if ( !is_mul_ok(a6, 0xC92A69C000uLL)
      || *(_QWORD *)&SystemTimeAsFileTime + 864000000000LL * (unsigned __int64)a6 < *(_QWORD *)&SystemTimeAsFileTime )
    {
      ThrottleState = -2147024362;
      *(_QWORD *)Data = -1LL;
      goto LABEL_40;
    }
    *(_QWORD *)Data = *(_QWORD *)&SystemTimeAsFileTime + 864000000000LL * a6;
    ThrottleState = 0;
  }
  v15 = RegCreateKeyExW(
          (HKEY)(((_DWORD)a7 != 0) - 0x7FFFFFFFLL),
          lpSubKey[0],
          0,
          0LL,
          0,
          0xF013Fu,
          0LL,
          &hKey,
          &dwDisposition);
  if ( v15
    || v14 && dwDisposition == 2 && (v15 = RegDeleteTreeW(hKey, 0LL)) != 0
    || (v15 = RegSetValueExW(hKey, v13, 0, 0xBu, Data, 8u)) != 0 )
  {
    ThrottleState = (unsigned __int16)v15 | 0x80070000;
    if ( v15 <= 0 )
      ThrottleState = v15;
  }
LABEL_40:
  if ( hKey )
    RegCloseKey(hKey);
  CString::UnInitialize((void **)lpSubKey, 1);
  return (unsigned int)ThrottleState;
}
