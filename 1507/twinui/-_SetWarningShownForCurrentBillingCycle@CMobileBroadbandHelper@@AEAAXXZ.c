/*
 * XREFs of ?_SetWarningShownForCurrentBillingCycle@CMobileBroadbandHelper@@AEAAXXZ @ 0x18029794C
 * Callers:
 *     ?ShowWarningDialog@CMobileBroadbandHelper@@QEAAJXZ @ 0x18029754C (-ShowWarningDialog@CMobileBroadbandHelper@@QEAAJXZ.c)
 * Callees:
 *     SHRegSetDWORDW @ 0x180136A38 (SHRegSetDWORDW.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CMobileBroadbandHelper::_SetWarningShownForCurrentBillingCycle(CMobileBroadbandHelper *this)
{
  _BYTE v1[8]; // [rsp+20h] [rbp-38h] BYREF
  _DWORD v2[4]; // [rsp+28h] [rbp-30h] BYREF
  _BYTE v3[16]; // [rsp+38h] [rbp-20h] BYREF

  if ( (*(int (__fastcall **)(_QWORD, _BYTE *, _DWORD *, _BYTE *))(**((_QWORD **)this + 8) + 120LL))(
         *((_QWORD *)this + 8),
         v3,
         v2,
         v1) >= 0 )
  {
    if ( v2[0] )
    {
      SHRegSetDWORDW(
        HKEY_CURRENT_USER,
        (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\Launcher",
        (const WCHAR *)L"LastMobileBroadbandWarningDateLow",
        v2[1]);
      SHRegSetDWORDW(
        HKEY_CURRENT_USER,
        (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\Launcher",
        (const WCHAR *)L"LastMobileBroadbandWarningDatehigh",
        v2[2]);
    }
  }
}
