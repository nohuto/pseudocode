/*
 * XREFs of ?CreateShellLinkFromArgumentsJumpListItem@JumpListBrokered@StartScreen@UI@Internal@Windows@@AEAAJPEAUIJumpListItem@235@PEAPEAUIShellLinkW@@@Z @ 0x180019604
 * Callers:
 *     ?CreateShellObjectFromJumpListItem@JumpListBrokered@StartScreen@UI@Internal@Windows@@AEAAJPEAUIJumpListItem@235@PEAPEAUIUnknown@@@Z @ 0x180019314 (-CreateShellObjectFromJumpListItem@JumpListBrokered@StartScreen@UI@Internal@Windows@@AEAAJPEAUIJ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18001A480 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18001B608 (--1-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_constan.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18001D6AC (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@W_ea_18001D6AC.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001D8D4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x18005F058 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?GetCallerProcessImageNameAlloc@CallerIdentity@@YAJPEAPEAG@Z @ 0x1800A4E08 (-GetCallerProcessImageNameAlloc@CallerIdentity@@YAJPEAPEAG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
  __int64 v25; // r9
  __int64 v26; // r9
  int v27; // eax
  void *v28; // rsi
  __int64 v29; // rax
  int v30; // eax
  __int64 (__fastcall *v31)(struct Windows::UI::StartScreen::IJumpListItem *, HSTRING *); // rbx
  int v32; // eax
  __int64 v33; // rbx
  __int64 (__fastcall *v34)(__int64, __int128 *, LPVOID *); // rdi
  PCWSTR v35; // rax
  PCWSTR v36; // rdi
  const WCHAR *v37; // rax
  __int64 v38; // r9
  const WCHAR *v39; // rbx
  __int64 v40; // r9
  int v41; // eax
  void *v42; // rdi
  int v43; // eax
  __int64 (__fastcall *v44)(struct Windows::UI::StartScreen::IJumpListItem *, HSTRING *); // rbx
  int v45; // eax
  __int64 v46; // rbx
  __int64 (__fastcall *v47)(__int64, const PROPERTYKEY *, LPVOID *); // r14
  PCWSTR v48; // rax
  __int64 v49; // rbx
  __int64 (__fastcall *v50)(__int64, __int128 *, LPVOID *); // r14
  PCWSTR v51; // rax
  __int64 (__fastcall *v52)(struct Windows::UI::StartScreen::IJumpListItem *, HSTRING *); // rbx
  int v53; // eax
  __int64 v54; // rbx
  __int64 (__fastcall *v55)(__int64, __int128 *, LPVOID *); // r14
  PCWSTR v56; // rax
  __int64 (__fastcall *v57)(struct Windows::UI::StartScreen::IJumpListItem *, __int64 *); // rbx
  int v58; // eax
  __int64 v59; // rbx
  __int64 (__fastcall *v60)(__int64, HSTRING *); // r14
  int v61; // eax
  __int64 v62; // rcx
  __int64 v63; // rcx
  LPVOID v64; // rcx
  int v66; // eax
  __int64 v67; // rcx
  __int64 v68; // rcx
  LPVOID v69; // rcx
  int v70; // eax
  unsigned __int64 v71; // r9
  __int64 v72; // rdx
  int v73; // eax
  unsigned __int64 v74; // r9
  __int64 v75; // rdx
  __int64 v76; // rcx
  LPVOID v77; // rcx
  __int64 v78; // rcx
  LPVOID v79; // rcx
  __int64 v80; // rbx
  __int64 (__fastcall *v81)(__int64, __int128 *, LPVOID *); // r14
  PCWSTR v82; // rax
  int v83; // eax
  __int64 v84; // rcx
  __int64 v85; // rcx
  LPVOID v86; // rcx
  __int64 v87; // rcx
  __int64 v88; // rcx
  LPVOID v89; // rcx
  __int64 v90; // rcx
  LPVOID v91; // rcx
  LPVOID v92; // rcx
  unsigned __int16 **v93; // rdx
  int CallerProcessImageNameAlloc; // eax
  __int64 v95; // rdx
  __int64 v96; // rdx
  __int64 v97; // rdx
  __int64 v98; // rdx
  __int64 v99; // rdx
  __int64 v100; // rdx
  int ppv; // [rsp+28h] [rbp-39h]
  HSTRING v102; // [rsp+38h] [rbp-29h] BYREF
  __int64 *v103; // [rsp+40h] [rbp-21h] BYREF
  LPVOID v104; // [rsp+48h] [rbp-19h] BYREF
  HSTRING v105; // [rsp+50h] [rbp-11h] BYREF
  HSTRING v106; // [rsp+58h] [rbp-9h] BYREF
  HSTRING v107; // [rsp+60h] [rbp-1h] BYREF
  LPVOID pv; // [rsp+68h] [rbp+7h] BYREF
  PCWSTR v109; // [rsp+70h] [rbp+Fh]
  __int64 v110; // [rsp+78h] [rbp+17h]
  const WCHAR *v111; // [rsp+80h] [rbp+1Fh] BYREF
  __int64 v112; // [rsp+88h] [rbp+27h] BYREF
  LPVOID v113; // [rsp+90h] [rbp+2Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]
  HSTRING string; // [rsp+E0h] [rbp+7Fh] BYREF

  v104 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v104);
  v6 = CoCreateInstance(&CLSID_ShellLink, 0LL, 1u, &GUID_000214f9_0000_0000_c000_000000000046, &v104);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x94,
      (unsigned int)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      (const char *)(unsigned int)v6,
      ppv);
    v92 = v104;
    if ( v104 )
    {
      v104 = 0LL;
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v92 + 16LL))(v92);
    }
    return v7;
  }
  v103 = 0LL;
  v8 = (**(__int64 (__fastcall ***)(LPVOID, GUID *, __int64 *))v104)(
         v104,
         &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
         (__int64 *)&v103);
  v7 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x97,
      (unsigned int)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      (const char *)(unsigned int)v8,
      ppv);
    v78 = (__int64)v103;
    if ( v103 )
    {
      v103 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v78 + 16LL))(v78);
    }
    v79 = v104;
    if ( v104 )
    {
      v104 = 0LL;
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v79 + 16LL))(v79);
    }
    return v7;
  }
  if ( !*((_QWORD *)this + 9) )
  {
    v107 = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      &v107,
      0LL);
    CallerProcessImageNameAlloc = CallerIdentity::GetCallerProcessImageNameAlloc((CallerIdentity *)&v107, v93);
    v7 = CallerProcessImageNameAlloc;
    if ( CallerProcessImageNameAlloc >= 0 )
    {
      CallerProcessImageNameAlloc = (*(__int64 (__fastcall **)(LPVOID, HSTRING))(*(_QWORD *)v104 + 160LL))(v104, v107);
      v7 = CallerProcessImageNameAlloc;
      if ( CallerProcessImageNameAlloc >= 0 )
      {
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v107);
        goto LABEL_6;
      }
      v95 = 168LL;
    }
    else
    {
      v95 = 167LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v95,
      (unsigned int)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      (const char *)(unsigned int)CallerProcessImageNameAlloc,
      ppv);
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v107);
    goto LABEL_57;
  }
  v9 = v104;
  v10 = *(__int64 (__fastcall **)(LPVOID, PCWSTR))(*(_QWORD *)v104 + 160LL);
  StringRawBuffer = WindowsGetStringRawBuffer(*((HSTRING *)this + 8), 0LL);
  v12 = v10(v9, StringRawBuffer);
  v7 = v12;
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x9F,
      (unsigned int)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      (const char *)(unsigned int)v12,
      ppv);
    v90 = (__int64)v103;
    if ( v103 )
    {
      v103 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v90 + 16LL))(v90);
    }
    v91 = v104;
    if ( v104 )
    {
      v104 = 0LL;
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v91 + 16LL))(v91);
    }
    return v7;
  }
  v13 = (__int64)v103;
  v14 = *(__int64 (__fastcall **)(__int64, const PROPERTYKEY *, LPVOID *))(*v103 + 48);
  v15 = WindowsGetStringRawBuffer(*((HSTRING *)this + 8), 0LL);
  LOWORD(pv) = 31;
  v109 = v15;
  v16 = v14(v13, &PKEY_AppUserModel_ID, &pv);
  v7 = v16;
  if ( v16 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA0,
      (unsigned int)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      (const char *)(unsigned int)v16,
      ppv);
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
      (void *)0xAD,
      (unsigned int)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      (const char *)(unsigned int)v18,
      ppv);
    WindowsDeleteString(string);
    string = 0LL;
    v76 = (__int64)v103;
    if ( v103 )
    {
      v103 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v76 + 16LL))(v76);
    }
    v77 = v104;
    if ( v104 )
    {
      v104 = 0LL;
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v77 + 16LL))(v77);
    }
    return v7;
  }
  v19 = (__int64)v103;
  v20 = *(__int64 (__fastcall **)(__int64, __int128 *, LPVOID *))(*v103 + 48);
  v21 = WindowsGetStringRawBuffer(string, 0LL);
  LOWORD(pv) = 31;
  v109 = v21;
  v22 = v20(v19, &PKEY_AppUserModel_DestListProvidedTitle, &pv);
  v7 = v22;
  if ( v22 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xAE,
      (unsigned int)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      (const char *)(unsigned int)v22,
      ppv);
    goto LABEL_56;
  }
  v23 = WindowsGetStringRawBuffer(*((HSTRING *)this + 9), 0LL);
  v24 = WindowsGetStringRawBuffer(string, 0LL);
  v111 = 0LL;
  pv = 0LL;
  v109 = 0LL;
  v110 = 0LL;
  if ( v24 )
  {
    if ( CompareStringOrdinal(v24, 12, L"ms-resource:", 12, 1) == 2 && v23 )
    {
      v27 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
              &pv,
              L"@{%s?%s}",
              v23,
              v24);
      v7 = v27;
      if ( v27 < 0 )
      {
        v96 = 131LL;
LABEL_118:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v96,
          (unsigned int)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
          (const char *)(unsigned int)v27,
          ppv);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&pv);
LABEL_53:
        v71 = v7;
        v72 = 177LL;
LABEL_54:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v72,
          (unsigned int)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
          (const char *)v71,
          ppv);
LABEL_55:
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v111);
LABEL_56:
        WindowsDeleteString(string);
        string = 0LL;
LABEL_57:
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v103);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v104);
        return v7;
      }
    }
    else
    {
      v27 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              &pv,
              v24,
              -1LL,
              v26);
      v7 = v27;
      if ( v27 < 0 )
      {
        v96 = 135LL;
        goto LABEL_118;
      }
    }
  }
  else
  {
    v70 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            &pv,
            &pszDefault,
            -1LL,
            v25);
    v7 = v70;
    if ( v70 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x7B,
        (unsigned int)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
        (const char *)(unsigned int)v70,
        ppv);
      if ( pv )
        CoTaskMemFree(pv);
      goto LABEL_53;
    }
  }
  v28 = pv;
  v111 = (const WCHAR *)pv;
  v29 = *v103;
  LOWORD(pv) = 8;
  v109 = v111;
  v30 = (*(__int64 (__fastcall **)(__int64 *, const PROPERTYKEY *, LPVOID *))(v29 + 48))(v103, &PKEY_Title, &pv);
  v7 = v30;
  if ( v30 < 0 )
  {
    v71 = (unsigned int)v30;
    v72 = 179LL;
    goto LABEL_54;
  }
  v102 = 0LL;
  v31 = *(__int64 (__fastcall **)(struct Windows::UI::StartScreen::IJumpListItem *, HSTRING *))(*(_QWORD *)a2 + 72LL);
  WindowsDeleteString(0LL);
  v102 = 0LL;
  v32 = v31(a2, &v102);
  v7 = v32;
  if ( v32 < 0 )
  {
    v97 = 183LL;
LABEL_122:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v97,
      (unsigned int)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      (const char *)(unsigned int)v32,
      ppv);
    goto LABEL_64;
  }
  v33 = (__int64)v103;
  v34 = *(__int64 (__fastcall **)(__int64, __int128 *, LPVOID *))(*v103 + 48);
  v35 = WindowsGetStringRawBuffer(v102, 0LL);
  LOWORD(pv) = 31;
  v109 = v35;
  v32 = v34(v33, &PKEY_AppUserModel_DestListProvidedDescription, &pv);
  v7 = v32;
  if ( v32 < 0 )
  {
    v97 = 184LL;
    goto LABEL_122;
  }
  v36 = WindowsGetStringRawBuffer(*((HSTRING *)this + 9), 0LL);
  v37 = WindowsGetStringRawBuffer(v102, 0LL);
  v39 = v37;
  v113 = 0LL;
  pv = 0LL;
  v109 = 0LL;
  v110 = 0LL;
  if ( v37 )
  {
    if ( CompareStringOrdinal(v37, 12, L"ms-resource:", 12, 1) == 2 && v36 )
    {
      v41 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
              &pv,
              L"@{%s?%s}",
              v36,
              v39);
      v7 = v41;
      if ( v41 < 0 )
      {
        v98 = 131LL;
LABEL_127:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v98,
          (unsigned int)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
          (const char *)(unsigned int)v41,
          ppv);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&pv);
LABEL_61:
        v74 = v7;
        v75 = 187LL;
LABEL_62:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v75,
          (unsigned int)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
          (const char *)v74,
          ppv);
LABEL_63:
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v113);
LABEL_64:
        WindowsDeleteString(v102);
        v102 = 0LL;
        goto LABEL_55;
      }
    }
    else
    {
      v41 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              &pv,
              v39,
              -1LL,
              v40);
      v7 = v41;
      if ( v41 < 0 )
      {
        v98 = 135LL;
        goto LABEL_127;
      }
    }
  }
  else
  {
    v73 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            &pv,
            &pszDefault,
            -1LL,
            v38);
    v7 = v73;
    if ( v73 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x7B,
        (unsigned int)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
        (const char *)(unsigned int)v73,
        ppv);
      if ( pv )
        CoTaskMemFree(pv);
      goto LABEL_61;
    }
  }
  v42 = pv;
  v113 = pv;
  v43 = (*(__int64 (__fastcall **)(LPVOID, LPVOID))(*(_QWORD *)v104 + 56LL))(v104, pv);
  v7 = v43;
  if ( v43 < 0 )
  {
    v74 = (unsigned int)v43;
    v75 = 189LL;
    goto LABEL_62;
  }
  v105 = 0LL;
  v44 = *(__int64 (__fastcall **)(struct Windows::UI::StartScreen::IJumpListItem *, HSTRING *))(*(_QWORD *)a2 + 56LL);
  WindowsDeleteString(0LL);
  v105 = 0LL;
  v45 = v44(a2, &v105);
  v7 = v45;
  if ( v45 < 0 )
  {
    v99 = 193LL;
LABEL_131:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v99,
      (unsigned int)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      (const char *)(unsigned int)v45,
      ppv);
LABEL_136:
    WindowsDeleteString(v105);
    v105 = 0LL;
    goto LABEL_63;
  }
  v46 = (__int64)v103;
  v47 = *(__int64 (__fastcall **)(__int64, const PROPERTYKEY *, LPVOID *))(*v103 + 48);
  v48 = WindowsGetStringRawBuffer(v105, 0LL);
  LOWORD(pv) = 31;
  v109 = v48;
  v45 = v47(v46, &PKEY_Link_Arguments, &pv);
  v7 = v45;
  if ( v45 < 0 )
  {
    v99 = 194LL;
    goto LABEL_131;
  }
  v49 = (__int64)v103;
  v50 = *(__int64 (__fastcall **)(__int64, __int128 *, LPVOID *))(*v103 + 48);
  v51 = WindowsGetStringRawBuffer(v105, 0LL);
  LOWORD(pv) = 31;
  v109 = v51;
  v45 = v50(v49, &PKEY_AppUserModel_ActivationContext, &pv);
  v7 = v45;
  if ( v45 < 0 )
  {
    v99 = 195LL;
    goto LABEL_131;
  }
  v106 = 0LL;
  v52 = *(__int64 (__fastcall **)(struct Windows::UI::StartScreen::IJumpListItem *, HSTRING *))(*(_QWORD *)a2 + 104LL);
  WindowsDeleteString(0LL);
  v106 = 0LL;
  v53 = v52(a2, &v106);
  v7 = v53;
  if ( v53 < 0 )
  {
    v100 = 199LL;
LABEL_135:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v100,
      (unsigned int)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      (const char *)(unsigned int)v53,
      ppv);
    WindowsDeleteString(v106);
    v106 = 0LL;
    goto LABEL_136;
  }
  v54 = (__int64)v103;
  v55 = *(__int64 (__fastcall **)(__int64, __int128 *, LPVOID *))(*v103 + 48);
  v56 = WindowsGetStringRawBuffer(v106, 0LL);
  LOWORD(pv) = 31;
  v109 = v56;
  v53 = v55(v54, &PKEY_AppUserModel_DestListProvidedGroupName, &pv);
  v7 = v53;
  if ( v53 < 0 )
  {
    v100 = 200LL;
    goto LABEL_135;
  }
  v112 = 0LL;
  v57 = *(__int64 (__fastcall **)(struct Windows::UI::StartScreen::IJumpListItem *, __int64 *))(*(_QWORD *)a2 + 120LL);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v112);
  v58 = v57(a2, &v112);
  v7 = v58;
  if ( v58 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xCC,
      (unsigned int)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      (const char *)(unsigned int)v58,
      ppv);
    v87 = v112;
    if ( v112 )
    {
      v112 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v87 + 16LL))(v87);
    }
    WindowsDeleteString(v106);
    v106 = 0LL;
    WindowsDeleteString(v105);
    v105 = 0LL;
    if ( v42 )
      CoTaskMemFree(v42);
    WindowsDeleteString(v102);
    v102 = 0LL;
    if ( v28 )
      CoTaskMemFree(v28);
    WindowsDeleteString(string);
    string = 0LL;
    v88 = (__int64)v103;
    if ( v103 )
    {
      v103 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v88 + 16LL))(v88);
    }
    v89 = v104;
    if ( v104 )
    {
      v104 = 0LL;
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v89 + 16LL))(v89);
    }
  }
  else
  {
    v59 = v112;
    if ( v112 )
    {
      v107 = 0LL;
      v60 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v112 + 128LL);
      WindowsDeleteString(0LL);
      v107 = 0LL;
      v61 = v60(v59, &v107);
      v7 = v61;
      if ( v61 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xD1,
          (unsigned int)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
          (const char *)(unsigned int)v61,
          ppv);
        WindowsDeleteString(v107);
        v107 = 0LL;
        v62 = v112;
        if ( v112 )
        {
          v112 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v62 + 16LL))(v62);
        }
        WindowsDeleteString(v106);
        v106 = 0LL;
        WindowsDeleteString(v105);
        v105 = 0LL;
        if ( v42 )
          CoTaskMemFree(v42);
        WindowsDeleteString(v102);
        v102 = 0LL;
        if ( v28 )
          CoTaskMemFree(v28);
        WindowsDeleteString(string);
        string = 0LL;
        v63 = (__int64)v103;
        if ( v103 )
        {
          v103 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v63 + 16LL))(v63);
        }
        v64 = v104;
        if ( v104 )
        {
          v104 = 0LL;
          (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v64 + 16LL))(v64);
        }
        return v7;
      }
      v80 = (__int64)v103;
      v81 = *(__int64 (__fastcall **)(__int64, __int128 *, LPVOID *))(*v103 + 48);
      v82 = WindowsGetStringRawBuffer(v107, 0LL);
      LOWORD(pv) = 31;
      v109 = v82;
      v83 = v81(v80, &PKEY_AppUserModel_DestListLogoUri, &pv);
      v7 = v83;
      if ( v83 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xD2,
          (unsigned int)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
          (const char *)(unsigned int)v83,
          ppv);
        WindowsDeleteString(v107);
        v107 = 0LL;
        v84 = v112;
        if ( v112 )
        {
          v112 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v84 + 16LL))(v84);
        }
        WindowsDeleteString(v106);
        v106 = 0LL;
        WindowsDeleteString(v105);
        v105 = 0LL;
        if ( v42 )
          CoTaskMemFree(v42);
        WindowsDeleteString(v102);
        v102 = 0LL;
        if ( v28 )
          CoTaskMemFree(v28);
        WindowsDeleteString(string);
        string = 0LL;
        v85 = (__int64)v103;
        if ( v103 )
        {
          v103 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v85 + 16LL))(v85);
        }
        v86 = v104;
        if ( v104 )
        {
          v104 = 0LL;
          (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v86 + 16LL))(v86);
        }
        return v7;
      }
      WindowsDeleteString(v107);
    }
    v66 = (**(__int64 (__fastcall ***)(LPVOID, GUID *, struct IShellLinkW **))v104)(
            v104,
            &GUID_000214f9_0000_0000_c000_000000000046,
            a3);
    v7 = v66;
    if ( v66 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xD5,
        (unsigned int)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
        (const char *)(unsigned int)v66,
        ppv);
    v67 = v112;
    if ( v112 )
    {
      v112 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v67 + 16LL))(v67);
    }
    WindowsDeleteString(v106);
    v106 = 0LL;
    WindowsDeleteString(v105);
    v105 = 0LL;
    if ( v42 )
      CoTaskMemFree(v42);
    WindowsDeleteString(v102);
    v102 = 0LL;
    if ( v28 )
      CoTaskMemFree(v28);
    WindowsDeleteString(string);
    string = 0LL;
    v68 = (__int64)v103;
    if ( v103 )
    {
      v103 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v68 + 16LL))(v68);
    }
    v69 = v104;
    if ( v104 )
    {
      v104 = 0LL;
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v69 + 16LL))(v69);
    }
  }
  return v7;
}
