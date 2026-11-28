/*
 * XREFs of ?ConvertISO8601StringToLocalizedString@CEnrollmentHelper@WorkplaceHandlers@SystemSettings@@SAJQEBGPEAPEAG@Z @ 0x180175B78
 * Callers:
 *     ?GetOmadmValue@CEnrollmentHelper@WorkplaceHandlers@SystemSettings@@SAJK@Z @ 0x180175DA0 (-GetOmadmValue@CEnrollmentHelper@WorkplaceHandlers@SystemSettings@@SAJK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024428 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32PreRelease@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800CBB08 (-Return_Win32PreRelease@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 */

__int64 __fastcall SystemSettings::WorkplaceHandlers::CEnrollmentHelper::ConvertISO8601StringToLocalizedString(
        const unsigned __int16 *a1,
        unsigned __int16 **a2)
{
  unsigned int v3; // ebx
  __int64 v4; // rdx
  unsigned __int64 v5; // r9
  int v7; // eax
  signed int LastError; // eax
  signed int v9; // eax
  unsigned int v10; // eax
  __int64 v11; // rdx
  __int64 v12; // rdi
  __int64 v13; // rbx
  HANDLE ProcessHeap; // rax
  unsigned __int16 *v15; // rax
  _BYTE v16[8]; // [rsp+40h] [rbp-C0h] BYREF
  SYSTEMTIME Date; // [rsp+48h] [rbp-B8h] BYREF
  wchar_t DateStr[264]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR TimeStr[264]; // [rsp+270h] [rbp+170h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+4A8h] [rbp+3A8h]

  if ( !a1 )
  {
    v3 = -2147024809;
    v4 = 270LL;
LABEL_3:
    v5 = v3;
LABEL_4:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      v4,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\enrollmenthelper.cpp",
      (const char *)v5);
    return v3;
  }
  v7 = ISO8601StringToSystemTime(a1, 1LL, &Date, v16);
  v3 = v7;
  if ( v7 < 0 )
  {
    v5 = (unsigned int)v7;
    v4 = 276LL;
    goto LABEL_4;
  }
  if ( !GetDateFormatEx(0LL, 0x40u, &Date, 0LL, (LPWSTR)DateStr, 260, 0LL) )
  {
    LastError = GetLastError();
    v3 = LastError;
    if ( LastError > 0 )
      v3 = (unsigned __int16)LastError | 0x80070000;
    if ( (v3 & 0x80000000) == 0 )
      return v3;
    v4 = 277LL;
    goto LABEL_3;
  }
  if ( !GetTimeFormatEx(0LL, 0, &Date, 0LL, TimeStr, 260) )
  {
    v9 = GetLastError();
    v3 = v9;
    if ( v9 > 0 )
      v3 = (unsigned __int16)v9 | 0x80070000;
    if ( (v3 & 0x80000000) == 0 )
      return v3;
    v4 = 278LL;
    goto LABEL_3;
  }
  v10 = wcscat_s(DateStr, 0x104uLL, L" ");
  if ( v10 )
  {
    v11 = 279LL;
    return wil::details::in1diag3::Return_Win32PreRelease(
             retaddr,
             v11,
             (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\enrollmenthelper.cpp",
             (const char *)v10);
  }
  v10 = wcscat_s(DateStr, 0x104uLL, (const wchar_t *)TimeStr);
  if ( v10 )
  {
    v11 = 280LL;
    return wil::details::in1diag3::Return_Win32PreRelease(
             retaddr,
             v11,
             (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\enrollmenthelper.cpp",
             (const char *)v10);
  }
  v12 = -1LL;
  v13 = -1LL;
  do
    ++v13;
  while ( DateStr[v13] );
  ProcessHeap = GetProcessHeap();
  v15 = (unsigned __int16 *)HeapAlloc(ProcessHeap, 8u, 2 * v13 + 2);
  *a2 = v15;
  if ( !v15 )
  {
    v3 = -2147024882;
    v4 = 282LL;
    goto LABEL_3;
  }
  do
    ++v12;
  while ( DateStr[v12] );
  v10 = wcscpy_s(v15, v12 + 1, DateStr);
  if ( v10 )
  {
    v11 = 283LL;
    return wil::details::in1diag3::Return_Win32PreRelease(
             retaddr,
             v11,
             (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\enrollmenthelper.cpp",
             (const char *)v10);
  }
  return 0LL;
}
