/*
 * XREFs of ?_ActivateApplicationForLaunchHelperWithWindowFactory@@YAJPEAUIApplicationActivationManagerPriv@@PEBG11W4ACTIVATEOPTIONSINTERNAL@@PEAUHMONITOR__@@PEAUICoreWindowFactory@Core@UI@Windows@@PEAK@Z @ 0x18057D1B0
 * Callers:
 *     ?ActivateApplicationForLaunchWithManager@@YAJPEAUIApplicationActivationManagerPriv@@PEBG11W4ACTIVATEOPTIONSINTERNAL@@PEAUISplashScreen@@PEAUHMONITOR__@@PEAK@Z @ 0x18057C30C (-ActivateApplicationForLaunchWithManager@@YAJPEAUIApplicationActivationManagerPriv@@PEBG11W4ACTI.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800ABF00 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?ULongLongToUInt@@YAJ_KPEAI@Z @ 0x180162548 (-ULongLongToUInt@@YAJ_KPEAI@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z @ 0x180579324 (-ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z.c)
 *     ??$_MakeAndInitializeOnSTAThread@VCLaunchActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@V_lambda_12603dae6e80c2220100b0c8836f21bd_@@@ComTaskPool@Internal@Windows@@CAJW4TaskOptions@12@KPEAPEAUIActivatedEventArgs@Activation@ApplicationModel@2@AEBV_lambda_12603dae6e80c2220100b0c8836f21bd_@@@Z @ 0x18057BAF8 (--$_MakeAndInitializeOnSTAThread@VCLaunchActivatedEventArgs@@UIActivatedEventArgs@Activation@App.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall _ActivateApplicationForLaunchHelperWithWindowFactory(
        IUnknown *a1,
        __int64 a2,
        const WCHAR *a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        _DWORD *a8)
{
  unsigned __int64 v10; // rbx
  const WCHAR *v11; // rsi
  unsigned __int64 v12; // rcx
  __int64 v13; // rdx
  int v14; // ecx
  int v15; // eax
  unsigned int v16; // ebx
  HRESULT Site; // eax
  void *v18; // rdi
  HRESULT (__stdcall *QueryInterface)(IUnknown *, const IID *const, void **); // rsi
  HSTRING v20; // rbx
  int v21; // ecx
  UINT32 length; // [rsp+40h] [rbp-99h] BYREF
  void *ppv; // [rsp+48h] [rbp-91h] BYREF
  void *v25; // [rsp+50h] [rbp-89h] BYREF
  PCWSTR sourceString; // [rsp+58h] [rbp-81h] BYREF
  __int64 v27; // [rsp+60h] [rbp-79h]
  __int64 v28; // [rsp+68h] [rbp-71h]
  HSTRING v29; // [rsp+70h] [rbp-69h] BYREF
  HSTRING v30; // [rsp+78h] [rbp-61h] BYREF
  _QWORD v31[3]; // [rsp+80h] [rbp-59h] BYREF
  HSTRING string; // [rsp+98h] [rbp-41h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+A0h] [rbp-39h] BYREF
  HSTRING v34; // [rsp+B8h] [rbp-21h] BYREF
  HSTRING_HEADER v35; // [rsp+C0h] [rbp-19h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+3Fh]

  sourceString = 0LL;
  v27 = 0LL;
  *a8 = 0;
  v28 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&sourceString);
  v10 = -1LL;
  v27 = -1LL;
  v28 = -1LL;
  v25 = 0LL;
  v11 = L"windows.immersivecontrolpanel_cw5n1h2txyewy!microsoft.windows.immersivecontrolpanel";
  length = 0;
  if ( (int)ParseAppUserModelId(
              L"windows.immersivecontrolpanel_cw5n1h2txyewy!microsoft.windows.immersivecontrolpanel",
              0LL,
              (unsigned __int16 **)&sourceString) >= 0 )
    v11 = sourceString;
  v12 = -1LL;
  do
    ++v12;
  while ( v11[v12] );
  if ( (int)ULongLongToUInt(v12, &length) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  WindowsCreateStringReference(v11, length, &hstringHeader, &string);
  v30 = string;
  if ( !a3 )
    a3 = &pszStart;
  length = 0;
  do
    ++v10;
  while ( a3[v10] );
  if ( (int)ULongLongToUInt(v10, &length) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  WindowsCreateStringReference(a3, length, &v35, &v34);
  v29 = v34;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
  v31[0] = &v29;
  v31[1] = &v30;
  v15 = Windows::Internal::ComTaskPool::_MakeAndInitializeOnSTAThread<CLaunchActivatedEventArgs,Windows::ApplicationModel::Activation::IActivatedEventArgs,_lambda_12603dae6e80c2220100b0c8836f21bd_>(
          v14,
          v13,
          &v25,
          (__int64)v31);
  v16 = v15;
  if ( v15 >= 0 )
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    Site = IUnknown_GetSite(a1, &GUID_00000000_0000_0000_c000_000000000046, &ppv);
    v16 = Site;
    if ( Site >= 0 )
    {
      v18 = v25;
      QueryInterface = a1->lpVtbl[1].QueryInterface;
      if ( WindowsCreateStringReference(L"Windows.Launch", 0xEu, &v35, &v34) < 0 )
        RaiseException(0xC000000D, 1u, 0, 0LL);
      v20 = v34;
      length = 0;
      if ( (int)ULongLongToUInt(0x53uLL, &length) < 0 )
        RaiseException(0xC000000D, v21 - 82, 0, 0LL);
      WindowsCreateStringReference(
        L"windows.immersivecontrolpanel_cw5n1h2txyewy!microsoft.windows.immersivecontrolpanel",
        length,
        &hstringHeader,
        &string);
      v16 = ((__int64 (__fastcall *)(IUnknown *, HSTRING, __int64, HSTRING, void *, _DWORD, _DWORD *))QueryInterface)(
              a1,
              string,
              a7,
              v20,
              v18,
              0,
              a8);
      IUnknown_SetSite(a1, (IUnknown *)ppv);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2B,
        (int)"onecoreuap\\shell\\twinui\\activationhelper\\activationhelpers.cpp",
        (const char *)(unsigned int)Site);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x22,
      (int)"onecoreuap\\shell\\twinui\\activationhelper\\activationhelpers.cpp",
      (const char *)(unsigned int)v15);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&sourceString);
  return v16;
}
