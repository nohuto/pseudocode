/*
 * XREFs of ?GetSettingValue@ContentDeliveryManagerSettings@CreativeFramework@@YAJPEBG0_NPEAK@Z @ 0x1805A87E0
 * Callers:
 *     ?GetBoolSetting@ContentDeliveryManagerSettings@CreativeFramework@@YAJPEBG0_NPEA_N@Z @ 0x1805A8774 (-GetBoolSetting@ContentDeliveryManagerSettings@CreativeFramework@@YAJPEBG0_NPEA_N@Z.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CreativeFramework::ContentDeliveryManagerSettings::GetSettingValue(
        CreativeFramework::ContentDeliveryManagerSettings *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        _DWORD *a4)
{
  LSTATUS ValueW; // eax
  unsigned int v6; // ebx
  DWORD v8; // [rsp+40h] [rbp-18h] BYREF
  int v9; // [rsp+44h] [rbp-14h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  *a4 = 0;
  v8 = 4;
  ValueW = RegGetValueW(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\ContentDeliveryManager\\SuggestedApps",
             a2,
             0x10u,
             0LL,
             &v9,
             &v8);
  v6 = ValueW;
  if ( ValueW > 0 )
    v6 = (unsigned __int16)ValueW | 0x80070000;
  if ( (v6 & 0x80000000) == 0 )
  {
    *a4 = v9;
  }
  else if ( v6 != -2147024894 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x2D,
      (__int64)"internal\\shell\\inc\\contentdeliverymanagersettings.h",
      (const char *)v6);
    return v6;
  }
  return 0LL;
}
