/*
 * XREFs of ?CreateSettingForModelCapability@CDeviceSettingsProvider@@AEAAJPEBG0W4DeviceAccessConsentValue@@PEAPEAUIBooleanSetting@@@Z
 * Callers:
 *     ?GetSettingsCollection@CDeviceSettingsProvider@@UEAAJKPEBGPEAPEAUISettingsCollection@@@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDeviceSettingsProvider::CreateSettingForModelCapability(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        _QWORD *a5)
{
  _QWORD *v5; // rdi
  HRESULT v8; // ebx
  LPVOID v10; // [rsp+50h] [rbp+18h] BYREF

  v5 = a5;
  v10 = 0LL;
  *a5 = 0LL;
  v8 = CoCreateInstance(&CLSID_BooleanSetting, 0LL, 1u, &GUID_18d72473_cd4a_411d_a73e_6b212cec6ca8, &v10);
  if ( v8 >= 0 )
  {
    v8 = (*(__int64 (__fastcall **)(LPVOID, __int64, __int64, __int64))(*(_QWORD *)v10 + 24LL))(v10, a2, a2, a2);
    if ( v8 >= 0 )
    {
      v8 = (*(__int64 (__fastcall **)(LPVOID, bool))(*(_QWORD *)v10 + 104LL))(v10, a4 == 1);
      if ( v8 >= 0 )
      {
        *v5 = v10;
        v10 = 0LL;
      }
    }
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v10);
  return (unsigned int)v8;
}
