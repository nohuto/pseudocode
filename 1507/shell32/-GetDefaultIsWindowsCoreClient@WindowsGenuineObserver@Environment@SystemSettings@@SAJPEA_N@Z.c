/*
 * XREFs of ?GetDefaultIsWindowsCoreClient@WindowsGenuineObserver@Environment@SystemSettings@@SAJPEA_N@Z @ 0x1805704C0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     SHRegGetStringExW @ 0x1800B28F0 (SHRegGetStringExW.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall SystemSettings::Environment::WindowsGenuineObserver::GetDefaultIsWindowsCoreClient(bool *a1)
{
  LSTATUS String; // eax
  unsigned int v3; // ebx
  __int128 v5; // [rsp+30h] [rbp-D0h] BYREF
  int v6; // [rsp+40h] [rbp-C0h]
  _OWORD v7[5]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v8; // [rsp+A0h] [rbp-60h]
  wchar_t v9; // [rsp+A8h] [rbp-58h]
  wchar_t Str[264]; // [rsp+B0h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2D8h] [rbp+1D8h]

  v7[0] = *(_OWORD *)L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion";
  v7[2] = *(_OWORD *)L"ft\\Windows NT\\CurrentVersion";
  v7[1] = *(_OWORD *)L"\\Microsoft\\Windows NT\\CurrentVersion";
  v9 = aSoftwareMicros_83[44];
  v7[4] = *(_OWORD *)L"rrentVersion";
  v6 = *(_DWORD *)L"D";
  v7[3] = *(_OWORD *)L"ws NT\\CurrentVersion";
  *a1 = 0;
  v5 = *(_OWORD *)L"EditionID";
  v8 = *(_QWORD *)L"sion";
  String = SHRegGetStringExW(HKEY_LOCAL_MACHINE, (const WCHAR *)v7, (const WCHAR *)&v5, 2u, Str, 0x104u);
  v3 = String;
  if ( String >= 0 )
  {
    if ( wcsstr(Str, L"Core") )
      *a1 = 1;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x29,
      (__int64)"shell\\systemsettingsthreshold\\settingsenvironment\\windowsgenuineobserver.cpp",
      (const char *)(unsigned int)String);
    return v3;
  }
}
