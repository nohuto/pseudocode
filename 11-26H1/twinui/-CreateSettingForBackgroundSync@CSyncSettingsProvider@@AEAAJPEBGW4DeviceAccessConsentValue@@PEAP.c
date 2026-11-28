/*
 * XREFs of ?CreateSettingForBackgroundSync@CSyncSettingsProvider@@AEAAJPEBGW4DeviceAccessConsentValue@@PEAPEAUIBooleanSetting@@@Z @ 0x1802E04B8
 * Callers:
 *     ?GetSettingsCollection@CSyncSettingsProvider@@UEAAJKPEBGPEAPEAUISettingsCollection@@@Z @ 0x1802E0630 (-GetSettingsCollection@CSyncSettingsProvider@@UEAAJKPEBGPEAPEAUISettingsCollection@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CSyncSettingsProvider::CreateSettingForBackgroundSync(__int64 a1, __int64 a2, int a3, _QWORD *a4)
{
  HRESULT v7; // ebx
  LPVOID v9; // [rsp+40h] [rbp+8h] BYREF

  *a4 = 0LL;
  v9 = 0LL;
  v7 = CoCreateInstance(&CLSID_BooleanSetting, 0LL, 1u, &GUID_18d72473_cd4a_411d_a73e_6b212cec6ca8, &v9);
  if ( v7 >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(LPVOID, __int64, __int64, __int64))(*(_QWORD *)v9 + 24LL))(v9, a2, a2, a2);
    if ( v7 >= 0 )
    {
      v7 = (*(__int64 (__fastcall **)(LPVOID, bool))(*(_QWORD *)v9 + 104LL))(v9, a3 == 1);
      if ( v7 >= 0 )
      {
        *a4 = v9;
        v9 = 0LL;
      }
    }
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v9);
  return (unsigned int)v7;
}
