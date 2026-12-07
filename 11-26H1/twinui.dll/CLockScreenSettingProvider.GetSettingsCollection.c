/*
 * XREFs of ?GetSettingsCollection@CLockScreenSettingProvider@@UEAAJKPEBGPEAPEAUISettingsCollection@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_LoadDescription@CLockScreenSettingProvider@@AEAAJPEAPEAG@Z
 *     ?_OnLockScreen@CLockScreenSettingProvider@@AEAAJPEBGPEAH@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CLockScreenSettingProvider::GetSettingsCollection(
        CLockScreenSettingProvider *this,
        __int64 a2,
        const unsigned __int16 *a3,
        LPVOID *a4)
{
  HRESULT Description; // ebx
  CLockScreenSettingProvider *v7; // rcx
  CLockScreenSettingProvider *v8; // rcx
  LPVOID ppv; // [rsp+30h] [rbp-10h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-8h] BYREF
  int v12; // [rsp+70h] [rbp+30h] BYREF
  LPVOID v13; // [rsp+78h] [rbp+38h] BYREF

  *a4 = 0LL;
  if ( a3 )
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
    Description = CoCreateInstance(&CLSID_SettingsCollection, 0LL, 1u, &GUID_62948522_8857_4c63_9b85_8fff20128f6a, &ppv);
    if ( Description >= 0 )
    {
      v13 = 0LL;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v13);
      Description = CoCreateInstance(&CLSID_BooleanSetting, 0LL, 1u, &GUID_18d72473_cd4a_411d_a73e_6b212cec6ca8, &v13);
      if ( Description >= 0 )
      {
        pv = 0LL;
        Description = CLockScreenSettingProvider::_LoadDescription(v7, (unsigned __int16 **)&pv);
        if ( Description >= 0 )
        {
          Description = (*(__int64 (__fastcall **)(LPVOID, const unsigned __int16 *, LPVOID))(*(_QWORD *)v13 + 24LL))(
                          v13,
                          a3,
                          pv);
          if ( Description >= 0 )
          {
            v12 = 0;
            Description = CLockScreenSettingProvider::_OnLockScreen(v8, a3, &v12);
            if ( Description >= 0 )
            {
              Description = (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)v13 + 104LL))(v13, (unsigned int)v12);
              if ( Description >= 0 )
              {
                Description = (*(__int64 (__fastcall **)(LPVOID, __int64))(*(_QWORD *)v13 + 64LL))(v13, 1LL);
                if ( Description >= 0 )
                {
                  Description = (*(__int64 (__fastcall **)(LPVOID, LPVOID))(*(_QWORD *)ppv + 24LL))(ppv, v13);
                  if ( Description >= 0 )
                  {
                    *a4 = ppv;
                    ppv = 0LL;
                  }
                }
              }
            }
          }
          CoTaskMemFree(pv);
        }
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v13);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)Description;
}
