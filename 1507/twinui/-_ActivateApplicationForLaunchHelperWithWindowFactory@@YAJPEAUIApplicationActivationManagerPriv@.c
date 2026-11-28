/*
 * XREFs of ?_ActivateApplicationForLaunchHelperWithWindowFactory@@YAJPEAUIApplicationActivationManagerPriv@@PEBG11W4ACTIVATEOPTIONSINTERNAL@@PEAUHMONITOR__@@PEAUICoreWindowFactory@Core@UI@Windows@@PEAK@Z @ 0x180051B44
 * Callers:
 *     ?_ActivateApplicationForLaunchHelper@@YAJPEAUIApplicationActivationManagerPriv@@PEBG11W4ACTIVATEOPTIONSINTERNAL@@PEAUISplashScreen@@PEAUHMONITOR__@@PEAK@Z @ 0x1800524EC (-_ActivateApplicationForLaunchHelper@@YAJPEAUIApplicationActivationManagerPriv@@PEBG11W4ACTIVATE.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18004B724 (-InternalRelease@-$ComPtr@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@@WRL@Microso.c)
 *     ??$MakeAndInitialize@VCLaunchToMonitor@@V1@AEAPEAUHMONITOR__@@@Details@WRL@Microsoft@@YAJPEAPEAVCLaunchToMonitor@@AEAPEAUHMONITOR__@@@Z @ 0x18004F24C (--$MakeAndInitialize@VCLaunchToMonitor@@V1@AEAPEAUHMONITOR__@@@Details@WRL@Microsoft@@YAJPEAPEAV.c)
 *     ?InternalRelease@?$ComPtr@VCLaunchToMonitor@@@WRL@Microsoft@@IEAAKXZ @ 0x18004F31C (-InternalRelease@-$ComPtr@VCLaunchToMonitor@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z @ 0x180051148 (-ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x180051D38 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ??$?0$0P@@StringReference@Internal@Windows@@QEAA@AEAY0P@$$CBG@Z @ 0x180051DCC (--$-0$0P@@StringReference@Internal@Windows@@QEAA@AEAY0P@$$CBG@Z.c)
 *     ??$_MakeAndInitializeOnSTAThread@VCLaunchActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@V_lambda_3f5428058b3cad5a4837dea121a8353f_@@@ComTaskPool@Internal@Windows@@CAJW4TaskOptions@12@KPEAPEAUIActivatedEventArgs@Activation@ApplicationModel@2@AEBV_lambda_3f5428058b3cad5a4837dea121a8353f_@@@Z @ 0x180051E74 (--$_MakeAndInitializeOnSTAThread@VCLaunchActivatedEventArgs@@UIActivatedEventArgs@Activation@App.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall _ActivateApplicationForLaunchHelperWithWindowFactory(
        IUnknown *a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        unsigned __int16 *a4,
        int a5,
        __int64 a6,
        __int64 a7,
        _DWORD *a8)
{
  _DWORD *v8; // r12
  int v13; // eax
  const unsigned __int16 *v14; // rdx
  __int64 v15; // rdx
  __int64 v16; // rcx
  volatile int *v17; // rdx
  HRESULT v18; // edi
  IUnknown *v19; // rbx
  int v20; // eax
  CLaunchActivatedEventArgs *v21; // r14
  __int64 v22; // rsi
  CLaunchActivatedEventArgs *v24; // [rsp+40h] [rbp-C0h] BYREF
  IUnknown *punkSite[2]; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int16 *v26; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v27; // [rsp+60h] [rbp-A0h]
  __int64 v28; // [rsp+68h] [rbp-98h]
  __int64 v29; // [rsp+70h] [rbp-90h]
  __int64 v30; // [rsp+78h] [rbp-88h] BYREF
  __int64 v31; // [rsp+80h] [rbp-80h] BYREF
  _QWORD v32[4]; // [rsp+88h] [rbp-78h] BYREF
  _QWORD v33[4]; // [rsp+A8h] [rbp-58h] BYREF
  _QWORD v34[4]; // [rsp+C8h] [rbp-38h] BYREF
  HSTRING string; // [rsp+E8h] [rbp-18h] BYREF

  v8 = a8;
  v29 = a7;
  v26 = 0LL;
  v27 = 0LL;
  *a8 = 0;
  v28 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v26);
  v27 = -1LL;
  v28 = -1LL;
  v13 = ParseAppUserModelId(a4, 0LL, &v26);
  v24 = 0LL;
  v14 = (const unsigned __int16 *)&pszStr1;
  if ( v13 >= 0 )
    a4 = v26;
  if ( a3 )
    v14 = a3;
  Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v32, v14);
  Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v34, a4);
  v30 = v32[0];
  v31 = v34[0];
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::IActivatedEventArgs>::InternalRelease(&v24);
  punkSite[0] = (IUnknown *)&v30;
  punkSite[1] = (IUnknown *)&v31;
  v18 = Windows::Internal::ComTaskPool::_MakeAndInitializeOnSTAThread<CLaunchActivatedEventArgs,Windows::ApplicationModel::Activation::IActivatedEventArgs,_lambda_3f5428058b3cad5a4837dea121a8353f_>(
          v16,
          v15,
          &v24,
          punkSite);
  if ( v18 >= 0 )
  {
    v19 = 0LL;
    punkSite[0] = 0LL;
    if ( a6 )
    {
      Microsoft::WRL::ComPtr<CLaunchToMonitor>::InternalRelease((__int64 *)punkSite, v17);
      v20 = Microsoft::WRL::Details::MakeAndInitialize<CLaunchToMonitor,CLaunchToMonitor,HMONITOR__ * &>(
              (CLaunchToMonitor **)punkSite,
              &a6);
      v19 = punkSite[0];
      v18 = v20;
      if ( v20 < 0 )
      {
LABEL_11:
        if ( v19 )
          IUnknown_SetSite(a1, 0LL);
        Microsoft::WRL::ComPtr<CLaunchToMonitor>::InternalRelease((__int64 *)punkSite, v17);
        goto LABEL_14;
      }
      v18 = IUnknown_SetSite(a1, punkSite[0]);
    }
    if ( v18 >= 0 )
    {
      v21 = v24;
      v22 = *(_QWORD *)Windows::Internal::StringReference::StringReference(&string, L"Windows.Launch");
      Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v33, a2);
      v18 = ((__int64 (__fastcall *)(IUnknown *, _QWORD, __int64, __int64, CLaunchActivatedEventArgs *, int, _DWORD *))a1->__vftable[1].AddRef)(
              a1,
              v33[0],
              v29,
              v22,
              v21,
              a5,
              v8);
    }
    goto LABEL_11;
  }
LABEL_14:
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::IActivatedEventArgs>::InternalRelease(&v24);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v26);
  return (unsigned int)v18;
}
