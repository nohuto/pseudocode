/*
 * XREFs of ?IsSoftLandingFollowUIAEnabled@@YA_NXZ @ 0x1804B0DA0
 * Callers:
 *     ?_UpdatePositionForUIAutomationChange@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJPEAUIUIAutomation@@@Z @ 0x1804B42FC (-_UpdatePositionForUIAutomationChange@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEA.c)
 * Callees:
 *     <none>
 */

__int64 IsSoftLandingFollowUIAEnabled(void)
{
  int v0; // ecx
  __int64 result; // rax
  DWORD v2; // [rsp+50h] [rbp+8h] BYREF
  DWORD v3; // [rsp+58h] [rbp+10h] BYREF
  int v4; // [rsp+60h] [rbp+18h] BYREF

  v0 = dword_180732088;
  if ( dword_180732088 )
  {
LABEL_7:
    result = 1LL;
    if ( v0 == 1 )
      return result;
    return 0LL;
  }
  v3 = 0;
  v2 = 4;
  if ( RegGetValueW(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\FlightedFeatures",
         L"SoftLandingFollowUIA",
         0x10010u,
         &v3,
         &v4,
         &v2) )
  {
    v0 = 2;
    dword_180732088 = 2;
    goto LABEL_7;
  }
  result = 1LL;
  if ( v4 == 1 )
  {
    dword_180732088 = 1;
    return result;
  }
  dword_180732088 = 2;
  return 0LL;
}
