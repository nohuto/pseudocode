/*
 * XREFs of ?GetSettingsCollection@CLockScreenSettingProvider@@UEAAJKPEBGPEAPEAUISettingsCollection@@@Z @ 0x18045BCB0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_LoadDescription@CLockScreenSettingProvider@@AEAAJPEAPEAG@Z @ 0x18045C070 (-_LoadDescription@CLockScreenSettingProvider@@AEAAJPEAPEAG@Z.c)
 *     ?_OnLockScreen@CLockScreenSettingProvider@@AEAAJPEBGPEAH@Z @ 0x18045C194 (-_OnLockScreen@CLockScreenSettingProvider@@AEAAJPEBGPEAH@Z.c)
 */

__int64 __fastcall CLockScreenSettingProvider::GetSettingsCollection(
        CLockScreenSettingProvider *this,
        __int64 a2,
        const unsigned __int16 *a3,
        struct ISettingsCollection **a4)
{
  HRESULT Description; // ebx
  CLockScreenSettingProvider *v7; // rcx
  CLockScreenSettingProvider *v8; // rcx
  struct ISettingsCollection *v9; // rax
  LPVOID ppv; // [rsp+30h] [rbp-10h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-8h] BYREF
  int v13; // [rsp+70h] [rbp+30h] BYREF
  LPVOID v14; // [rsp+78h] [rbp+38h] BYREF

  *a4 = 0LL;
  if ( a3 )
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    Description = CoCreateInstance(&CLSID_SettingsCollection, 0LL, 1u, &GUID_62948522_8857_4c63_9b85_8fff20128f6a, &ppv);
    if ( Description >= 0 )
    {
      v14 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
      Description = CoCreateInstance(&CLSID_BooleanSetting, 0LL, 1u, &GUID_18d72473_cd4a_411d_a73e_6b212cec6ca8, &v14);
      if ( Description >= 0 )
      {
        Description = CLockScreenSettingProvider::_LoadDescription(v7, (unsigned __int16 **)&pv);
        if ( Description >= 0 )
        {
          Description = (*(__int64 (__fastcall **)(LPVOID, const unsigned __int16 *, LPVOID))(*(_QWORD *)v14 + 24LL))(
                          v14,
                          a3,
                          pv);
          if ( Description >= 0 )
          {
            Description = CLockScreenSettingProvider::_OnLockScreen(v8, a3, &v13);
            if ( Description >= 0 )
            {
              Description = (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)v14 + 104LL))(v14, (unsigned int)v13);
              if ( Description >= 0 )
              {
                Description = (*(__int64 (__fastcall **)(LPVOID, __int64))(*(_QWORD *)v14 + 64LL))(v14, 1LL);
                if ( Description >= 0 )
                {
                  Description = (*(__int64 (__fastcall **)(LPVOID, LPVOID))(*(_QWORD *)ppv + 24LL))(ppv, v14);
                  if ( Description >= 0 )
                  {
                    v9 = (struct ISettingsCollection *)ppv;
                    ppv = 0LL;
                    *a4 = v9;
                  }
                }
              }
            }
          }
          CoTaskMemFree(pv);
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)Description;
}
