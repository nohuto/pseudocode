/*
 * XREFs of ?GetSettingValue@ContentDeliveryManagerSettings@CreativeFramework@@YAJPEBG0_NPEAK@Z @ 0x180158188
 * Callers:
 *     ?GetBoolSetting@ContentDeliveryManagerSettings@CreativeFramework@@YAJPEBG0_NPEA_N@Z @ 0x18015811C (-GetBoolSetting@ContentDeliveryManagerSettings@CreativeFramework@@YAJPEBG0_NPEA_N@Z.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024428 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CreativeFramework::ContentDeliveryManagerSettings::GetSettingValue(
        CreativeFramework::ContentDeliveryManagerSettings *this,
        const WCHAR *a2,
        const unsigned __int16 *a3,
        _DWORD *a4)
{
  LSTATUS ValueW; // eax
  unsigned int v6; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  CreativeFramework::ContentDeliveryManagerSettings *v9; // [rsp+50h] [rbp+8h] BYREF
  DWORD v10; // [rsp+60h] [rbp+18h] BYREF

  v9 = this;
  *a4 = 0;
  v10 = 4;
  ValueW = RegGetValueW(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\ContentDeliveryManager",
             a2,
             0x10u,
             0LL,
             &v9,
             &v10);
  v6 = ValueW;
  if ( ValueW > 0 )
    v6 = (unsigned __int16)ValueW | 0x80070000;
  if ( (v6 & 0x80000000) == 0 )
  {
    *a4 = (_DWORD)v9;
  }
  else if ( v6 != -2147024894 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      45LL,
      (__int64)"internal\\shell\\inc\\contentdeliverymanagersettings.h",
      (const char *)v6);
    return v6;
  }
  return 0LL;
}
