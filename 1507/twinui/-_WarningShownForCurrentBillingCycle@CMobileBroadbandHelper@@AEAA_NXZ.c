/*
 * XREFs of ?_WarningShownForCurrentBillingCycle@CMobileBroadbandHelper@@AEAA_NXZ @ 0x180297A78
 * Callers:
 *     ?CheckMobileBroadbandStatus@CMobileBroadbandHelper@@QEAAXXZ @ 0x18010C11C (-CheckMobileBroadbandStatus@CMobileBroadbandHelper@@QEAAXXZ.c)
 * Callees:
 *     SHRegGetDWORDW @ 0x18005EF6C (SHRegGetDWORDW.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

char __fastcall CMobileBroadbandHelper::_WarningShownForCurrentBillingCycle(CMobileBroadbandHelper *this)
{
  char v1; // si
  int v3; // [rsp+20h] [rbp-48h] BYREF
  int v4; // [rsp+24h] [rbp-44h] BYREF
  _BYTE v5[8]; // [rsp+28h] [rbp-40h] BYREF
  _DWORD v6[4]; // [rsp+30h] [rbp-38h] BYREF
  _BYTE v7[16]; // [rsp+40h] [rbp-28h] BYREF

  v1 = 0;
  if ( (*(int (__fastcall **)(_QWORD, _BYTE *, _DWORD *, _BYTE *))(**((_QWORD **)this + 8) + 120LL))(
         *((_QWORD *)this + 8),
         v7,
         v6,
         v5) >= 0
    && v6[0]
    && SHRegGetDWORDW(
         HKEY_CURRENT_USER,
         (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\Launcher",
         (const WCHAR *)L"LastMobileBroadbandWarningDateLow",
         &v3) >= 0
    && SHRegGetDWORDW(
         HKEY_CURRENT_USER,
         (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\Launcher",
         (const WCHAR *)L"LastMobileBroadbandWarningDateHigh",
         &v4) >= 0
    && v6[1] == v3 )
  {
    return v6[2] == v4;
  }
  return v1;
}
