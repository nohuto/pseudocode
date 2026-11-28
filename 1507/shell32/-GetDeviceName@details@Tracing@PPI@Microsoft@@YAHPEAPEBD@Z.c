/*
 * XREFs of ?GetDeviceName@details@Tracing@PPI@Microsoft@@YAHPEAPEBD@Z @ 0x18055D948
 * Callers:
 *     ?InitPPITags@details@Tracing@PPI@Microsoft@@YAHPEAT_RTL_RUN_ONCE@@PEAXPEAPEAX@Z @ 0x18055DF80 (-InitPPITags@details@Tracing@PPI@Microsoft@@YAHPEAT_RTL_RUN_ONCE@@PEAXPEAPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     ?_InternalWrite@details@Tracing@PPI@Microsoft@@YAXJPEBD00ZZ @ 0x18055EB58 (-_InternalWrite@details@Tracing@PPI@Microsoft@@YAXJPEBD00ZZ.c)
 */

__int64 __fastcall Microsoft::PPI::Tracing::details::GetDeviceName(
        Microsoft::PPI::Tracing::details *this,
        const char **a2)
{
  unsigned int ComputerNameW; // ebx
  int v4; // eax
  signed int LastError; // eax
  __int64 result; // rax
  const char *phkResult; // [rsp+20h] [rbp-E0h]
  const char *phkResulta; // [rsp+20h] [rbp-E0h]
  const char *phkResultb; // [rsp+20h] [rbp-E0h]
  HKEY hKey; // [rsp+30h] [rbp-D0h] BYREF
  DWORD cbData; // [rsp+38h] [rbp-C8h] BYREF
  DWORD nSize; // [rsp+3Ch] [rbp-C4h] BYREF
  size_t PtNumOfCharConverted[2]; // [rsp+40h] [rbp-C0h] BYREF
  BYTE Data[2]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v15[526]; // [rsp+52h] [rbp-AEh] BYREF

  *(_WORD *)Data = 0;
  memset_0(v15, 0, 0x206uLL);
  cbData = 520;
  hKey = 0LL;
  ComputerNameW = 1;
  v4 = RegOpenKeyExW(
         HKEY_LOCAL_MACHINE,
         L"SYSTEM\\CurrentControlSet\\Services\\LanmanServer\\Parameters",
         0,
         0x20019u,
         &hKey);
  if ( v4 || (v4 = RegQueryValueExW(hKey, L"srvcomment", 0LL, 0LL, Data, &cbData)) != 0 )
  {
    if ( v4 > 0 )
      v4 = (unsigned __int16)v4 | 0x80070000;
    Microsoft::PPI::Tracing::details::_InternalWrite(
      (Microsoft::PPI::Tracing::details *)(unsigned int)v4,
      (int)"shell\\ppi\\common\\inc\\ppitracelogging.h(981) : Microsoft::PPI::Tracing::details::GetDeviceName",
      "HRESULT_FROM_WIN32(dwStatus)",
      "Computer Description not available",
      phkResult);
    nSize = 260;
    ComputerNameW = GetComputerNameW((LPWSTR)Data, &nSize);
    if ( !ComputerNameW )
    {
      LastError = GetLastError();
      if ( LastError > 0 )
        LastError = (unsigned __int16)LastError | 0x80070000;
      Microsoft::PPI::Tracing::details::_InternalWrite(
        (Microsoft::PPI::Tracing::details *)(unsigned int)LastError,
        (int)"shell\\ppi\\common\\inc\\ppitracelogging.h(989) : Microsoft::PPI::Tracing::details::GetDeviceName",
        "HRESULT_FROM_WIN32(dwStatus)",
        "GetComputerName failed",
        phkResulta);
    }
  }
  if ( hKey )
    RegCloseKey(hKey);
  PtNumOfCharConverted[0] = 0LL;
  if ( wcstombs_s(
         PtNumOfCharConverted,
         `Microsoft::PPI::Tracing::details::GetDeviceName'::`2'::DeviceName,
         0x104uLL,
         (const wchar_t *)Data,
         0xFFFFFFFFFFFFFFFFuLL) )
  {
    Microsoft::PPI::Tracing::details::_InternalWrite(
      (Microsoft::PPI::Tracing::details *)0x8000FFFFLL,
      (int)"shell\\ppi\\common\\inc\\ppitracelogging.h(1002) : Microsoft::PPI::Tracing::details::GetDeviceName",
      "E_UNEXPECTED",
      "Failed to convert Computer name to multi-byte.",
      phkResultb);
  }
  Microsoft::PPI::Tracing::details::_InternalWrite(
    0LL,
    (int)"shell\\ppi\\common\\inc\\ppitracelogging.h(1006) : Microsoft::PPI::Tracing::details::GetDeviceName",
    "S_OK",
    "Retrieved Device Name '%hs'",
    `Microsoft::PPI::Tracing::details::GetDeviceName'::`2'::DeviceName);
  result = ComputerNameW;
  *(_QWORD *)this = `Microsoft::PPI::Tracing::details::GetDeviceName'::`2'::DeviceName;
  return result;
}
