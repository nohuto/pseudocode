/*
 * XREFs of ?_EnsureDevice@CSwitchThumbnailDeviceManager@@AEAAJXZ @ 0x1800C512C
 * Callers:
 *     ?CreateFactoryForWindow@CSwitchThumbnailDeviceManager@@UEAAJPEAUHWND__@@W4DCOMPOSITION_BITMAP_INTERPOLATION_MODE@@PEAPEAUISwitchThumbnailFactory@@@Z @ 0x180092EF0 (-CreateFactoryForWindow@CSwitchThumbnailDeviceManager@@UEAAJPEAUHWND__@@W4DCOMPOSITION_BITMAP_IN.c)
 *     ?RuntimeClassInitialize@CSwitchThumbnailDeviceManager@@QEAAJW4ThumbnailDeviceManagerFlags@@@Z @ 0x1800C5508 (-RuntimeClassInitialize@CSwitchThumbnailDeviceManager@@QEAAJW4ThumbnailDeviceManagerFlags@@@Z.c)
 * Callees:
 *     IsBiDiLocale @ 0x180052E70 (IsBiDiLocale.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_LoadPVLInfo@CSwitchThumbnailDeviceManager@@AEAAJXZ @ 0x1800C4F90 (-_LoadPVLInfo@CSwitchThumbnailDeviceManager@@AEAAJXZ.c)
 *     ??$MakeAndInitialize@VCDCompThumbnailTimerEventHandler@@UIUIAnimationTimerEventHandler@@@Details@WRL@Microsoft@@YAJPEAPEAUIUIAnimationTimerEventHandler@@@Z @ 0x1800F0650 (--$MakeAndInitialize@VCDCompThumbnailTimerEventHandler@@UIUIAnimationTimerEventHandler@@@Details.c)
 *     ?InternalRelease@?$ComPtr@UIUIAnimationTimerEventHandler@@@WRL@Microsoft@@IEAAKXZ @ 0x1800F06F0 (-InternalRelease@-$ComPtr@UIUIAnimationTimerEventHandler@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$As@UIDXGIDevice@@@?$ComPtr@UID3D11Device@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIDXGIDevice@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800F26DC (--$As@UIDXGIDevice@@@-$ComPtr@UID3D11Device@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIDXGID.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_DestroyDevice@CSwitchThumbnailDeviceManager@@AEAAXXZ @ 0x180243238 (-_DestroyDevice@CSwitchThumbnailDeviceManager@@AEAAXXZ.c)
 */

__int64 __fastcall CSwitchThumbnailDeviceManager::_EnsureDevice(CSwitchThumbnailDeviceManager *this)
{
  __int64 *v1; // r12
  HRESULT Device2; // r14d
  void *v5; // rdi
  _QWORD *v6; // r12
  LANGID ThreadUILanguage; // ax
  __int64 v8[3]; // [rsp+50h] [rbp-18h] BYREF
  __int64 pvParam; // [rsp+B0h] [rbp+48h] BYREF
  __int64 pFeatureLevel; // [rsp+B8h] [rbp+50h] BYREF
  void *ppIFactory; // [rsp+C0h] [rbp+58h] BYREF
  ID3D11Device *ppDevice; // [rsp+C8h] [rbp+60h] BYREF

  v1 = (__int64 *)((char *)this + 80);
  Device2 = 0;
  if ( *((_QWORD *)this + 10) )
  {
    LODWORD(pvParam) = 0;
    pFeatureLevel = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&pFeatureLevel);
    if ( (**(int (__fastcall ***)(__int64, GUID *, __int64 *))*v1)(
           *v1,
           &GUID_c37ea93a_e7aa_450d_b16f_9746cb0407f3,
           &pFeatureLevel) >= 0 )
      (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)pFeatureLevel + 208LL))(pFeatureLevel, &pvParam);
    if ( !(_DWORD)pvParam )
      CSwitchThumbnailDeviceManager::_DestroyDevice(this);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&pFeatureLevel);
  }
  if ( !*((_DWORD *)this + 44) )
  {
    LODWORD(pvParam) = 0;
    SystemParametersInfoW(0x1042u, 0, &pvParam, 0);
    *((_BYTE *)this + 208) = (_DWORD)pvParam != 0;
  }
  if ( !*v1 )
  {
    ppDevice = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppDevice);
    Device2 = D3D11CreateDevice(
                0LL,
                D3D_DRIVER_TYPE_HARDWARE,
                0LL,
                0x20u,
                0LL,
                0,
                7u,
                &ppDevice,
                (D3D_FEATURE_LEVEL *)&pFeatureLevel,
                0LL);
    if ( Device2 == -2005270523 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppDevice);
      Device2 = D3D11CreateDevice(
                  0LL,
                  D3D_DRIVER_TYPE_WARP,
                  0LL,
                  0x20u,
                  0LL,
                  0,
                  7u,
                  &ppDevice,
                  (D3D_FEATURE_LEVEL *)&pFeatureLevel,
                  0LL);
    }
    if ( Device2 >= 0 )
    {
      v8[0] = 0LL;
      Device2 = Microsoft::WRL::ComPtr<ID3D11Device>::As<IDXGIDevice>(&ppDevice, v8);
      if ( Device2 >= 0 )
      {
        ppIFactory = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppIFactory);
        Device2 = D2D1CreateFactory(
                    D2D1_FACTORY_TYPE_SINGLE_THREADED,
                    &GUID_94f81a73_9212_4376_9c58_b16a3a0d3992,
                    0LL,
                    &ppIFactory);
        if ( Device2 >= 0 )
        {
          v5 = ppIFactory;
          pvParam = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&pvParam);
          Device2 = (*(__int64 (__fastcall **)(void *, __int64, __int64 *))(*(_QWORD *)v5 + 136LL))(v5, v8[0], &pvParam);
          if ( Device2 >= 0 )
          {
            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v1);
            Device2 = DCompositionCreateDevice2(pvParam, &GUID_d14b6158_c3fa_4bce_9c1f_b61d8665eab0, v1);
            if ( Device2 >= 0 )
            {
              Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 11);
              Device2 = CoCreateInstance(
                          &CLSID_UIAnimationManager2,
                          0LL,
                          1u,
                          &GUID_d8b6f7d4_4109_4d3f_acee_879926968cb1,
                          (LPVOID *)this + 11);
              if ( Device2 >= 0 )
              {
                Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 13);
                Device2 = CoCreateInstance(
                            &CLSID_UIAnimationTransitionLibrary2,
                            0LL,
                            1u,
                            &GUID_03cfae53_9580_4ee3_b363_2ece51b4af6a,
                            (LPVOID *)this + 13);
              }
            }
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&pvParam);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppIFactory);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v8);
      if ( Device2 >= 0 )
      {
        v6 = (_QWORD *)((char *)this + 96);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 12);
        Device2 = CoCreateInstance(
                    &CLSID_UIAnimationTimer,
                    0LL,
                    1u,
                    &GUID_6b0efad1_a053_41d6_9085_33a689144665,
                    (LPVOID *)this + 12);
        if ( Device2 >= 0 )
        {
          ppIFactory = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppIFactory);
          Device2 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, void **))this + 11))(
                      *((_QWORD *)this + 11),
                      &GUID_195509b7_5d5e_4e3e_b278_ee3759b367ad,
                      &ppIFactory);
          if ( Device2 >= 0 )
          {
            Device2 = (*(__int64 (__fastcall **)(_QWORD, void *, __int64))(*(_QWORD *)*v6 + 24LL))(*v6, ppIFactory, 1LL);
            if ( Device2 >= 0 )
            {
              pvParam = 0LL;
              Microsoft::WRL::ComPtr<IUIAnimationTimerEventHandler>::InternalRelease(&pvParam);
              Device2 = Microsoft::WRL::Details::MakeAndInitialize<CDCompThumbnailTimerEventHandler,IUIAnimationTimerEventHandler>(&pvParam);
              if ( Device2 >= 0 )
                Device2 = (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v6 + 32LL))(*v6, pvParam);
              Microsoft::WRL::ComPtr<IUIAnimationTimerEventHandler>::InternalRelease(&pvParam);
            }
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppIFactory);
        }
      }
    }
    ThreadUILanguage = GetThreadUILanguage();
    *((_BYTE *)this + 210) = (unsigned int)IsBiDiLocale(ThreadUILanguage) != 0;
    if ( Device2 >= 0 )
    {
      Device2 = CSwitchThumbnailDeviceManager::_LoadPVLInfo(this);
      if ( Device2 >= 0 )
      {
        LODWORD(pvParam) = 0;
        LODWORD(ppIFactory) = 4;
        RegGetValueW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\Switcher",
          L"AllowSlowAnimations",
          0x10u,
          0LL,
          &pvParam,
          (LPDWORD)&ppIFactory);
        *((_BYTE *)this + 209) = (_DWORD)pvParam != 0;
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppDevice);
  }
  return (unsigned int)Device2;
}
