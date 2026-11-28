/*
 * XREFs of ?ActivateApplication@SoftLandingNotificationActivationCallback@SoftLanding@UI@Internal@Windows@@AEAAJQEBGW4AppLaunchType@2345@00@Z @ 0x1804A6320
 * Callers:
 *     ?ActivateHelper@SoftLandingNotificationActivationCallback@SoftLanding@UI@Internal@Windows@@AEAAJPEBG0@Z @ 0x1804A6770 (-ActivateHelper@SoftLandingNotificationActivationCallback@SoftLanding@UI@Internal@Windows@@AEAAJ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UILauncherOptions@System@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800224D4 (-InternalRelease@-$ComPtr@UILauncherOptions@System@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x180051D38 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801C5C34 (--$GetActivationFactory@V-$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@.c)
 *     ??$?0$0BH@@StringReference@Internal@Windows@@QEAA@AEAY0BH@$$CBG@Z @ 0x1803D17A4 (--$-0$0BH@@StringReference@Internal@Windows@@QEAA@AEAY0BH@$$CBG@Z.c)
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@_N@Foundation@Windows@@U?$IAsyncOperation@_N@23@@@YAJPEAU?$IAsyncOperation@_N@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x1804A5FA4 (--$WaitForCompletion@U-$IAsyncOperationCompletedHandler@_N@Foundation@Windows@@U-$IAsyncOperatio.c)
 *     ?GetLauncherAndOptions@SoftLandingNotificationActivationCallback@SoftLanding@UI@Internal@Windows@@AEAAJPEBGAEAV?$ComPtr@UILauncherStatics@System@Windows@@@WRL@Microsoft@@AEAV?$ComPtr@UILauncherOptions@System@Windows@@@78@@Z @ 0x1804A6B14 (-GetLauncherAndOptions@SoftLandingNotificationActivationCallback@SoftLanding@UI@Internal@Windows.c)
 */

__int64 __fastcall Windows::Internal::UI::SoftLanding::SoftLandingNotificationActivationCallback::ActivateApplication(
        __int64 a1,
        _WORD *a2,
        int a3,
        const WCHAR *a4,
        _WORD *a5)
{
  int v7; // r8d
  int v8; // r8d
  unsigned int v9; // ebx
  HRESULT v10; // eax
  __int64 v11; // rdx
  HRESULT v12; // eax
  HRESULT v13; // eax
  __int64 v14; // rdx
  int LauncherAndOptions; // eax
  const unsigned __int16 *v17; // rdx
  __int64 *v18; // rax
  int v19; // eax
  void *v20; // rdi
  int v21; // eax
  __int64 v22; // rdi
  int v23; // eax
  int v24; // edx
  __int64 v25; // r8
  __int64 v26; // rdx
  LPVOID ppv; // [rsp+30h] [rbp-50h] BYREF
  IShellItem *psi; // [rsp+38h] [rbp-48h] BYREF
  void *v29; // [rsp+40h] [rbp-40h] BYREF
  int v30[2]; // [rsp+48h] [rbp-38h] BYREF
  __int64 v31; // [rsp+50h] [rbp-30h] BYREF
  HSTRING string[4]; // [rsp+58h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  if ( a2 && *a2 )
  {
    v7 = a3 - 2;
    if ( !v7 )
    {
      ppv = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
      v10 = CoCreateInstance(
              &CLSID_ApplicationActivationManager,
              0LL,
              1u,
              &GUID_2e941141_7f97_4756_ba1d_9decde894a3d,
              &ppv);
      v9 = v10;
      if ( v10 < 0 )
      {
        v11 = 224LL;
        goto LABEL_44;
      }
      v10 = (*(__int64 (__fastcall **)(LPVOID, _WORD *, const WCHAR *, _QWORD, int *))(*(_QWORD *)ppv + 24LL))(
              ppv,
              a2,
              a4,
              0LL,
              v30);
      v9 = v10;
      if ( v10 < 0 )
      {
        v11 = 227LL;
        goto LABEL_44;
      }
LABEL_22:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
      return 0LL;
    }
    v8 = v7 - 1;
    if ( !v8 )
    {
      v31 = 0LL;
      *(_QWORD *)v30 = 0LL;
      LauncherAndOptions = Windows::Internal::UI::SoftLanding::SoftLandingNotificationActivationCallback::GetLauncherAndOptions(
                             a1,
                             a2,
                             &v31,
                             v30);
      v9 = LauncherAndOptions;
      if ( LauncherAndOptions >= 0 )
      {
        v29 = 0LL;
        v18 = (__int64 *)Windows::Internal::StringReference::StringReference(
                           string,
                           (const unsigned __int16 (*)[23])v17);
        v19 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClassFactory>>(
                *v18,
                (__int64 *)&v29);
        v9 = v19;
        if ( v19 >= 0 )
        {
          v20 = v29;
          psi = 0LL;
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&psi);
          Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)string, a4);
          v21 = (*(__int64 (__fastcall **)(void *, HSTRING, IShellItem **))(*(_QWORD *)v20 + 48LL))(
                  v20,
                  string[0],
                  &psi);
          v9 = v21;
          if ( v21 >= 0 )
          {
            v22 = v31;
            ppv = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
            v23 = (*(__int64 (__fastcall **)(__int64, IShellItem *, _QWORD, LPVOID *))(*(_QWORD *)v22 + 72LL))(
                    v22,
                    psi,
                    *(_QWORD *)v30,
                    &ppv);
            v9 = v23;
            if ( v23 >= 0 )
            {
              v23 = WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<bool>,Windows::Foundation::IAsyncOperation<bool>>(
                      (__int64)ppv,
                      v24,
                      v25);
              v9 = v23;
              if ( v23 >= 0 )
              {
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
                Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&psi);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
                Microsoft::WRL::ComPtr<Windows::System::ILauncherOptions>::InternalRelease((CLauncherOptions **)v30);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
                return 0LL;
              }
              v26 = 261LL;
            }
            else
            {
              v26 = 260LL;
            }
            wil::details::in1diag3::Return_HrPreRelease(
              retaddr,
              (void *)v26,
              (__int64)"shell\\twinui\\softlanding\\lib\\softlandingnotificationactivationcallback.cpp",
              (const char *)(unsigned int)v23);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
          }
          else
          {
            wil::details::in1diag3::Return_HrPreRelease(
              retaddr,
              (void *)0x101,
              (__int64)"shell\\twinui\\softlanding\\lib\\softlandingnotificationactivationcallback.cpp",
              (const char *)(unsigned int)v21);
          }
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&psi);
        }
        else
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0xFF,
            (__int64)"shell\\twinui\\softlanding\\lib\\softlandingnotificationactivationcallback.cpp",
            (const char *)(unsigned int)v19);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
      }
      else
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0xFC,
          (__int64)"shell\\twinui\\softlanding\\lib\\softlandingnotificationactivationcallback.cpp",
          (const char *)(unsigned int)LauncherAndOptions);
      }
      Microsoft::WRL::ComPtr<Windows::System::ILauncherOptions>::InternalRelease((CLauncherOptions **)v30);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
      return v9;
    }
    if ( v8 != 1 )
    {
      v9 = -2147418113;
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x10A,
        (__int64)"shell\\twinui\\softlanding\\lib\\softlandingnotificationactivationcallback.cpp",
        (const char *)0x8000FFFFLL);
      return v9;
    }
    if ( a5 && *a5 )
    {
      ppv = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
      v10 = CoCreateInstance(
              &CLSID_ApplicationActivationManager,
              0LL,
              1u,
              &GUID_2e941141_7f97_4756_ba1d_9decde894a3d,
              &ppv);
      v9 = v10;
      if ( v10 < 0 )
      {
        v11 = 235LL;
LABEL_44:
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)v11,
          (__int64)"shell\\twinui\\softlanding\\lib\\softlandingnotificationactivationcallback.cpp",
          (const char *)(unsigned int)v10);
        goto LABEL_45;
      }
      if ( !a4 || !*a4 )
      {
        v9 = -2147024809;
        goto LABEL_45;
      }
      psi = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&psi);
      v12 = SHCreateItemFromParsingName(a4, 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)&psi);
      v9 = v12;
      if ( v12 < 0 )
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0xEF,
          (__int64)"shell\\twinui\\softlanding\\lib\\softlandingnotificationactivationcallback.cpp",
          (const char *)(unsigned int)v12);
LABEL_20:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&psi);
LABEL_45:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
        return v9;
      }
      v29 = 0LL;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v29);
      v13 = SHCreateShellItemArrayFromShellItem(psi, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, &v29);
      v9 = v13;
      if ( v13 < 0 )
      {
        v14 = 241LL;
LABEL_19:
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)v14,
          (__int64)"shell\\twinui\\softlanding\\lib\\softlandingnotificationactivationcallback.cpp",
          (const char *)(unsigned int)v13);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v29);
        goto LABEL_20;
      }
      v13 = (*(__int64 (__fastcall **)(LPVOID, _WORD *, void *, _WORD *, int *))(*(_QWORD *)ppv + 32LL))(
              ppv,
              a2,
              v29,
              a5,
              v30);
      v9 = v13;
      if ( v13 < 0 )
      {
        v14 = 244LL;
        goto LABEL_19;
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v29);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&psi);
      goto LABEL_22;
    }
  }
  return 2147942487LL;
}
