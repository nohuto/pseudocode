/*
 * XREFs of ?LaunchStoreForError@@YAJJPEBG0IW4PackageOrigin@@@Z @ 0x1801C7864
 * Callers:
 *     ?ActivateExtensionFailed@DesktopStoreRemediationHandler@@UEAAJJPEBGPEAUIServiceProvider@@@Z @ 0x1801C75E0 (-ActivateExtensionFailed@DesktopStoreRemediationHandler@@UEAAJJPEBGPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ??$ActivateInstance@V?$ComPtr@UIExtensionCatalog@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIExtensionCatalog@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800277D8 (--$ActivateInstance@V-$ComPtr@UIExtensionCatalog@Foundation@Windows@@@WRL@Microsoft@@@Foundation.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18002A050 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?InternalRelease@?$ComPtr@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18004B724 (-InternalRelease@-$ComPtr@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@@WRL@Microso.c)
 *     ??1RoVariant@@QEAA@XZ @ 0x18005D1AC (--1RoVariant@@QEAA@XZ.c)
 *     ?Attach@RoVariant@@QEAAXPEAUIInspectable@@@Z @ 0x18005D1F4 (-Attach@RoVariant@@QEAAXPEAUIInspectable@@@Z.c)
 *     ?GetString@Accessor@RoVariant@@QEBAJPEAPEAUHSTRING__@@@Z @ 0x1800625D4 (-GetString@Accessor@RoVariant@@QEBAJPEAPEAUHSTRING__@@@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800749E8 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$MakeAndInitialize@VCProtocolActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAUIShellItemArray@@@Details@WRL@Microsoft@@YAJPEAPEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@$$QEAPEAUIShellItemArray@@@Z @ 0x1801C73B0 (--$MakeAndInitialize@VCProtocolActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationMo.c)
 *     ?Return_Win32PreRelease@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1801C8080 (-Return_Win32PreRelease@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIApplicationActivationManagerPriv@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIApplicationActivationManagerPriv@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18026DF8C (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIApplicationActivationManagerPriv@@@WRL@Microsoft@@@@YAPEAPEAX.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIImmersiveSessionIdleDetector@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIImmersiveSessionIdleDetector@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180282F9C (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIImmersiveSessionIdleDetector@@@WRL@Microsoft@@@@YAPEAPEAXV-$C.c)
 */

__int64 __fastcall LaunchStoreForError(int a1, const WCHAR *a2, const unsigned __int16 *a3, char a4)
{
  int v5; // r14d
  unsigned __int32 v8; // eax
  int v10; // eax
  int v11; // eax
  unsigned int v12; // ebx
  void **v13; // rax
  HRESULT v14; // eax
  IShellItem *v15; // rbx
  void **v16; // rax
  HRESULT v17; // eax
  int v18; // eax
  LPVOID *v19; // rax
  HRESULT Instance; // eax
  int v21; // eax
  __int64 v22; // rsi
  __int64 v23; // rdi
  int v24; // eax
  int v25; // esi
  __int64 v26; // rdi
  int v27; // eax
  __int64 v28; // rdi
  int v29; // eax
  struct IShellItemArray *v30; // rdi
  bool v31; // bl
  int v32; // eax
  const WCHAR *StringRawBuffer; // rax
  __int64 v34; // rsi
  CLaunchActivatedEventArgs *v35; // rdi
  unsigned int ppv; // [rsp+20h] [rbp-E0h]
  _BYTE v37[8]; // [rsp+40h] [rbp-C0h] BYREF
  HSTRING string; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v39; // [rsp+50h] [rbp-B0h] BYREF
  struct IShellItemArray *v40; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v41; // [rsp+60h] [rbp-A0h] BYREF
  CLaunchActivatedEventArgs *v42; // [rsp+68h] [rbp-98h] BYREF
  __int64 v43; // [rsp+70h] [rbp-90h] BYREF
  int v44; // [rsp+78h] [rbp-88h] BYREF
  struct IShellItemArray *v45; // [rsp+80h] [rbp-80h] BYREF
  __int64 v46; // [rsp+88h] [rbp-78h] BYREF
  IShellItem *psi; // [rsp+90h] [rbp-70h] BYREF
  void *v48; // [rsp+98h] [rbp-68h] BYREF
  int v49; // [rsp+A0h] [rbp-60h]
  UINT32 packageFamilyNameLength; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v51; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v52; // [rsp+B8h] [rbp-48h] BYREF
  RoVariant *v53; // [rsp+C0h] [rbp-40h]
  struct IInspectable *v54; // [rsp+C8h] [rbp-38h] BYREF
  PCWSTR pszPath[3]; // [rsp+D0h] [rbp-30h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v57; // [rsp+100h] [rbp+0h]
  HSTRING_HEADER v58; // [rsp+108h] [rbp+8h] BYREF
  __int64 v59; // [rsp+120h] [rbp+20h]
  WCHAR packageFamilyName[72]; // [rsp+130h] [rbp+30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1F8h] [rbp+F8h]

  packageFamilyNameLength = 65;
  v5 = a1;
  if ( a1 == -2147217664 )
    v5 = -2147009284;
  v8 = PackageFamilyNameFromFullName(a2, &packageFamilyNameLength, packageFamilyName);
  if ( v8 )
    return wil::details::in1diag3::Return_Win32PreRelease(
             retaddr,
             (void *)0x48,
             (unsigned int)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
             (const char *)v8,
             ppv);
  if ( (a4 & 4) != 0 )
  {
    v10 = 3;
  }
  else
  {
    v10 = 2;
    if ( (a4 & 2) == 0 )
    {
      if ( (a4 & 1) != 0 )
      {
        v10 = 1;
      }
      else if ( (a4 & 0x20) != 0 )
      {
        v10 = 16;
      }
      else
      {
        v10 = (a4 & 0x40) != 0 ? 0x11 : 0;
      }
    }
  }
  memset(pszPath, 0, sizeof(pszPath));
  v11 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
          (wchar_t **)pszPath,
          L"ms-windows-store:Remediation?PFN=%s&PN=%s&appUserModelId=%s&errorCode=%d&appxState=%d",
          packageFamilyName,
          a2,
          a3,
          0,
          v10);
  v12 = v11;
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x72,
      (__int64)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
      (const char *)(unsigned int)v11);
    goto LABEL_53;
  }
  psi = 0LL;
  v13 = (void **)IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IApplicationActivationManagerPriv>>(&psi);
  v14 = SHCreateItemFromParsingName(pszPath[0], 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, v13);
  v12 = v14;
  if ( v14 < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x75,
      (__int64)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
      (const char *)(unsigned int)v14);
    goto LABEL_52;
  }
  v15 = psi;
  v45 = 0LL;
  v16 = (void **)IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IImmersiveSessionIdleDetector>>(&v45);
  v17 = SHCreateShellItemArrayFromShellItem(v15, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, v16);
  v12 = v17;
  if ( v17 < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x78,
      (__int64)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
      (const char *)(unsigned int)v17);
    goto LABEL_51;
  }
  v40 = v45;
  v42 = 0LL;
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::IActivatedEventArgs>::InternalRelease(&v42);
  v18 = Microsoft::WRL::Details::MakeAndInitialize<CProtocolActivatedEventArgs,Windows::ApplicationModel::Activation::IActivatedEventArgs,IShellItemArray *>(
          &v42,
          &v40);
  v12 = v18;
  if ( v18 < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x7B,
      (__int64)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
      (const char *)(unsigned int)v18);
    goto LABEL_50;
  }
  v43 = 0LL;
  v19 = (LPVOID *)IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IApplicationActivationManagerPriv>>(&v43);
  Instance = CoCreateInstance(
               &CLSID_ApplicationActivationManager,
               0LL,
               1u,
               &GUID_998d66a2_4a54_496c_9e18_268890860004,
               v19);
  v12 = Instance;
  if ( Instance < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x7F,
      (__int64)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
      (const char *)(unsigned int)Instance);
    goto LABEL_49;
  }
  v46 = 0LL;
  v57 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Foundation.ExtensionCatalog",
    0x24u,
    0x23u);
  v21 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Foundation::IExtensionCatalog>>(
          v57,
          (__int64)&v46);
  v12 = v21;
  if ( v21 < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x83,
      (__int64)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
      (const char *)(unsigned int)v21);
    goto LABEL_48;
  }
  v22 = v46;
  v41 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v41);
  v57 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Microsoft.WindowsStore_8wekyb3d8bbwe",
    0x25u,
    0x24u);
  v23 = v57;
  v59 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v58, L"Windows.Protocol", 0x11u, 0x10u);
  v24 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64 *))(*(_QWORD *)v22 + 56LL))(v22, v59, v23, &v41);
  v12 = v24;
  if ( v24 < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x8A,
      (__int64)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
      (const char *)(unsigned int)v24);
    goto LABEL_47;
  }
  v52 = 0LL;
  v51 = 0LL;
  v37[0] = 0;
  v25 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v41 + 56LL))(v41, v37);
  if ( v25 < 0 )
  {
LABEL_46:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0xAD,
      (__int64)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
      (const char *)(unsigned int)v25);
    v12 = v25;
    goto LABEL_47;
  }
  while ( 1 )
  {
    if ( !v37[0] )
      goto LABEL_36;
    v26 = v41;
    v39 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v39);
    v27 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v26 + 48LL))(v26, &v39);
    v12 = v27;
    if ( v27 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x95,
        (__int64)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
        (const char *)(unsigned int)v27);
      goto LABEL_45;
    }
    v28 = v39;
    v40 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v40);
    v29 = (*(__int64 (__fastcall **)(__int64, struct IShellItemArray **))(*(_QWORD *)v28 + 128LL))(v28, &v40);
    v12 = v29;
    if ( v29 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x99,
        (__int64)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
        (const char *)(unsigned int)v29);
      goto LABEL_43;
    }
    v30 = v40;
    v48 = 0LL;
    v49 = 0;
    v53 = (RoVariant *)&v48;
    v54 = 0LL;
    v57 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"Name", 5u, 4u);
    v31 = ((int (__fastcall *)(struct IShellItemArray *, __int64, struct IInspectable **))v30->lpVtbl->GetAttributes)(
            v30,
            v57,
            &v54) >= 0;
    v57 = 0LL;
    RoVariant::Attach(v53, v54);
    if ( v31 )
      break;
LABEL_35:
    RoVariant::~RoVariant((RoVariant *)&v48);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v40);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v39);
    (*(void (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v41 + 64LL))(v41, v37);
    v25 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v41 + 56LL))(v41, v37);
    if ( v25 < 0 )
      goto LABEL_36;
  }
  string = 0LL;
  WindowsDeleteString(0LL);
  v58.Reserved.Reserved1 = v48;
  *(_DWORD *)&v58.Reserved.Reserved2[8] = v49;
  string = 0LL;
  v32 = RoVariant::Accessor::GetString((RoVariant::Accessor *)&v58, &string);
  v12 = v32;
  if ( v32 < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x9E,
      (__int64)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
      (const char *)(unsigned int)v32);
    WindowsDeleteString(string);
    string = 0LL;
    RoVariant::~RoVariant((RoVariant *)&v48);
LABEL_43:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v40);
LABEL_45:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v39);
    goto LABEL_47;
  }
  StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
  if ( StrCmpIW(L"ms-windows-store", StringRawBuffer) )
  {
    WindowsDeleteString(string);
    string = 0LL;
    goto LABEL_35;
  }
  (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v39 + 48LL))(v39, &v52);
  (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v39 + 64LL))(v39, &v51);
  WindowsDeleteString(string);
  string = 0LL;
  RoVariant::~RoVariant((RoVariant *)&v48);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v40);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v39);
LABEL_36:
  if ( v25 < 0 )
    goto LABEL_46;
  v34 = v43;
  v35 = v42;
  v44 = 0;
  v57 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"Windows.Protocol", 0x11u, 0x10u);
  v12 = v5;
  if ( (*(int (__fastcall **)(__int64, __int64, __int64, _QWORD, __int64, CLaunchActivatedEventArgs *, int, int *))(*(_QWORD *)v34 + 64LL))(
         v34,
         v51,
         v52,
         0LL,
         v57,
         v35,
         0x80000,
         &v44) >= 0 )
    v12 = 2556504;
LABEL_47:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v41);
LABEL_48:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v46);
LABEL_49:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v43);
LABEL_50:
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::IActivatedEventArgs>::InternalRelease(&v42);
LABEL_51:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v45);
LABEL_52:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&psi);
LABEL_53:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)pszPath);
  return v12;
}
