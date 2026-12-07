/*
 * XREFs of ?GetAppPackageInfo@StateRepoNewMenuCache@@AEAAJPEAUIFileTypeAssociation@StateRepository@Internal@Windows@@PEAPEAUHSTRING__@@11@Z
 * Callers:
 *     ?GetInfoForShellNewEntry@StateRepoNewMenuCache@@AEAAJPEBGPEAUIFileTypeAssociation@StateRepository@Internal@Windows@@PEAUIInspectable@@PEAPEAUNewMenuEntry@@@Z
 * Callees:
 *     ??1String@Internal@Windows@@QEAA@XZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHSTRING__@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

// Hidden C++ exception states: #wind=15
__int64 __fastcall StateRepoNewMenuCache::GetAppPackageInfo(
        StateRepoNewMenuCache *this,
        struct Windows::Internal::StateRepository::IFileTypeAssociation *a2,
        HSTRING *a3,
        HSTRING *a4,
        HSTRING *a5)
{
  __int64 (__fastcall *v8)(struct Windows::Internal::StateRepository::IFileTypeAssociation *, __int64 *); // rbx
  int v9; // eax
  unsigned int v10; // ebx
  __int64 v11; // rdi
  __int64 (__fastcall *v12)(__int64, __int64 *); // rbx
  int v13; // eax
  __int64 v14; // rdi
  __int64 (__fastcall *v15)(__int64, __int64 *); // rbx
  int v16; // eax
  __int64 v17; // rax
  int v18; // eax
  __int64 v19; // rdi
  __int64 (__fastcall *v20)(__int64, __int64 **); // rbx
  int v21; // eax
  __int64 v22; // rax
  int v23; // eax
  const WCHAR *StringRawBuffer; // rax
  unsigned int v25; // eax
  __int64 v26; // rdx
  HSTRING v27; // rsi
  __int64 v28; // rcx
  HRESULT v29; // eax
  HSTRING v30; // rbx
  int ActivationFactory; // eax
  __int64 v32; // rdi
  __int64 (__fastcall *v33)(__int64, __int64, __int64 **); // rbx
  int v34; // eax
  __int64 v35; // rax
  int v36; // eax
  HSTRING v37; // rax
  HSTRING v38; // rcx
  HSTRING v39; // rax
  __int64 v40; // rdx
  __int64 v41; // rdx
  __int64 v42; // rcx
  __int64 v43; // rcx
  __int64 v44; // rcx
  __int64 v46; // rcx
  __int64 v47; // rcx
  __int64 v48; // rcx
  __int64 v49; // rcx
  __int64 v50; // rcx
  __int64 v51; // rcx
  __int64 v52; // rcx
  __int64 v53; // rcx
  __int64 v54; // rcx
  __int64 v55; // rcx
  __int64 v56; // rcx
  __int64 v57; // rcx
  __int64 v58; // rcx
  __int64 v59; // rcx
  __int64 v60; // rcx
  __int64 v61; // rcx
  __int64 v62; // rcx
  __int64 v63; // rcx
  __int64 v64; // rcx
  __int64 v65; // rcx
  __int64 v66; // rcx
  __int64 v67; // rcx
  __int64 v68; // rcx
  __int64 v69; // rcx
  HSTRING v70; // [rsp+30h] [rbp-D0h] BYREF
  HSTRING v71; // [rsp+38h] [rbp-C8h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+40h] [rbp-C0h] BYREF
  HSTRING v73; // [rsp+58h] [rbp-A8h] BYREF
  __int64 *v74; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v75; // [rsp+68h] [rbp-98h] BYREF
  __int64 v76; // [rsp+70h] [rbp-90h] BYREF
  HSTRING v77; // [rsp+78h] [rbp-88h] BYREF
  __int64 *v78; // [rsp+80h] [rbp-80h] BYREF
  __int64 v79; // [rsp+88h] [rbp-78h] BYREF
  __int64 *v80; // [rsp+90h] [rbp-70h] BYREF
  HSTRING string; // [rsp+98h] [rbp-68h] BYREF
  HSTRING v82; // [rsp+A0h] [rbp-60h] BYREF
  UINT32 packagePublisherIdLength; // [rsp+A8h] [rbp-58h] BYREF
  UINT32 packageNameLength; // [rsp+ACh] [rbp-54h] BYREF
  WCHAR packageName[56]; // [rsp+B0h] [rbp-50h] BYREF
  WCHAR packagePublisherId[16]; // [rsp+120h] [rbp+20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+88h]

  *a3 = 0LL;
  *a5 = 0LL;
  *a4 = 0LL;
  v75 = 0LL;
  v8 = *(__int64 (__fastcall **)(struct Windows::Internal::StateRepository::IFileTypeAssociation *, __int64 *))(*(_QWORD *)a2 + 96LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v75);
  v9 = v8(a2, &v75);
  v10 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      248LL,
      (__int64)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
      (const char *)(unsigned int)v9);
    v46 = v75;
    if ( v75 )
    {
      v75 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v46 + 16LL))(v46);
    }
    return v10;
  }
  v76 = 0LL;
  v11 = v75;
  v12 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v75 + 72LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v76);
  v13 = v12(v11, &v76);
  v10 = v13;
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      252LL,
      (__int64)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
      (const char *)(unsigned int)v13);
LABEL_106:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v76);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v75);
    return v10;
  }
  v74 = 0LL;
  v14 = v76;
  v15 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v76 + 72LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v74);
  v16 = v15(v14, (__int64 *)&v74);
  v10 = v16;
  if ( v16 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      255LL,
      (__int64)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
      (const char *)(unsigned int)v16);
    v64 = (__int64)v74;
    if ( v74 )
    {
      v74 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v64 + 16LL))(v64);
    }
    v65 = v76;
    if ( v76 )
    {
      v76 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v65 + 16LL))(v65);
    }
    v66 = v75;
    if ( v75 )
    {
      v75 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v66 + 16LL))(v66);
    }
    return v10;
  }
  v77 = 0LL;
  v17 = *v74;
  v77 = 0LL;
  v18 = (*(__int64 (__fastcall **)(__int64 *, HSTRING *))(v17 + 112))(v74, &v77);
  v10 = v18;
  if ( v18 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      257LL,
      (__int64)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
      (const char *)(unsigned int)v18);
    if ( v77 )
    {
      WindowsDeleteString(v77);
    }
    v67 = (__int64)v74;
    if ( v74 )
    {
      v74 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v67 + 16LL))(v67);
    }
    v68 = v76;
    if ( v76 )
    {
      v76 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v68 + 16LL))(v68);
    }
    v69 = v75;
    if ( v75 )
    {
      v75 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v69 + 16LL))(v69);
    }
    return v10;
  }
  v70 = 0LL;
  v78 = 0LL;
  v19 = (__int64)v74;
  v20 = *(__int64 (__fastcall **)(__int64, __int64 **))(*v74 + 72);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v78);
  v21 = v20(v19, &v78);
  v10 = v21;
  if ( v21 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      262LL,
      (__int64)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
      (const char *)(unsigned int)v21);
    v56 = (__int64)v78;
    if ( v78 )
    {
      v78 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v56 + 16LL))(v56);
    }
    if ( v77 )
    {
      WindowsDeleteString(v77);
    }
    v57 = (__int64)v74;
    if ( v74 )
    {
      v74 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v57 + 16LL))(v57);
    }
    v58 = v76;
    if ( v76 )
    {
      v76 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v58 + 16LL))(v58);
    }
    v59 = v75;
    if ( v75 )
    {
      v75 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v59 + 16LL))(v59);
    }
    return v10;
  }
  string = 0LL;
  v22 = *v78;
  string = 0LL;
  v23 = (*(__int64 (__fastcall **)(__int64 *, HSTRING *))(v22 + 88))(v78, &string);
  v10 = v23;
  if ( v23 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      264LL,
      (__int64)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
      (const char *)(unsigned int)v23);
LABEL_102:
    Windows::Internal::String::~String(&string);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v78);
LABEL_105:
    Windows::Internal::String::~String(&v70);
    Windows::Internal::String::~String(&v77);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v74);
    goto LABEL_106;
  }
  memset_0(packageName, 0, 0x66uLL);
  packageNameLength = 51;
  packagePublisherIdLength = 14;
  StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
  v25 = PackageNameAndPublisherIdFromFamilyName(
          StringRawBuffer,
          &packageNameLength,
          packageName,
          &packagePublisherIdLength,
          packagePublisherId);
  if ( v25 )
  {
    v10 = wil::details::in1diag3::Return_Win32(
            retaddr,
            270LL,
            (__int64)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
            (const char *)v25);
    goto LABEL_102;
  }
  v26 = -1LL;
  do
  {
    ++v26;
  }
  while ( packageName[v26] );
  v71 = 0LL;
  WindowsCreateString(packageName, v26, &v71);
  wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>::reset(
    &v70,
    v71);
  v27 = v70;
  if ( !v70 )
  {
    v10 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      272LL,
      (__int64)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
      (const char *)0x8007000ELL);
    if ( string )
    {
      WindowsDeleteString(string);
    }
    v47 = (__int64)v78;
    if ( v78 )
    {
      v78 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v47 + 16LL))(v47);
    }
    if ( v77 )
    {
      WindowsDeleteString(v77);
    }
    v48 = (__int64)v74;
    if ( v74 )
    {
      v74 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v48 + 16LL))(v48);
    }
    v49 = v76;
    if ( v76 )
    {
      v76 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v49 + 16LL))(v49);
    }
    v50 = v75;
    if ( v75 )
    {
      v75 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v50 + 16LL))(v50);
    }
    return v10;
  }
  if ( string )
  {
    WindowsDeleteString(string);
  }
  v28 = (__int64)v78;
  if ( v78 )
  {
    v78 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v28 + 16LL))(v28);
  }
  v79 = 0LL;
  v73 = 0LL;
  v29 = WindowsCreateStringReference(L"Windows.Internal.StateRepository.PackageLocation", 0x30u, &hstringHeader, &v73);
  if ( v29 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v29);
LABEL_104:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      284LL,
      (__int64)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
      (const char *)(unsigned int)v36);
    Windows::Internal::String::~String(&v82);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v80);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v79);
    goto LABEL_105;
  }
  v30 = v73;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v79);
  ActivationFactory = RoGetActivationFactory(
                        (__int64)v30,
                        (__int64)&GUID_b8c8be3c_3a39_4e73_b4ba_c70d91d1b8ea,
                        (__int64)&v79);
  v10 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      278LL,
      (__int64)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
      (const char *)(unsigned int)ActivationFactory);
    v60 = v79;
    if ( v79 )
    {
      v79 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v60 + 16LL))(v60);
    }
    WindowsDeleteString(v27);
    if ( v77 )
    {
      WindowsDeleteString(v77);
    }
    v61 = (__int64)v74;
    if ( v74 )
    {
      v74 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v61 + 16LL))(v61);
    }
    v62 = v76;
    if ( v76 )
    {
      v76 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v62 + 16LL))(v62);
    }
    v63 = v75;
    if ( v75 )
    {
      v75 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v63 + 16LL))(v63);
    }
    return v10;
  }
  v80 = 0LL;
  v32 = v79;
  v33 = *(__int64 (__fastcall **)(__int64, __int64, __int64 **))(*(_QWORD *)v79 + 96LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v80);
  v34 = v33(v32, (__int64)v74, &v80);
  v10 = v34;
  if ( v34 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      281LL,
      (__int64)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
      (const char *)(unsigned int)v34);
    v51 = (__int64)v80;
    if ( v80 )
    {
      v80 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v51 + 16LL))(v51);
    }
    v52 = v79;
    if ( v79 )
    {
      v79 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v52 + 16LL))(v52);
    }
    WindowsDeleteString(v27);
    if ( v77 )
    {
      WindowsDeleteString(v77);
    }
    v53 = (__int64)v74;
    if ( v74 )
    {
      v74 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v53 + 16LL))(v53);
    }
    v54 = v76;
    if ( v76 )
    {
      v76 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v54 + 16LL))(v54);
    }
    v55 = v75;
    if ( v75 )
    {
      v75 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v55 + 16LL))(v55);
    }
    return v10;
  }
  v82 = 0LL;
  v35 = *v80;
  v82 = 0LL;
  v36 = (*(__int64 (__fastcall **)(__int64 *, HSTRING *))(v35 + 88))(v80, &v82);
  v10 = v36;
  if ( v36 < 0 )
  {
    goto LABEL_104;
  }
  v37 = v77;
  v38 = 0LL;
  v77 = 0LL;
  *a3 = v37;
  v70 = 0LL;
  *a5 = v27;
  v39 = v82;
  v82 = 0LL;
  *a4 = v39;
  v40 = (__int64)v80;
  if ( v80 )
  {
    v80 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v40 + 16LL))(v40);
    v38 = v77;
  }
  v41 = v79;
  if ( v79 )
  {
    v79 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v41 + 16LL))(v41);
    v38 = v77;
  }
  if ( v38 )
  {
    WindowsDeleteString(v38);
  }
  v42 = (__int64)v74;
  if ( v74 )
  {
    v74 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v42 + 16LL))(v42);
  }
  v43 = v76;
  if ( v76 )
  {
    v76 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v43 + 16LL))(v43);
  }
  v44 = v75;
  if ( v75 )
  {
    v75 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v44 + 16LL))(v44);
  }
  return 0LL;
}
