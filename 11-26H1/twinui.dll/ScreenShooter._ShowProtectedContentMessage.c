/*
 * XREFs of ?_ShowProtectedContentMessage@ScreenShooter@@AEAAJXZ
 * Callers:
 *     ?TakeWindowScreenshot@ScreenShooter@@UEAAJPEAUHWND__@@PEBGH@Z
 *     ?TakeWindowScreenshotBlocking@ScreenShooter@@UEAAJPEBGPEAUHWND__@@@Z
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z
 *     ?GetProtectedContentMessage@ScreenShooter@@SAJPEAPEAG@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall ScreenShooter::_ShowProtectedContentMessage(ScreenShooter *this)
{
  int ProtectedContentMessage; // ebx
  LPVOID v2; // rbx
  __int64 (__fastcall *v3)(LPVOID, __int64 *); // rdi
  __int64 v4; // r8
  LPVOID v5; // rsi
  int v6; // eax
  __int64 v7; // r8
  LPVOID v8; // rdi
  __int64 v9; // rdx
  int v10; // eax
  unsigned __int16 *v12; // [rsp+30h] [rbp-50h] BYREF
  unsigned __int16 *v13; // [rsp+38h] [rbp-48h] BYREF
  __int64 v14; // [rsp+40h] [rbp-40h]
  __int64 v15; // [rsp+48h] [rbp-38h]
  LPVOID v16[3]; // [rsp+50h] [rbp-30h] BYREF
  LPVOID v17[3]; // [rsp+68h] [rbp-18h] BYREF
  ScreenShooter *v18; // [rsp+B0h] [rbp+30h] BYREF
  unsigned __int16 *v19; // [rsp+B8h] [rbp+38h] BYREF
  __int64 v20; // [rsp+C0h] [rbp+40h] BYREF
  LPVOID ppv; // [rsp+C8h] [rbp+48h] BYREF

  v18 = this;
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
    v20 = 0LL;
    v3 = *(__int64 (__fastcall **)(LPVOID, __int64 *))(*(_QWORD *)ppv + 80LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v20);
    ProtectedContentMessage = v3(v2, &v20);
    if ( ProtectedContentMessage >= 0 )
    {
      v13 = 0LL;
      v14 = 0LL;
      v15 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
      v14 = -1LL;
      v15 = -1LL;
      ProtectedContentMessage = ScreenShooter::GetProtectedContentMessage(&v13);
      if ( ProtectedContentMessage >= 0 )
      {
        memset(v17, 0, sizeof(v17));
        v5 = 0LL;
        v19 = 0LL;
        ProtectedContentMessage = -2147467259;
        LOWORD(v18) = 0;
        if ( Windows::Internal::ResourceString::FindAndSize(
               (HINSTANCE)&_ImageBase,
               0x1BD3u,
               v4,
               (const unsigned __int16 **)&v19,
               (unsigned __int16 *)&v18) )
        {
          v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                 v17,
                 (__int64)v19,
                 (IRawElementProviderSimple *)(unsigned __int16)v18);
          v5 = v17[0];
          ProtectedContentMessage = v6;
        }
        if ( ProtectedContentMessage >= 0 )
        {
          v19 = 0LL;
          ProtectedContentMessage = DirectUI::RichText::Create(0LL, 0LL, (__int64)&v19);
          if ( ProtectedContentMessage >= 0 )
          {
            memset(v16, 0, sizeof(v16));
            v8 = 0LL;
            v12 = 0LL;
            ProtectedContentMessage = -2147467259;
            LOWORD(v18) = 0;
            if ( Windows::Internal::ResourceString::FindAndSize(
                   (HINSTANCE)&_ImageBase,
                   0x1BD1u,
                   v7,
                   (const unsigned __int16 **)&v12,
                   (unsigned __int16 *)&v18) )
            {
              v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                      v16,
                      (__int64)v12,
                      (IRawElementProviderSimple *)(unsigned __int16)v18);
              v8 = v16[0];
              ProtectedContentMessage = v10;
            }
            if ( ProtectedContentMessage < 0
              || (LOBYTE(v9) = 1,
                  DirectUI::Element::SetAccessible((__int64)v19, v9),
                  DirectUI::Element::SetID((__int64)v19, (__int64)L"ModalDialogElement"),
                  ProtectedContentMessage = DirectUI::Element::SetFont((__int64)v19, (__int64)v8),
                  ProtectedContentMessage < 0)
              || (ProtectedContentMessage = DirectUI::Element::SetContentString((__int64)v19, (__int64)v13),
                  ProtectedContentMessage < 0)
              || (ProtectedContentMessage = (*(__int64 (__fastcall **)(__int64, unsigned __int16 *))(*(_QWORD *)v20 + 352LL))(
                                              v20,
                                              v19),
                  ProtectedContentMessage < 0) )
            {
              LOBYTE(v9) = 1;
              DirectUI::Element::Destroy((__int64)v19, v9);
            }
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v16);
            if ( ProtectedContentMessage >= 0 )
            {
              ProtectedContentMessage = (*(__int64 (__fastcall **)(__int64, LPVOID))(*(_QWORD *)v20 + 32LL))(v20, v5);
              if ( ProtectedContentMessage >= 0 )
              {
                ProtectedContentMessage = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v20 + 272LL))(v20);
              }
            }
          }
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v17);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v20);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)ProtectedContentMessage;
}
