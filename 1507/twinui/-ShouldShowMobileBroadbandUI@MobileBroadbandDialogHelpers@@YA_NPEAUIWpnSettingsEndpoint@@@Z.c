/*
 * XREFs of ?ShouldShowMobileBroadbandUI@MobileBroadbandDialogHelpers@@YA_NPEAUIWpnSettingsEndpoint@@@Z @ 0x1804527EC
 * Callers:
 *     ?_InitMobileBroadbandElements@CLauncherSettingsUI@@AEAAJXZ @ 0x180452CD4 (-_InitMobileBroadbandElements@CLauncherSettingsUI@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

char __fastcall MobileBroadbandDialogHelpers::ShouldShowMobileBroadbandUI(
        MobileBroadbandDialogHelpers *this,
        struct IWpnSettingsEndpoint *a2)
{
  int v2; // eax
  char v3; // cl
  _BYTE v5[8]; // [rsp+20h] [rbp-38h] BYREF
  _DWORD v6[4]; // [rsp+28h] [rbp-30h] BYREF
  _BYTE v7[16]; // [rsp+38h] [rbp-20h] BYREF

  v2 = (*(__int64 (__fastcall **)(MobileBroadbandDialogHelpers *, _BYTE *, _DWORD *, _BYTE *))(*(_QWORD *)this + 120LL))(
         this,
         v7,
         v6,
         v5);
  v3 = 0;
  if ( v2 >= 0 )
    return v6[0] != 0;
  return v3;
}
