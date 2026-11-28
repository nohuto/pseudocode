/*
 * XREFs of ?Initialize@CImmersiveSplashScreen@@UEAAJPEBGPEBUtagRECT@@@Z @ 0x18004F6E0
 * Callers:
 *     ?v_CreateSplashScreen@CImmersiveWindowFactory@@EEAAJW4SPLASHSCREEN_FLAGS@@PEAPEAUISplashScreen@@@Z @ 0x180075B30 (-v_CreateSplashScreen@CImmersiveWindowFactory@@EEAAJW4SPLASHSCREEN_FLAGS@@PEAPEAUISplashScreen@@.c)
 * Callees:
 *     ?IsShellExperienceAppId@CallerIdentity@@YA_NPEBG@Z @ 0x180050A48 (-IsShellExperienceAppId@CallerIdentity@@YA_NPEBG@Z.c)
 *     ?InternalRelease@?$ComPtr@UISplashScreen@@@WRL@Microsoft@@IEAAKXZ @ 0x18006182C (-InternalRelease@-$ComPtr@UISplashScreen@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CImmersiveSplashScreen::Initialize(void **this, const WCHAR *a2, const struct tagRECT *a3)
{
  HRESULT v5; // eax
  unsigned __int32 v6; // ebx
  HRESULT v7; // eax
  void *v8; // rdi
  HRESULT Service; // eax
  __int64 v11; // rdx
  __int64 v12; // rdx
  LPVOID *v13; // rsi
  HRESULT Instance; // eax
  int ppv; // [rsp+20h] [rbp-30h]
  int ppva; // [rsp+20h] [rbp-30h]
  void *ppvOut; // [rsp+30h] [rbp-20h] BYREF
  IUnknown *punk[3]; // [rsp+38h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  IUnknown *v20; // [rsp+88h] [rbp+38h] BYREF

  punk[1] = (IUnknown *)-2LL;
  if ( CallerIdentity::IsShellExperienceAppId(a2, (const unsigned __int16 *)a2) )
  {
    v13 = this + 5;
    Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(v13);
    Instance = CoCreateInstance(&CLSID_SplashScreenEvents, 0LL, 1u, &GUID_0e8c8da1_11b5_4fad_975a_14f51015e07a, v13);
    v6 = Instance;
    if ( Instance < 0 )
    {
      v12 = 71LL;
    }
    else
    {
      Instance = (*(__int64 (__fastcall **)(LPVOID))(*(_QWORD *)*v13 + 32LL))(*v13);
      v6 = Instance;
      if ( Instance >= 0 )
      {
        Instance = (*(__int64 (__fastcall **)(LPVOID))(*(_QWORD *)*v13 + 24LL))(*v13);
        v6 = Instance;
        if ( Instance >= 0 )
          return 0LL;
        v12 = 73LL;
      }
      else
      {
        v12 = 72LL;
      }
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v12,
      (unsigned int)"shell\\twinui\\splashscreen\\immersivesplash.cpp",
      (const char *)(unsigned int)Instance,
      ppva);
  }
  else
  {
    punk[0] = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(punk);
    v5 = CoCreateInstance(&CLSID_ImmersiveShell, 0LL, 4u, &GUID_6d5140c1_7436_11ce_8034_00aa006009fa, (LPVOID *)punk);
    v6 = v5;
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x35,
        (unsigned int)"shell\\twinui\\splashscreen\\immersivesplash.cpp",
        (const char *)(unsigned int)v5,
        ppv);
    }
    else
    {
      ppvOut = 0LL;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&ppvOut);
      v7 = IUnknown_QueryService(punk[0], &IID_IAppViewManager, &GUID_24fdf66c_aad4_4512_b94b_3480c0ffee84, &ppvOut);
      v6 = v7;
      if ( v7 < 0 )
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x39,
          (unsigned int)"shell\\twinui\\splashscreen\\immersivesplash.cpp",
          (const char *)(unsigned int)v7,
          ppv);
      }
      else
      {
        v20 = 0LL;
        v8 = ppvOut;
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v20);
        Service = (*(__int64 (__fastcall **)(void *, __int64, const WCHAR *))(*(_QWORD *)v8 + 56LL))(v8, 1LL, a2);
        v6 = Service;
        if ( Service < 0 )
        {
          v11 = 61LL;
        }
        else
        {
          Microsoft::WRL::ComPtr<ISplashScreen>::InternalRelease(this + 6);
          Service = IUnknown_QueryService(
                      v20,
                      &GUID_0e0da070_2224_4934_8090_041f7ff223eb,
                      &GUID_0e0da070_2224_4934_8090_041f7ff223eb,
                      this + 6);
          v6 = Service;
          if ( Service >= 0 )
          {
            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v20);
            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&ppvOut);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(punk);
            return 0LL;
          }
          v11 = 65LL;
        }
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)v11,
          (unsigned int)"shell\\twinui\\splashscreen\\immersivesplash.cpp",
          (const char *)(unsigned int)Service,
          (int)&v20);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v20);
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&ppvOut);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(punk);
  }
  return v6;
}
