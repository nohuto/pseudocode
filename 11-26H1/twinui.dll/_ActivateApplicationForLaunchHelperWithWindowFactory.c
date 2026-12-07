/*
 * XREFs of ?_ActivateApplicationForLaunchHelperWithWindowFactory@@YAJPEAUIApplicationActivationManagerPriv@@PEBG11W4ACTIVATEOPTIONSINTERNAL@@PEAUHMONITOR__@@PEAUICoreWindowFactory@Core@UI@Windows@@PEAK@Z
 * Callers:
 *     ?ActivateApplicationForLaunchWithManager@@YAJPEAUIApplicationActivationManagerPriv@@PEBG11W4ACTIVATEOPTIONSINTERNAL@@PEAUISplashScreen@@PEAUHMONITOR__@@PEAK@Z
 * Callees:
 *     ??$?0$0P@@StringReference@Internal@Windows@@QEAA@AEAY0P@$$CBG@Z
 *     ??$_MakeAndInitializeOnSTAThread@VCLaunchActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@V_lambda_12603dae6e80c2220100b0c8836f21bd_@@@ComTaskPool@Internal@Windows@@CAJW4TaskOptions@12@KPEAPEAUIActivatedEventArgs@Activation@ApplicationModel@2@AEBV_lambda_12603dae6e80c2220100b0c8836f21bd_@@@Z
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIClassFactory@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIClassFactory@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall _ActivateApplicationForLaunchHelperWithWindowFactory(
        IUnknown *a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        char *a4,
        int a5,
        __int64 a6,
        __int64 a7,
        _DWORD *a8)
{
  const unsigned __int16 *v11; // rbx
  int v12; // eax
  void *v13; // rsi
  __int64 v14; // rdx
  int v15; // ecx
  int v16; // eax
  unsigned int v17; // ebx
  struct IInspectable *v18; // rcx
  __int64 *v19; // rax
  HRESULT Site; // eax
  struct IInspectable *v21; // rdi
  HRESULT (__cdecl *QueryInterface)(IUnknown *, const IID *const, void **); // rsi
  HSTRING v23; // rbx
  __int64 v25; // [rsp+20h] [rbp-C1h]
  __int64 v26; // [rsp+28h] [rbp-B9h]
  struct IInspectable *v27; // [rsp+40h] [rbp-A1h] BYREF
  IUnknown *punkSite; // [rsp+48h] [rbp-99h] BYREF
  __int64 v29; // [rsp+50h] [rbp-91h] BYREF
  HSTRING v30; // [rsp+58h] [rbp-89h] BYREF
  LPVOID pv[3]; // [rsp+60h] [rbp-81h] BYREF
  _QWORD v32[3]; // [rsp+78h] [rbp-69h] BYREF
  _QWORD v33[4]; // [rsp+90h] [rbp-51h] BYREF
  HSTRING string[4]; // [rsp+B0h] [rbp-31h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+47h]

  pv[0] = 0LL;
  pv[1] = (LPVOID)-1LL;
  *a8 = 0;
  pv[2] = (LPVOID)-1LL;
  v11 = (const unsigned __int16 *)a4;
  v12 = ParseAppUserModelId(a4, 0LL, (unsigned __int16 **)pv);
  v13 = pv[0];
  v27 = 0LL;
  if ( v12 >= 0 )
  {
    v11 = (const unsigned __int16 *)pv[0];
  }
  Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)string, v11);
  v30 = string[0];
  if ( !a3 )
  {
    a3 = &pszDefault;
  }
  Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v33, a3);
  v29 = v33[0];
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v27);
  v32[0] = &v29;
  v32[1] = &v30;
  v16 = Windows::Internal::ComTaskPool::_MakeAndInitializeOnSTAThread<CLaunchActivatedEventArgs,Windows::ApplicationModel::Activation::IActivatedEventArgs,_lambda_12603dae6e80c2220100b0c8836f21bd_>(
          v15,
          v14,
          &v27,
          (__int64)v32,
          v25,
          v26);
  v17 = v16;
  if ( v16 >= 0 )
  {
    punkSite = 0LL;
    v19 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IClassFactory>>((__int64 *)&punkSite);
    Site = IUnknown_GetSite(a1, &GUID_00000000_0000_0000_c000_000000000046, (void **)v19);
    v17 = Site;
    if ( Site >= 0 )
    {
      v21 = v27;
      QueryInterface = a1->lpVtbl[1].QueryInterface;
      v23 = *Windows::Internal::StringReference::StringReference(string, L"Windows.Launch");
      Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v33, a2);
      v17 = ((__int64 (__fastcall *)(IUnknown *, _QWORD, __int64, HSTRING, struct IInspectable *, int, _DWORD *))QueryInterface)(
              a1,
              v33[0],
              a7,
              v23,
              v21,
              a5,
              a8);
      IUnknown_SetSite(a1, punkSite);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        43LL,
        (__int64)"onecoreuap\\shell\\twinui\\activationhelper\\activationhelpers.cpp",
        (const char *)(unsigned int)Site);
    }
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&punkSite);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v27);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)pv);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      34LL,
      (__int64)"onecoreuap\\shell\\twinui\\activationhelper\\activationhelpers.cpp",
      (const char *)(unsigned int)v16);
    v18 = v27;
    if ( v27 )
    {
      v27 = 0LL;
      ((void (__fastcall *)(struct IInspectable *))v18->lpVtbl->Release)(v18);
    }
    if ( v13 )
    {
      CoTaskMemFree(v13);
    }
  }
  return v17;
}
