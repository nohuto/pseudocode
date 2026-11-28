/*
 * XREFs of ?GetSettingsCollection@CNotificationsSettingProvider@@UEAAJKPEBGPEAPEAUISettingsCollection@@@Z @ 0x18045C910
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     Template_zd @ 0x18021BADC (Template_zd.c)
 *     ?_Initialize@CNotificationsSettingProvider@@AEAAJXZ @ 0x18045CDA8 (-_Initialize@CNotificationsSettingProvider@@AEAAJXZ.c)
 *     ?_LoadDescription@CNotificationsSettingProvider@@AEAAJPEAPEAG@Z @ 0x18045CE7C (-_LoadDescription@CNotificationsSettingProvider@@AEAAJPEAPEAG@Z.c)
 *     ?ParseDefaultBrowserImmersivAppUserModelId@@YAJPEBGPEAPEAG@Z @ 0x18053B6EC (-ParseDefaultBrowserImmersivAppUserModelId@@YAJPEBGPEAPEAG@Z.c)
 */

__int64 __fastcall CNotificationsSettingProvider::GetSettingsCollection(
        CNotificationsSettingProvider *this,
        __int64 a2,
        unsigned __int16 *a3,
        LPVOID *a4)
{
  unsigned __int16 *v5; // r14
  unsigned __int16 *v7; // r15
  HRESULT v8; // esi
  int v9; // eax
  CNotificationsSettingProvider *v10; // rcx
  __int64 v11; // rcx
  LPVOID v13; // [rsp+30h] [rbp-20h] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-18h] BYREF
  unsigned __int16 *v15; // [rsp+40h] [rbp-10h] BYREF
  unsigned __int16 *v16; // [rsp+48h] [rbp-8h] BYREF
  unsigned int v17; // [rsp+A0h] [rbp+50h] BYREF
  int v18; // [rsp+A8h] [rbp+58h] BYREF

  *a4 = 0LL;
  v5 = a3;
  v15 = 0LL;
  v17 = 0;
  v7 = 0LL;
  v18 = 0;
  ppv = 0LL;
  v13 = 0LL;
  v16 = 0LL;
  if ( a3 )
  {
    v9 = ParseDefaultBrowserImmersivAppUserModelId(a3, &v15);
    v7 = v15;
    v8 = v9;
    if ( v9 < 0 )
      v8 = 0;
    else
      v5 = v15;
    if ( v8 >= 0 )
    {
      v8 = CNotificationsSettingProvider::_Initialize((CNotificationsSettingProvider *)((char *)this - 24));
      if ( v8 >= 0 )
      {
        v8 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int16 *, __int64, unsigned int *))(**((_QWORD **)this + 3)
                                                                                            + 24LL))(
               *((_QWORD *)this + 3),
               v5,
               4LL,
               &v17);
        if ( v8 >= 0 )
        {
          if ( v8 == 1 )
            v8 = -2147024809;
          if ( v8 >= 0 )
          {
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
            v8 = CoCreateInstance(&CLSID_SettingsCollection, 0LL, 1u, &GUID_62948522_8857_4c63_9b85_8fff20128f6a, &ppv);
            if ( v8 >= 0 )
            {
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
              v8 = CoCreateInstance(&CLSID_BooleanSetting, 0LL, 1u, &GUID_18d72473_cd4a_411d_a73e_6b212cec6ca8, &v13);
              if ( v8 >= 0 )
              {
                v8 = CNotificationsSettingProvider::_LoadDescription(v10, &v16);
                if ( v8 >= 0 )
                {
                  v8 = (*(__int64 (__fastcall **)(LPVOID, unsigned __int16 *, unsigned __int16 *, unsigned __int16 *))(*(_QWORD *)v13 + 24LL))(
                         v13,
                         v5,
                         v16,
                         v16);
                  if ( v8 >= 0 )
                  {
                    v8 = (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)v13 + 104LL))(v13, v17);
                    if ( v8 >= 0 )
                    {
                      v8 = (*(__int64 (__fastcall **)(_QWORD, __int64, unsigned int *, int *))(**((_QWORD **)this + 3)
                                                                                             + 32LL))(
                             *((_QWORD *)this + 3),
                             4LL,
                             &v17,
                             &v18);
                      if ( v8 >= 0 )
                      {
                        v8 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, bool))(*(_QWORD *)v13 + 64LL))(
                               v13,
                               v17,
                               v18 != 0);
                        if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
                          Template_zd(v11, &Permissions_SettingEnabled, v5, v17 != 0);
                        if ( v8 >= 0 )
                        {
                          (*(void (__fastcall **)(LPVOID, LPVOID))(*(_QWORD *)ppv + 24LL))(ppv, v13);
                          *a4 = ppv;
                          ppv = 0LL;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  else
  {
    v8 = -2147024809;
  }
  CoTaskMemFree(v7);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)v8;
}
