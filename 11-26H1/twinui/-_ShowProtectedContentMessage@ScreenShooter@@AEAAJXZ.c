/*
 * XREFs of ?_ShowProtectedContentMessage@ScreenShooter@@AEAAJXZ @ 0x1801264C8
 * Callers:
 *     ?TakeWindowScreenshot@ScreenShooter@@UEAAJPEAUHWND__@@PEBGH@Z @ 0x180125740 (-TakeWindowScreenshot@ScreenShooter@@UEAAJPEAUHWND__@@PEBGH@Z.c)
 *     ?TakeWindowScreenshotBlocking@ScreenShooter@@UEAAJPEBGPEAUHWND__@@@Z @ 0x1801258F0 (-TakeWindowScreenshotBlocking@ScreenShooter@@UEAAJPEBGPEAUHWND__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18001A480 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001D8D4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x180123EDC (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     ?GetProtectedContentMessage@ScreenShooter@@SAJPEAPEAG@Z @ 0x180124174 (-GetProtectedContentMessage@ScreenShooter@@SAJPEAPEAG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall ScreenShooter::_ShowProtectedContentMessage(ScreenShooter *this)
{
  HRESULT ProtectedContentMessage; // ebx
  LPVOID v2; // rbx
  __int64 (__fastcall *v3)(LPVOID, __int64 *); // rdi
  __int64 v4; // r8
  __int64 v5; // rsi
  HRESULT v6; // eax
  __int64 v7; // r8
  const unsigned __int16 *v8; // rdi
  HRESULT v9; // eax
  unsigned __int16 *v11; // [rsp+30h] [rbp-50h] BYREF
  unsigned __int16 *v12; // [rsp+38h] [rbp-48h] BYREF
  __int64 v13; // [rsp+40h] [rbp-40h]
  __int64 v14; // [rsp+48h] [rbp-38h]
  _QWORD v15[3]; // [rsp+50h] [rbp-30h] BYREF
  _QWORD v16[3]; // [rsp+68h] [rbp-18h] BYREF
  ScreenShooter *v17; // [rsp+B0h] [rbp+30h] BYREF
  unsigned __int16 *v18; // [rsp+B8h] [rbp+38h] BYREF
  __int64 v19; // [rsp+C0h] [rbp+40h] BYREF
  LPVOID ppv; // [rsp+C8h] [rbp+48h] BYREF

  v17 = this;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  ProtectedContentMessage = CoCreateInstance(
                              &CLSID_PopupWindowFactory,
                              0LL,
                              1u,
                              &GUID_6a0017fe_df25_46eb_8a96_38df889cb5b1,
                              &ppv);
  if ( ProtectedContentMessage >= 0 )
  {
    v2 = ppv;
    v19 = 0LL;
    v3 = *(__int64 (__fastcall **)(LPVOID, __int64 *))(*(_QWORD *)ppv + 80LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v19);
    ProtectedContentMessage = v3(v2, &v19);
    if ( ProtectedContentMessage >= 0 )
    {
      v12 = 0LL;
      v13 = 0LL;
      v14 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v12);
      v13 = -1LL;
      v14 = -1LL;
      ProtectedContentMessage = ScreenShooter::GetProtectedContentMessage(&v12);
      if ( ProtectedContentMessage >= 0 )
      {
        memset(v16, 0, sizeof(v16));
        v5 = 0LL;
        v18 = 0LL;
        ProtectedContentMessage = -2147467259;
        LOWORD(v17) = 0;
        if ( Windows::Internal::ResourceString::FindAndSize(
               (HINSTANCE)&_ImageBase,
               0x1BD3u,
               v4,
               (const unsigned __int16 **)&v18,
               (unsigned __int16 *)&v17) )
        {
          v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                 (__int64)v16,
                 (__int64)v18,
                 (unsigned __int16)v17);
          v5 = v16[0];
          ProtectedContentMessage = v6;
        }
        if ( ProtectedContentMessage >= 0 )
        {
          v18 = 0LL;
          ProtectedContentMessage = DirectUI::RichText::Create(0LL, 0LL, (struct DirectUI::Element **)&v18);
          if ( ProtectedContentMessage >= 0 )
          {
            memset(v15, 0, sizeof(v15));
            v8 = 0LL;
            v11 = 0LL;
            ProtectedContentMessage = -2147467259;
            LOWORD(v17) = 0;
            if ( Windows::Internal::ResourceString::FindAndSize(
                   (HINSTANCE)&_ImageBase,
                   0x1BD1u,
                   v7,
                   (const unsigned __int16 **)&v11,
                   (unsigned __int16 *)&v17) )
            {
              v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                     (__int64)v15,
                     (__int64)v11,
                     (unsigned __int16)v17);
              v8 = (const unsigned __int16 *)v15[0];
              ProtectedContentMessage = v9;
            }
            if ( ProtectedContentMessage < 0
              || (DirectUI::Element::SetAccessible((DirectUI::Element *)v18, 1),
                  DirectUI::Element::SetID((DirectUI::Element *)v18, L"ModalDialogElement"),
                  ProtectedContentMessage = DirectUI::Element::SetFont((DirectUI::Element *)v18, v8),
                  ProtectedContentMessage < 0)
              || (ProtectedContentMessage = DirectUI::Element::SetContentString((DirectUI::Element *)v18, v12),
                  ProtectedContentMessage < 0)
              || (ProtectedContentMessage = (*(__int64 (__fastcall **)(__int64, unsigned __int16 *))(*(_QWORD *)v19 + 352LL))(
                                              v19,
                                              v18),
                  ProtectedContentMessage < 0) )
            {
              DirectUI::Element::Destroy((DirectUI::Element *)v18, 1);
            }
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v15);
            if ( ProtectedContentMessage >= 0 )
            {
              ProtectedContentMessage = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v19 + 32LL))(v19, v5);
              if ( ProtectedContentMessage >= 0 )
                ProtectedContentMessage = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v19 + 272LL))(v19);
            }
          }
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v16);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v12);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v19);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)ProtectedContentMessage;
}
