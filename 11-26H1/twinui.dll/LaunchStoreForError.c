/*
 * XREFs of ?LaunchStoreForError@@YAJJPEBG0IW4_PackageOrigin@@_K_N@Z
 * Callers:
 *     ?ActivateExtensionFailed@DesktopStoreRemediationHandler@@UEAAJJPEBGPEAUIServiceProvider@@@Z
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$ActivateInstance@V?$ComPtr@UIExtensionCatalog@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIExtensionCatalog@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??$GetActivationFactory@V?$ComPtr@UIPackageStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPackageStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??$MakeAndInitialize@VCProtocolActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAUIShellItemArray@@@Details@WRL@Microsoft@@YAJPEAPEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@$$QEAPEAUIShellItemArray@@@Z
 *     ??1RoVariant@@QEAA@XZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?Attach@RoVariant@@QEAAXPEAUIInspectable@@@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?GetString@Accessor@RoVariant@@QEBAJPEAPEAUHSTRING__@@@Z
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?QueryIgnoreListForPFN@@YA_NAEAVHString@Wrappers@WRL@Microsoft@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJPEBGI@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=20
__int64 __fastcall LaunchStoreForError(
        unsigned int a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        int a4,
        enum _PackageOrigin a5,
        unsigned __int64 a6,
        bool a7)
{
  char v10; // r15
  unsigned __int32 v11; // eax
  int v13; // eax
  unsigned int v14; // ebx
  int v15; // r12d
  int v16; // eax
  __int64 v17; // rbx
  __int64 (__fastcall *v18)(__int64, PVOID, __int64 *); // rdi
  HSTRING_HEADER *v19; // rax
  int v20; // eax
  __int64 v21; // rdx
  unsigned __int64 v22; // r8
  char v23; // al
  char v24; // di
  char v25; // cl
  int v26; // eax
  HINSTANCE v27; // rbx
  int v28; // eax
  int v29; // eax
  __int64 v30; // rdx
  HRESULT v31; // eax
  HRESULT v32; // eax
  int v33; // eax
  HRESULT v34; // eax
  int v35; // eax
  __int64 v36; // rbx
  __int64 (__fastcall *v37)(__int64, __int64, __int64, __int64 *); // rsi
  __int64 v38; // rdi
  int v39; // eax
  unsigned __int64 v40; // r9
  __int64 v41; // rdx
  __int64 v42; // rbx
  __int64 (__fastcall *v43)(__int64, __int64 *); // rdi
  int v44; // eax
  __int64 v45; // rbx
  __int64 (__fastcall *v46)(__int64, int *); // rdi
  int v47; // eax
  __int64 v48; // rbx
  unsigned int (__fastcall *v49)(__int64, __int64, struct IInspectable **); // rdi
  int v50; // eax
  const WCHAR *StringRawBuffer; // rax
  LPVOID v52; // rbx
  __int64 (__fastcall *v53)(LPVOID, const WCHAR *, __int64, _QWORD, __int64, void *, int, unsigned __int64, int *); // rdi
  INT nShowCmd[2]; // [rsp+28h] [rbp-D8h]
  __int64 v55; // [rsp+30h] [rbp-D0h]
  char v56; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v57[7]; // [rsp+51h] [rbp-AFh] BYREF
  HSTRING string; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v59; // [rsp+60h] [rbp-A0h] BYREF
  void *ppv; // [rsp+68h] [rbp-98h] BYREF
  void *v61; // [rsp+70h] [rbp-90h] BYREF
  void *v62; // [rsp+78h] [rbp-88h] BYREF
  int v63[2]; // [rsp+80h] [rbp-80h] BYREF
  __int64 v64; // [rsp+88h] [rbp-78h] BYREF
  LPVOID v65; // [rsp+90h] [rbp-70h] BYREF
  __int64 v66; // [rsp+98h] [rbp-68h] BYREF
  __int64 v67; // [rsp+A0h] [rbp-60h] BYREF
  HSTRING v68; // [rsp+A8h] [rbp-58h] BYREF
  LPCWSTR lpFile; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v70; // [rsp+B8h] [rbp-48h]
  __int64 v71; // [rsp+C0h] [rbp-40h]
  __int64 v72; // [rsp+C8h] [rbp-38h] BYREF
  const WCHAR *v73; // [rsp+D0h] [rbp-30h] BYREF
  UINT32 packageFamilyNameLength; // [rsp+D8h] [rbp-28h] BYREF
  int v75; // [rsp+DCh] [rbp-24h] BYREF
  void *v76; // [rsp+E0h] [rbp-20h] BYREF
  int v77; // [rsp+E8h] [rbp-18h]
  __int64 v78; // [rsp+F0h] [rbp-10h] BYREF
  RoVariant *v79; // [rsp+F8h] [rbp-8h]
  struct IInspectable *v80; // [rsp+100h] [rbp+0h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+108h] [rbp+8h] BYREF
  __int64 v82; // [rsp+120h] [rbp+20h]
  HSTRING_HEADER v83; // [rsp+128h] [rbp+28h] BYREF
  __int64 v84; // [rsp+140h] [rbp+40h]
  WCHAR packageFamilyName[72]; // [rsp+150h] [rbp+50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+228h] [rbp+128h]

  *(_QWORD *)v63 = a3;
  v73 = a2;
  v10 = 0;
  packageFamilyNameLength = 65;
  v11 = PackageFamilyNameFromFullName(a2, &packageFamilyNameLength, packageFamilyName);
  if ( v11 )
  {
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             171LL,
             (__int64)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
             (const char *)v11);
  }
  if ( a7 )
  {
    v10 = 1;
    v13 = StringCchPrintfW(packageFamilyName, 65LL, L"%s", L"Microsoft.GamingServices_8wekyb3d8bbwe");
    v14 = v13;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        177LL,
        (__int64)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
        (const char *)(unsigned int)v13);
      return v14;
    }
    goto LABEL_10;
  }
  if ( a1 == -2147217664 )
  {
    goto LABEL_9;
  }
  if ( a1 == -2147217656 )
  {
    v10 = 1;
LABEL_9:
    a1 = -2147009284;
  }
LABEL_10:
  v15 = 0;
  v72 = 0LL;
  v82 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.StateRepository.Package",
    0x29u,
    0x28u);
  v16 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackageStatics>>(
          v82,
          &v72);
  v14 = v16;
  if ( v16 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      206LL,
      (__int64)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
      (const char *)(unsigned int)v16);
LABEL_89:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v72);
    return v14;
  }
  v59 = 0LL;
  v17 = v72;
  v18 = *(__int64 (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)v72 + 176LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v59);
  v19 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, &v73);
  v20 = v18(v17, v19[1].Reserved.Reserved1, &v59);
  v14 = v20;
  if ( v20 < 0 )
  {
    v21 = 208LL;
LABEL_14:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v21,
      (__int64)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
      (const char *)(unsigned int)v20);
LABEL_88:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v59);
    goto LABEL_89;
  }
  v56 = 0;
  v20 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v59 + 320LL))(v59, &v56);
  v14 = v20;
  if ( v20 < 0 )
  {
    v21 = 210LL;
    goto LABEL_14;
  }
  string = 0LL;
  v22 = -1LL;
  do
  {
    ++v22;
  }
  while ( packageFamilyName[v22] );
  if ( v22 <= 0xFFFFFFFF )
  {
    Microsoft::WRL::Wrappers::HString::Set(&string, packageFamilyName, v22);
  }
  v23 = QueryIgnoreListForPFN(&string);
  v24 = v23;
  v25 = v56;
  if ( v56 )
  {
    if ( !v10 && !v23 )
    {
      lpFile = 0LL;
      v70 = 0LL;
      v71 = 0LL;
      v26 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
              (wchar_t **)&lpFile,
              L"msxbox://remediation/?PFN=%s&PN=%s&appUserModelId=%s&errorCode=%d&appxState=%d",
              packageFamilyName,
              a2,
              *(_QWORD *)v63,
              0,
              a4);
      v14 = v26;
      if ( v26 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          222LL,
          (__int64)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
          (const char *)(unsigned int)v26);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpFile);
        WindowsDeleteString(string);
        string = 0LL;
        goto LABEL_88;
      }
      CoInitializeEx(0LL, 6u);
      v27 = ShellExecuteW(0LL, L"open", lpFile, 0LL, 0LL, 1);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpFile);
      v15 = -2147467259;
      if ( (unsigned __int64)v27 > 0x20 )
      {
        v15 = 0;
      }
      v25 = v56;
    }
    if ( v25 && !v10 && !v24 && v15 >= 0 )
    {
      goto LABEL_77;
    }
  }
  if ( (a4 & 4) != 0 )
  {
    v28 = 3;
  }
  else
  {
    v28 = 2;
    if ( (a4 & 2) == 0 )
    {
      if ( (a4 & 1) != 0 )
      {
        v28 = 1;
      }
      else if ( (a4 & 0x20) != 0 )
      {
        v28 = 16;
      }
      else
      {
        v28 = (a4 & 0x40) != 0 ? 0x11 : 0;
      }
    }
  }
  lpFile = 0LL;
  v70 = 0LL;
  v71 = 0LL;
  if ( v10 )
  {
    v29 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
            (wchar_t **)&lpFile,
            L"ms-windows-store://pdp/?PFN=%s",
            packageFamilyName);
    v14 = v29;
    if ( v29 < 0 )
    {
      v30 = 287LL;
      goto LABEL_44;
    }
  }
  else
  {
    LODWORD(v55) = v28;
    nShowCmd[0] = 0;
    v29 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
            (wchar_t **)&lpFile,
            L"ms-windows-store:Remediation?PFN=%s&PN=%s&appUserModelId=%s&errorCode=%d&appxState=%d",
            packageFamilyName,
            a2,
            *(_QWORD *)v63,
            *(_QWORD *)nShowCmd,
            v55);
    v14 = v29;
    if ( v29 < 0 )
    {
      v30 = 283LL;
LABEL_44:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v30,
        (__int64)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
        (const char *)(unsigned int)v29);
LABEL_87:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpFile);
      WindowsDeleteString(string);
      string = 0LL;
      goto LABEL_88;
    }
  }
  ppv = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  v31 = SHCreateItemFromParsingName(lpFile, 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
  v14 = v31;
  if ( v31 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      291LL,
      (__int64)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
      (const char *)(unsigned int)v31);
LABEL_86:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
    goto LABEL_87;
  }
  v61 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v61);
  v32 = SHCreateShellItemArrayFromShellItem((IShellItem *)ppv, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, &v61);
  v14 = v32;
  if ( v32 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      294LL,
      (__int64)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
      (const char *)(unsigned int)v32);
LABEL_85:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v61);
    goto LABEL_86;
  }
  v62 = 0LL;
  *(_QWORD *)v63 = v61;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v62);
  v33 = Microsoft::WRL::Details::MakeAndInitialize<CProtocolActivatedEventArgs,Windows::ApplicationModel::Activation::IActivatedEventArgs,IShellItemArray *>(
          &v62,
          (struct IShellItemArray **)v63);
  v14 = v33;
  if ( v33 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      297LL,
      (__int64)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
      (const char *)(unsigned int)v33);
LABEL_84:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v62);
    goto LABEL_85;
  }
  v65 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v65);
  v34 = CoCreateInstance(&CLSID_ApplicationActivationManager, 0LL, 1u, &GUID_54e4c428_d1d4_47d4_ade6_46c829114a7d, &v65);
  v14 = v34;
  if ( v34 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      301LL,
      (__int64)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
      (const char *)(unsigned int)v34);
LABEL_83:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v65);
    goto LABEL_84;
  }
  v67 = 0LL;
  v82 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Foundation.ExtensionCatalog",
    0x24u,
    0x23u);
  v35 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Foundation::IExtensionCatalog>>(v82, &v67);
  v14 = v35;
  if ( v35 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      305LL,
      (__int64)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
      (const char *)(unsigned int)v35);
LABEL_82:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v67);
    goto LABEL_83;
  }
  v64 = 0LL;
  v36 = v67;
  v37 = *(__int64 (__fastcall **)(__int64, __int64, __int64, __int64 *))(*(_QWORD *)v67 + 56LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v64);
  v82 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Microsoft.WindowsStore_8wekyb3d8bbwe",
    0x25u,
    0x24u);
  v38 = v82;
  v84 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v83, L"Windows.Protocol", 0x11u, 0x10u);
  v39 = v37(v36, v84, v38, &v64);
  v14 = v39;
  if ( v39 < 0 )
  {
    v40 = (unsigned int)v39;
    v41 = 312LL;
LABEL_80:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v41,
      (__int64)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
      (const char *)v40);
LABEL_81:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v64);
    goto LABEL_82;
  }
  v78 = 0LL;
  v73 = 0LL;
  v57[0] = 0;
  while ( 1 )
  {
    v14 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v64 + 56LL))(v64, v57);
    if ( (v14 & 0x80000000) != 0 )
    {
      v40 = v14;
      v41 = 346LL;
      goto LABEL_80;
    }
    if ( !v57[0] )
    {
      goto LABEL_70;
    }
    v66 = 0LL;
    v42 = v64;
    v43 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v64 + 48LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v66);
    v44 = v43(v42, &v66);
    v14 = v44;
    if ( v44 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        323LL,
        (__int64)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
        (const char *)(unsigned int)v44);
      goto LABEL_76;
    }
    *(_QWORD *)v63 = 0LL;
    v45 = v66;
    v46 = *(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v66 + 128LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v63);
    v47 = v46(v45, v63);
    v14 = v47;
    if ( v47 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        327LL,
        (__int64)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
        (const char *)(unsigned int)v47);
      goto LABEL_73;
    }
    v76 = 0LL;
    v77 = 0;
    v48 = *(_QWORD *)v63;
    v49 = *(unsigned int (__fastcall **)(__int64, __int64, struct IInspectable **))(**(_QWORD **)v63 + 48LL);
    v79 = (RoVariant *)&v76;
    v80 = 0LL;
    v82 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"Name", 5u, 4u);
    LODWORD(v48) = v49(v48, v82, &v80) >> 31;
    v82 = 0LL;
    RoVariant::Attach(v79, v80);
    if ( (unsigned __int8)v48 != 1 )
    {
      break;
    }
LABEL_68:
    RoVariant::~RoVariant((RoVariant *)&v76);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v63);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v66);
    (*(void (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v64 + 64LL))(v64, v57);
  }
  v68 = 0LL;
  v83.Reserved.Reserved1 = v76;
  *(_DWORD *)&v83.Reserved.Reserved2[8] = v77;
  WindowsDeleteString(0LL);
  v68 = 0LL;
  v50 = RoVariant::Accessor::GetString((RoVariant::Accessor *)&v83, &v68);
  v14 = v50;
  if ( v50 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      332LL,
      (__int64)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
      (const char *)(unsigned int)v50);
    WindowsDeleteString(v68);
    v68 = 0LL;
    RoVariant::~RoVariant((RoVariant *)&v76);
LABEL_73:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v63);
LABEL_76:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v66);
    goto LABEL_81;
  }
  StringRawBuffer = WindowsGetStringRawBuffer(v68, 0LL);
  if ( StrCmpIW(L"ms-windows-store", StringRawBuffer) )
  {
    WindowsDeleteString(v68);
    goto LABEL_68;
  }
  (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v66 + 48LL))(v66, &v78);
  (*(void (__fastcall **)(__int64, const WCHAR **))(*(_QWORD *)v66 + 64LL))(v66, &v73);
  WindowsDeleteString(v68);
  v68 = 0LL;
  RoVariant::~RoVariant((RoVariant *)&v76);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v63);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v66);
LABEL_70:
  v75 = 0;
  v52 = v65;
  v53 = *(__int64 (__fastcall **)(LPVOID, const WCHAR *, __int64, _QWORD, __int64, void *, int, unsigned __int64, int *))(*(_QWORD *)v65 + 120LL);
  v82 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"Windows.Protocol", 0x11u, 0x10u);
  LODWORD(v52) = v53(v52, v73, v78, 0LL, v82, v62, 0x80000, a6, &v75);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v64);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v67);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v65);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v62);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v61);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpFile);
  if ( (int)v52 < 0 )
  {
    goto LABEL_78;
  }
LABEL_77:
  a1 = 2556504;
LABEL_78:
  WindowsDeleteString(string);
  string = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v59);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v72);
  return a1;
}
