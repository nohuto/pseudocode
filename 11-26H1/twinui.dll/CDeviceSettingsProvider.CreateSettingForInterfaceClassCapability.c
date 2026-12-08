/*
 * XREFs of ?CreateSettingForInterfaceClassCapability@CDeviceSettingsProvider@@AEAAJPEBG0W4DeviceAccessConsentValue@@PEAPEAUIBooleanSetting@@@Z
 * Callers:
 *     ?GetSettingsCollection@CDeviceSettingsProvider@@UEAAJKPEBGPEAPEAUISettingsCollection@@@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDeviceSettingsProvider::CreateSettingForInterfaceClassCapability(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        LPVOID *a5)
{
  HRESULT v8; // ebx
  LPVOID v9; // rcx
  unsigned int v11; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-C8h] BYREF
  LPVOID v13; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR Buffer[264]; // [rsp+50h] [rbp-B0h] BYREF

  ppv = 0LL;
  *a5 = 0LL;
  v8 = CoCreateInstance(&CLSID_BooleanSetting, 0LL, 1u, &GUID_18d72473_cd4a_411d_a73e_6b212cec6ca8, &ppv);
  if ( v8 >= 0 )
  {
    v8 = (*(__int64 (__fastcall **)(LPVOID, __int64, __int64, __int64))(*(_QWORD *)ppv + 24LL))(ppv, a2, a2, a2);
    if ( v8 >= 0 )
    {
      if ( (unsigned int)_o__wcsicmp((__int64)L"{BFA794E4-F964-4FDB-90F6-51056BFE4B44}", a3) )
      {
        v8 = (*(__int64 (__fastcall **)(LPVOID, bool))(*(_QWORD *)ppv + 104LL))(ppv, a4 == 1);
      }
      else
      {
        v11 = 0;
        SHRegGetDWORD(
          HKEY_LOCAL_MACHINE,
          L"Software\\Policies\\Microsoft\\Windows\\LocationAndSensors",
          L"DisableLocation",
          &v11);
        if ( !v11 )
        {
          SHRegGetDWORD(
            HKEY_CURRENT_USER,
            L"Software\\Policies\\Microsoft\\Windows\\LocationAndSensors",
            L"DisableLocation",
            &v11);
        }
        v13 = 0LL;
        if ( CoCreateInstance(
               &GUID_08d9dfdf_c6f7_404a_a20f_66eec0a609cd,
               0LL,
               4u,
               &GUID_3d0423b1_bbd4_4c4a_8f20_da15228e0f3d,
               &v13) < 0
          || (*(int (__fastcall **)(LPVOID))(*(_QWORD *)v13 + 24LL))(v13) < 0 )
        {
          v8 = (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 104LL))(ppv, 0LL);
          (*(void (__fastcall **)(LPVOID, _QWORD, bool))(*(_QWORD *)ppv + 64LL))(ppv, 0LL, v11 == 1);
          if ( !v11 && LoadStringW((HINSTANCE)&_ImageBase, 0x15C8u, Buffer, 260) )
          {
            (*(void (__fastcall **)(LPVOID, WCHAR *))(*(_QWORD *)ppv + 80LL))(ppv, Buffer);
          }
        }
        else
        {
          v8 = (*(__int64 (__fastcall **)(LPVOID, bool))(*(_QWORD *)ppv + 104LL))(ppv, a4 == 1);
        }
        v9 = v13;
        if ( v13 )
        {
          v13 = 0LL;
          (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v9 + 16LL))(v9);
        }
      }
      if ( v8 >= 0 )
      {
        *a5 = ppv;
        ppv = 0LL;
      }
    }
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)v8;
}
