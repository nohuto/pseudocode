/*
 * XREFs of ?CreateShellLinkFromArgumentsJumpListItem@JumpListBrokered@StartScreen@UI@Internal@Windows@@AEAAJPEAUIJumpListItem@235@PEAPEAUIShellLinkW@@@Z
 * Callers:
 *     ?CreateShellObjectFromJumpListItem@JumpListBrokered@StartScreen@UI@Internal@Windows@@AEAAJPEAUIJumpListItem@235@PEAPEAUIUnknown@@@Z
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?GetCallerProcessImageNameAlloc@CallerIdentity@@YAJPEAPEAG@Z
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=16
__int64 __fastcall Windows::Internal::UI::StartScreen::JumpListBrokered::CreateShellLinkFromArgumentsJumpListItem(
        Windows::Internal::UI::StartScreen::JumpListBrokered *this,
        struct Windows::UI::StartScreen::IJumpListItem *a2,
        struct IShellLinkW **a3)
{
  HRESULT v6; // eax
  unsigned __int32 v7; // ebx
  int v8; // eax
  LPVOID v9; // rbx
  __int64 (__fastcall *v10)(LPVOID, PCWSTR); // rdi
  PCWSTR StringRawBuffer; // rax
  int v12; // eax
  __int64 v13; // rbx
  __int64 (__fastcall *v14)(__int64, const PROPERTYKEY *, LPVOID *); // rdi
  PCWSTR v15; // rax
  int v16; // eax
  __int64 (__fastcall *v17)(struct Windows::UI::StartScreen::IJumpListItem *, HSTRING *); // rbx
  int v18; // eax
  __int64 v19; // rbx
  __int64 (__fastcall *v20)(__int64, __int128 *, LPVOID *); // rdi
  PCWSTR v21; // rax
  int v22; // eax
  PCWSTR v23; // rdi
  const WCHAR *v24; // rbx
  int v25; // eax
  void *v26; // rsi
  __int64 v27; // rax
  int v28; // eax
  __int64 (__fastcall *v29)(struct Windows::UI::StartScreen::IJumpListItem *, HSTRING *); // rbx
  int v30; // eax
  __int64 v31; // rbx
  __int64 (__fastcall *v32)(__int64, __int128 *, LPVOID *); // rdi
  PCWSTR v33; // rax
  PCWSTR v34; // rdi
  const WCHAR *v35; // rax
  __int64 v36; // rbx
  int v37; // eax
  void *v38; // rdi
  int v39; // eax
  __int64 (__fastcall *v40)(struct Windows::UI::StartScreen::IJumpListItem *, HSTRING *); // rbx
  int v41; // eax
  __int64 v42; // rbx
  __int64 (__fastcall *v43)(__int64, const PROPERTYKEY *, LPVOID *); // r14
  PCWSTR v44; // rax
  __int64 v45; // rbx
  __int64 (__fastcall *v46)(__int64, __int128 *, LPVOID *); // r14
  PCWSTR v47; // rax
  __int64 (__fastcall *v48)(struct Windows::UI::StartScreen::IJumpListItem *, HSTRING *); // rbx
  int v49; // eax
  __int64 v50; // rbx
  __int64 (__fastcall *v51)(__int64, __int128 *, LPVOID *); // r14
  PCWSTR v52; // rax
  __int64 (__fastcall *v53)(struct Windows::UI::StartScreen::IJumpListItem *, __int64 *); // rbx
  int v54; // eax
  __int64 v55; // rbx
  __int64 (__fastcall *v56)(__int64, HSTRING *); // r14
  int v57; // eax
  __int64 v58; // rcx
  __int64 v59; // rcx
  LPVOID v60; // rcx
  int v62; // eax
  __int64 v63; // rcx
  __int64 v64; // rcx
  LPVOID v65; // rcx
  int v66; // eax
  unsigned __int64 v67; // r9
  __int64 v68; // rdx
  int v69; // eax
  unsigned __int64 v70; // r9
  __int64 v71; // rdx
  __int64 v72; // rcx
  LPVOID v73; // rcx
  __int64 v74; // rcx
  LPVOID v75; // rcx
  __int64 v76; // rbx
  __int64 (__fastcall *v77)(__int64, __int128 *, LPVOID *); // r14
  PCWSTR v78; // rax
  int v79; // eax
  __int64 v80; // rcx
  __int64 v81; // rcx
  LPVOID v82; // rcx
  __int64 v83; // rcx
  __int64 v84; // rcx
  LPVOID v85; // rcx
  __int64 v86; // rcx
  LPVOID v87; // rcx
  LPVOID v88; // rcx
  unsigned __int16 **v89; // rdx
  int CallerProcessImageNameAlloc; // eax
  __int64 v91; // rdx
  __int64 v92; // rdx
  __int64 v93; // rdx
  __int64 v94; // rdx
  __int64 v95; // rdx
  __int64 v96; // rdx
  HSTRING v97; // [rsp+38h] [rbp-29h] BYREF
  __int64 *v98; // [rsp+40h] [rbp-21h] BYREF
  LPVOID ppv; // [rsp+48h] [rbp-19h] BYREF
  HSTRING v100; // [rsp+50h] [rbp-11h] BYREF
  HSTRING v101; // [rsp+58h] [rbp-9h] BYREF
  HSTRING v102; // [rsp+60h] [rbp-1h] BYREF
  LPVOID pv; // [rsp+68h] [rbp+7h] BYREF
  PCWSTR v104; // [rsp+70h] [rbp+Fh]
  __int64 v105; // [rsp+78h] [rbp+17h]
  const WCHAR *v106; // [rsp+80h] [rbp+1Fh] BYREF
  __int64 v107; // [rsp+88h] [rbp+27h] BYREF
  LPVOID v108; // [rsp+90h] [rbp+2Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]
  HSTRING string; // [rsp+E0h] [rbp+7Fh] BYREF

  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v6 = CoCreateInstance(&CLSID_ShellLink, 0LL, 1u, &GUID_000214f9_0000_0000_c000_000000000046, &ppv);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      148LL,
      (__int64)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      (const char *)(unsigned int)v6);
    v88 = ppv;
    if ( ppv )
    {
      ppv = 0LL;
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v88 + 16LL))(v88);
    }
    return v7;
  }
  v98 = 0LL;
  v8 = (**(__int64 (__fastcall ***)(LPVOID, GUID *, __int64 *))ppv)(
         ppv,
         &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
         (__int64 *)&v98);
  v7 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      151LL,
      (__int64)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      (const char *)(unsigned int)v8);
    v74 = (__int64)v98;
    if ( v98 )
    {
      v98 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v74 + 16LL))(v74);
    }
    v75 = ppv;
    if ( ppv )
    {
      ppv = 0LL;
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v75 + 16LL))(v75);
    }
    return v7;
  }
  if ( !*((_QWORD *)this + 9) )
  {
    v102 = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      (void **)&v102,
      0LL);
    CallerProcessImageNameAlloc = CallerIdentity::GetCallerProcessImageNameAlloc((CallerIdentity *)&v102, v89);
    v7 = CallerProcessImageNameAlloc;
    if ( CallerProcessImageNameAlloc >= 0 )
    {
      CallerProcessImageNameAlloc = (*(__int64 (__fastcall **)(LPVOID, HSTRING))(*(_QWORD *)ppv + 160LL))(ppv, v102);
      v7 = CallerProcessImageNameAlloc;
      if ( CallerProcessImageNameAlloc >= 0 )
      {
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)&v102);
        goto LABEL_6;
      }
      v91 = 168LL;
    }
    else
    {
      v91 = 167LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v91,
      (__int64)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      (const char *)(unsigned int)CallerProcessImageNameAlloc);
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)&v102);
    goto LABEL_57;
  }
  v9 = ppv;
  v10 = *(__int64 (__fastcall **)(LPVOID, PCWSTR))(*(_QWORD *)ppv + 160LL);
  StringRawBuffer = WindowsGetStringRawBuffer(*((HSTRING *)this + 8), 0LL);
  v12 = v10(v9, StringRawBuffer);
  v7 = v12;
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      159LL,
      (__int64)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      (const char *)(unsigned int)v12);
    v86 = (__int64)v98;
    if ( v98 )
    {
      v98 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v86 + 16LL))(v86);
    }
    v87 = ppv;
    if ( ppv )
    {
      ppv = 0LL;
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v87 + 16LL))(v87);
    }
    return v7;
  }
  v13 = (__int64)v98;
  v14 = *(__int64 (__fastcall **)(__int64, const PROPERTYKEY *, LPVOID *))(*v98 + 48);
  v15 = WindowsGetStringRawBuffer(*((HSTRING *)this + 8), 0LL);
  LOWORD(pv) = 31;
  v104 = v15;
  v16 = v14(v13, &PKEY_AppUserModel_ID, &pv);
  v7 = v16;
  if ( v16 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      160LL,
      (__int64)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      (const char *)(unsigned int)v16);
    goto LABEL_57;
  }
LABEL_6:
  string = 0LL;
  v17 = *(__int64 (__fastcall **)(struct Windows::UI::StartScreen::IJumpListItem *, HSTRING *))(*(_QWORD *)a2 + 88LL);
  WindowsDeleteString(0LL);
  string = 0LL;
  v18 = v17(a2, &string);
  v7 = v18;
  if ( v18 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      173LL,
      (__int64)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      (const char *)(unsigned int)v18);
    WindowsDeleteString(string);
    string = 0LL;
    v72 = (__int64)v98;
    if ( v98 )
    {
      v98 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v72 + 16LL))(v72);
    }
    v73 = ppv;
    if ( ppv )
    {
      ppv = 0LL;
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v73 + 16LL))(v73);
    }
    return v7;
  }
  v19 = (__int64)v98;
  v20 = *(__int64 (__fastcall **)(__int64, __int128 *, LPVOID *))(*v98 + 48);
  v21 = WindowsGetStringRawBuffer(string, 0LL);
  LOWORD(pv) = 31;
  v104 = v21;
  v22 = v20(v19, &PKEY_AppUserModel_DestListProvidedTitle, &pv);
  v7 = v22;
  if ( v22 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      174LL,
      (__int64)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      (const char *)(unsigned int)v22);
    goto LABEL_56;
  }
  v23 = WindowsGetStringRawBuffer(*((HSTRING *)this + 9), 0LL);
  v24 = WindowsGetStringRawBuffer(string, 0LL);
  v106 = 0LL;
  pv = 0LL;
  v104 = 0LL;
  v105 = 0LL;
  if ( v24 )
  {
    if ( CompareStringOrdinal(v24, 12, L"ms-resource:", 12, 1) == 2 && v23 )
    {
      v25 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
              (wchar_t **)&pv,
              L"@{%s?%s}",
              v23,
              v24);
      v7 = v25;
      if ( v25 < 0 )
      {
        v92 = 131LL;
LABEL_118:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v92,
          (__int64)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
          (const char *)(unsigned int)v25);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pv);
LABEL_53:
        v67 = v7;
        v68 = 177LL;
LABEL_54:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v68,
          (__int64)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
          (const char *)v67);
LABEL_55:
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)&v106);
LABEL_56:
        WindowsDeleteString(string);
        string = 0LL;
LABEL_57:
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v98);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
        return v7;
      }
    }
    else
    {
      v25 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              &pv,
              (__int64)v24,
              (IRawElementProviderSimple *)0xFFFFFFFFFFFFFFFFLL);
      v7 = v25;
      if ( v25 < 0 )
      {
        v92 = 135LL;
        goto LABEL_118;
      }
    }
  }
  else
  {
    v66 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            &pv,
            (__int64)&pszDefault,
            (IRawElementProviderSimple *)0xFFFFFFFFFFFFFFFFLL);
    v7 = v66;
    if ( v66 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        123LL,
        (__int64)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
        (const char *)(unsigned int)v66);
      if ( pv )
      {
        CoTaskMemFree(pv);
      }
      goto LABEL_53;
    }
  }
  v26 = pv;
  v106 = (const WCHAR *)pv;
  v27 = *v98;
  LOWORD(pv) = 8;
  v104 = v106;
  v28 = (*(__int64 (__fastcall **)(__int64 *, const PROPERTYKEY *, LPVOID *))(v27 + 48))(v98, &PKEY_Title, &pv);
  v7 = v28;
  if ( v28 < 0 )
  {
    v67 = (unsigned int)v28;
    v68 = 179LL;
    goto LABEL_54;
  }
  v97 = 0LL;
  v29 = *(__int64 (__fastcall **)(struct Windows::UI::StartScreen::IJumpListItem *, HSTRING *))(*(_QWORD *)a2 + 72LL);
  WindowsDeleteString(0LL);
  v97 = 0LL;
  v30 = v29(a2, &v97);
  v7 = v30;
  if ( v30 < 0 )
  {
    v93 = 183LL;
LABEL_122:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v93,
      (__int64)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      (const char *)(unsigned int)v30);
    goto LABEL_64;
  }
  v31 = (__int64)v98;
  v32 = *(__int64 (__fastcall **)(__int64, __int128 *, LPVOID *))(*v98 + 48);
  v33 = WindowsGetStringRawBuffer(v97, 0LL);
  LOWORD(pv) = 31;
  v104 = v33;
  v30 = v32(v31, &PKEY_AppUserModel_DestListProvidedDescription, &pv);
  v7 = v30;
  if ( v30 < 0 )
  {
    v93 = 184LL;
    goto LABEL_122;
  }
  v34 = WindowsGetStringRawBuffer(*((HSTRING *)this + 9), 0LL);
  v35 = WindowsGetStringRawBuffer(v97, 0LL);
  v36 = (__int64)v35;
  v108 = 0LL;
  pv = 0LL;
  v104 = 0LL;
  v105 = 0LL;
  if ( v35 )
  {
    if ( CompareStringOrdinal(v35, 12, L"ms-resource:", 12, 1) == 2 && v34 )
    {
      v37 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
              (wchar_t **)&pv,
              L"@{%s?%s}",
              v34,
              v36);
      v7 = v37;
      if ( v37 < 0 )
      {
        v94 = 131LL;
LABEL_127:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v94,
          (__int64)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
          (const char *)(unsigned int)v37);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pv);
LABEL_61:
        v70 = v7;
        v71 = 187LL;
LABEL_62:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v71,
          (__int64)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
          (const char *)v70);
LABEL_63:
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v108);
LABEL_64:
        WindowsDeleteString(v97);
        v97 = 0LL;
        goto LABEL_55;
      }
    }
    else
    {
      v37 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              &pv,
              v36,
              (IRawElementProviderSimple *)0xFFFFFFFFFFFFFFFFLL);
      v7 = v37;
      if ( v37 < 0 )
      {
        v94 = 135LL;
        goto LABEL_127;
      }
    }
  }
  else
  {
    v69 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            &pv,
            (__int64)&pszDefault,
            (IRawElementProviderSimple *)0xFFFFFFFFFFFFFFFFLL);
    v7 = v69;
    if ( v69 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        123LL,
        (__int64)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
        (const char *)(unsigned int)v69);
      if ( pv )
      {
        CoTaskMemFree(pv);
      }
      goto LABEL_61;
    }
  }
  v38 = pv;
  v108 = pv;
  v39 = (*(__int64 (__fastcall **)(LPVOID, LPVOID))(*(_QWORD *)ppv + 56LL))(ppv, pv);
  v7 = v39;
  if ( v39 < 0 )
  {
    v70 = (unsigned int)v39;
    v71 = 189LL;
    goto LABEL_62;
  }
  v100 = 0LL;
  v40 = *(__int64 (__fastcall **)(struct Windows::UI::StartScreen::IJumpListItem *, HSTRING *))(*(_QWORD *)a2 + 56LL);
  WindowsDeleteString(0LL);
  v100 = 0LL;
  v41 = v40(a2, &v100);
  v7 = v41;
  if ( v41 < 0 )
  {
    v95 = 193LL;
LABEL_131:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v95,
      (__int64)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      (const char *)(unsigned int)v41);
LABEL_136:
    WindowsDeleteString(v100);
    v100 = 0LL;
    goto LABEL_63;
  }
  v42 = (__int64)v98;
  v43 = *(__int64 (__fastcall **)(__int64, const PROPERTYKEY *, LPVOID *))(*v98 + 48);
  v44 = WindowsGetStringRawBuffer(v100, 0LL);
  LOWORD(pv) = 31;
  v104 = v44;
  v41 = v43(v42, &PKEY_Link_Arguments, &pv);
  v7 = v41;
  if ( v41 < 0 )
  {
    v95 = 194LL;
    goto LABEL_131;
  }
  v45 = (__int64)v98;
  v46 = *(__int64 (__fastcall **)(__int64, __int128 *, LPVOID *))(*v98 + 48);
  v47 = WindowsGetStringRawBuffer(v100, 0LL);
  LOWORD(pv) = 31;
  v104 = v47;
  v41 = v46(v45, &PKEY_AppUserModel_ActivationContext, &pv);
  v7 = v41;
  if ( v41 < 0 )
  {
    v95 = 195LL;
    goto LABEL_131;
  }
  v101 = 0LL;
  v48 = *(__int64 (__fastcall **)(struct Windows::UI::StartScreen::IJumpListItem *, HSTRING *))(*(_QWORD *)a2 + 104LL);
  WindowsDeleteString(0LL);
  v101 = 0LL;
  v49 = v48(a2, &v101);
  v7 = v49;
  if ( v49 < 0 )
  {
    v96 = 199LL;
LABEL_135:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v96,
      (__int64)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      (const char *)(unsigned int)v49);
    WindowsDeleteString(v101);
    v101 = 0LL;
    goto LABEL_136;
  }
  v50 = (__int64)v98;
  v51 = *(__int64 (__fastcall **)(__int64, __int128 *, LPVOID *))(*v98 + 48);
  v52 = WindowsGetStringRawBuffer(v101, 0LL);
  LOWORD(pv) = 31;
  v104 = v52;
  v49 = v51(v50, &PKEY_AppUserModel_DestListProvidedGroupName, &pv);
  v7 = v49;
  if ( v49 < 0 )
  {
    v96 = 200LL;
    goto LABEL_135;
  }
  v107 = 0LL;
  v53 = *(__int64 (__fastcall **)(struct Windows::UI::StartScreen::IJumpListItem *, __int64 *))(*(_QWORD *)a2 + 120LL);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v107);
  v54 = v53(a2, &v107);
  v7 = v54;
  if ( v54 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      204LL,
      (__int64)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      (const char *)(unsigned int)v54);
    v83 = v107;
    if ( v107 )
    {
      v107 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v83 + 16LL))(v83);
    }
    WindowsDeleteString(v101);
    v101 = 0LL;
    WindowsDeleteString(v100);
    v100 = 0LL;
    if ( v38 )
    {
      CoTaskMemFree(v38);
    }
    WindowsDeleteString(v97);
    v97 = 0LL;
    if ( v26 )
    {
      CoTaskMemFree(v26);
    }
    WindowsDeleteString(string);
    string = 0LL;
    v84 = (__int64)v98;
    if ( v98 )
    {
      v98 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v84 + 16LL))(v84);
    }
    v85 = ppv;
    if ( ppv )
    {
      ppv = 0LL;
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v85 + 16LL))(v85);
    }
  }
  else
  {
    v55 = v107;
    if ( v107 )
    {
      v102 = 0LL;
      v56 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v107 + 128LL);
      WindowsDeleteString(0LL);
      v102 = 0LL;
      v57 = v56(v55, &v102);
      v7 = v57;
      if ( v57 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          209LL,
          (__int64)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
          (const char *)(unsigned int)v57);
        WindowsDeleteString(v102);
        v102 = 0LL;
        v58 = v107;
        if ( v107 )
        {
          v107 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v58 + 16LL))(v58);
        }
        WindowsDeleteString(v101);
        v101 = 0LL;
        WindowsDeleteString(v100);
        v100 = 0LL;
        if ( v38 )
        {
          CoTaskMemFree(v38);
        }
        WindowsDeleteString(v97);
        v97 = 0LL;
        if ( v26 )
        {
          CoTaskMemFree(v26);
        }
        WindowsDeleteString(string);
        string = 0LL;
        v59 = (__int64)v98;
        if ( v98 )
        {
          v98 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v59 + 16LL))(v59);
        }
        v60 = ppv;
        if ( ppv )
        {
          ppv = 0LL;
          (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v60 + 16LL))(v60);
        }
        return v7;
      }
      v76 = (__int64)v98;
      v77 = *(__int64 (__fastcall **)(__int64, __int128 *, LPVOID *))(*v98 + 48);
      v78 = WindowsGetStringRawBuffer(v102, 0LL);
      LOWORD(pv) = 31;
      v104 = v78;
      v79 = v77(v76, &PKEY_AppUserModel_DestListLogoUri, &pv);
      v7 = v79;
      if ( v79 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          210LL,
          (__int64)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
          (const char *)(unsigned int)v79);
        WindowsDeleteString(v102);
        v102 = 0LL;
        v80 = v107;
        if ( v107 )
        {
          v107 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v80 + 16LL))(v80);
        }
        WindowsDeleteString(v101);
        v101 = 0LL;
        WindowsDeleteString(v100);
        v100 = 0LL;
        if ( v38 )
        {
          CoTaskMemFree(v38);
        }
        WindowsDeleteString(v97);
        v97 = 0LL;
        if ( v26 )
        {
          CoTaskMemFree(v26);
        }
        WindowsDeleteString(string);
        string = 0LL;
        v81 = (__int64)v98;
        if ( v98 )
        {
          v98 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v81 + 16LL))(v81);
        }
        v82 = ppv;
        if ( ppv )
        {
          ppv = 0LL;
          (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v82 + 16LL))(v82);
        }
        return v7;
      }
      WindowsDeleteString(v102);
    }
    v62 = (**(__int64 (__fastcall ***)(LPVOID, GUID *, struct IShellLinkW **))ppv)(
            ppv,
            &GUID_000214f9_0000_0000_c000_000000000046,
            a3);
    v7 = v62;
    if ( v62 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        213LL,
        (__int64)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
        (const char *)(unsigned int)v62);
    }
    v63 = v107;
    if ( v107 )
    {
      v107 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v63 + 16LL))(v63);
    }
    WindowsDeleteString(v101);
    v101 = 0LL;
    WindowsDeleteString(v100);
    v100 = 0LL;
    if ( v38 )
    {
      CoTaskMemFree(v38);
    }
    WindowsDeleteString(v97);
    v97 = 0LL;
    if ( v26 )
    {
      CoTaskMemFree(v26);
    }
    WindowsDeleteString(string);
    string = 0LL;
    v64 = (__int64)v98;
    if ( v98 )
    {
      v98 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v64 + 16LL))(v64);
    }
    v65 = ppv;
    if ( ppv )
    {
      ppv = 0LL;
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v65 + 16LL))(v65);
    }
  }
  return v7;
}
