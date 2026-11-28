/*
 * XREFs of ?CreateJumpListItemForArguments@JumpListBrokered@StartScreen@UI@Internal@Windows@@AEAAJAEBVPropertyStoreHelper@wil@@PEAPEAUIJumpListItem@235@@Z @ 0x18001A67C
 * Callers:
 *     ?CreateJumpListItemForShellObject@JumpListBrokered@StartScreen@UI@Internal@Windows@@AEAAJPEAUIUnknown@@PEAPEAUIJumpListItem@235@@Z @ 0x18001B624 (-CreateJumpListItemForShellObject@JumpListBrokered@StartScreen@UI@Internal@Windows@@AEAAJPEAUIUn.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18001B608 (--1-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_constan.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJPEBGI@Z @ 0x18007E5D0 (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJPEBGI@Z.c)
 *     ??$?0$0BH@@StringReference@Internal@Windows@@QEAA@AEAY0BH@$$CBG@Z @ 0x1800AD29C (--$-0$0BH@@StringReference@Internal@Windows@@QEAA@AEAY0BH@$$CBG@Z.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x1800EFE74 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=22
__int64 __fastcall Windows::Internal::UI::StartScreen::JumpListBrokered::CreateJumpListItemForArguments(
        Windows::Internal::UI::StartScreen::JumpListBrokered *this,
        const struct wil::PropertyStoreHelper *a2,
        struct Windows::UI::StartScreen::IJumpListItem **a3)
{
  HRESULT v5; // ebx
  const WCHAR *v6; // rdi
  unsigned __int64 v7; // rsi
  unsigned __int64 v8; // rbx
  HRESULT v9; // eax
  const WCHAR *v10; // rdi
  unsigned __int64 v11; // rbx
  HRESULT v12; // eax
  __int64 v13; // rbx
  int ActivationFactory; // eax
  int v15; // eax
  const WCHAR *v16; // rdi
  unsigned __int64 v17; // rbx
  HRESULT v18; // eax
  int v19; // eax
  const WCHAR *v20; // rdi
  unsigned __int64 v21; // rbx
  HRESULT v22; // eax
  int v23; // eax
  HRESULT v24; // ebx
  const WCHAR *v25; // rbx
  __int64 v27; // rcx
  __int64 v28; // rcx
  HSTRING v29; // rcx
  struct Windows::UI::StartScreen::IJumpListItem *v30; // rax
  __int64 v31; // rcx
  __int64 v32; // rcx
  __int64 v33; // rbx
  int v34; // eax
  __int64 v35; // rcx
  __int64 v36; // rcx
  __int64 v37; // rcx
  HRESULT v38; // eax
  HRESULT v39; // eax
  const unsigned __int16 *v40; // rdx
  unsigned int v41; // r8d
  __int64 v42; // rcx
  __int64 v43; // rcx
  __int64 v44; // rcx
  __int64 v45; // rcx
  __int64 v46; // rbx
  __int64 (__fastcall *v47)(__int64, HSTRING, __int64 *); // rdi
  int v48; // eax
  __int64 v49; // rcx
  __int64 v50; // rcx
  __int64 v51; // rcx
  __int64 v52; // rcx
  __int64 v53; // rdx
  int v54; // [rsp+20h] [rbp-A9h]
  HSTRING string; // [rsp+30h] [rbp-99h] BYREF
  HSTRING v56; // [rsp+38h] [rbp-91h] BYREF
  HSTRING v57; // [rsp+40h] [rbp-89h] BYREF
  struct Windows::UI::StartScreen::IJumpListItem *v58; // [rsp+48h] [rbp-81h] BYREF
  __int64 v59; // [rsp+50h] [rbp-79h] BYREF
  PCNZWCH bstrVal; // [rsp+58h] [rbp-71h] BYREF
  HSTRING v61; // [rsp+60h] [rbp-69h] BYREF
  HSTRING string1; // [rsp+68h] [rbp-61h] BYREF
  PCNZWCH v63; // [rsp+70h] [rbp-59h] BYREF
  INT32 result[2]; // [rsp+78h] [rbp-51h] BYREF
  PCNZWCH v65; // [rsp+80h] [rbp-49h] BYREF
  PCNZWCH sourceString; // [rsp+88h] [rbp-41h] BYREF
  PCNZWCH v67; // [rsp+90h] [rbp-39h] BYREF
  __int64 v68; // [rsp+98h] [rbp-31h] BYREF
  __int128 v69; // [rsp+A0h] [rbp-29h] BYREF
  int v70; // [rsp+B0h] [rbp-19h]
  PROPVARIANT pvar; // [rsp+C0h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+5Fh]

  *a3 = 0LL;
  sourceString = 0LL;
  pvar.vt = 0;
  v69 = PKEY_AppUserModel_DestListProvidedTitle;
  v70 = 27;
  v5 = (*(__int64 (__fastcall **)(_QWORD, __int128 *, PROPVARIANT *))(**(_QWORD **)a2 + 40LL))(
         *(_QWORD *)a2,
         &v69,
         &pvar);
  if ( v5 >= 0 )
  {
    if ( pvar.vt )
    {
      if ( pvar.vt == 31 && pvar.hVal.QuadPart )
      {
        sourceString = pvar.bstrVal;
        memset(&pvar, 0, sizeof(pvar));
        v5 = 0;
      }
      else
      {
        sourceString = 0LL;
        v5 = PropVariantToStringAlloc(&pvar, (PWSTR *)&sourceString);
      }
    }
    else
    {
      v5 = -2147023728;
    }
  }
  PropVariantClear(&pvar);
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x10B,
      (unsigned int)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      (const char *)(unsigned int)v5,
      v54);
    goto LABEL_68;
  }
  string = 0LL;
  v6 = sourceString;
  v7 = -1LL;
  if ( sourceString )
  {
    v8 = -1LL;
    do
      ++v8;
    while ( sourceString[v8] );
    if ( v8 > 0xFFFFFFFF )
    {
      v5 = -2147024362;
      goto LABEL_59;
    }
    WindowsDeleteString(0LL);
    string = 0LL;
    v9 = WindowsCreateString(v6, v8, &string);
  }
  else
  {
    v9 = Microsoft::WRL::Wrappers::HString::Set(
           (Microsoft::WRL::Wrappers::HString *)&string,
           (const unsigned __int16 *)&pszDefault,
           0);
  }
  v5 = v9;
  if ( v9 < 0 )
  {
LABEL_59:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x10E,
      (unsigned int)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      (const char *)(unsigned int)v5,
      v54);
LABEL_67:
    WindowsDeleteString(string);
    string = 0LL;
LABEL_68:
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&sourceString);
    return (unsigned int)v5;
  }
  bstrVal = 0LL;
  pvar.vt = 0;
  v69 = PKEY_AppUserModel_ActivationContext;
  v70 = 20;
  v5 = (*(__int64 (__fastcall **)(_QWORD, __int128 *, PROPVARIANT *))(**(_QWORD **)a2 + 40LL))(
         *(_QWORD *)a2,
         &v69,
         &pvar);
  if ( v5 >= 0 )
  {
    if ( pvar.vt )
    {
      if ( pvar.vt == 31 && pvar.hVal.QuadPart )
      {
        bstrVal = pvar.bstrVal;
        memset(&pvar, 0, sizeof(pvar));
        v5 = 0;
      }
      else
      {
        bstrVal = 0LL;
        v5 = PropVariantToStringAlloc(&pvar, (PWSTR *)&bstrVal);
      }
    }
    else
    {
      v5 = -2147023728;
    }
  }
  PropVariantClear(&pvar);
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x112,
      (unsigned int)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      (const char *)(unsigned int)v5,
      v54);
    goto LABEL_66;
  }
  v56 = 0LL;
  v10 = bstrVal;
  if ( bstrVal )
  {
    v11 = -1LL;
    do
      ++v11;
    while ( bstrVal[v11] );
    if ( v11 > 0xFFFFFFFF )
    {
      v5 = -2147024362;
      goto LABEL_71;
    }
    WindowsDeleteString(0LL);
    v56 = 0LL;
    v12 = WindowsCreateString(v10, v11, &v56);
  }
  else
  {
    v12 = Microsoft::WRL::Wrappers::HString::Set(
            (Microsoft::WRL::Wrappers::HString *)&v56,
            (const unsigned __int16 *)&pszDefault,
            0);
  }
  v5 = v12;
  if ( v12 < 0 )
  {
LABEL_71:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x115,
      (unsigned int)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      (const char *)(unsigned int)v5,
      v54);
    goto LABEL_65;
  }
  v59 = 0LL;
  if ( WindowsCreateStringReference(
         L"Windows.UI.StartScreen.JumpListItem",
         0x23u,
         (HSTRING_HEADER *)&pvar.decVal.8,
         (HSTRING *)&pvar) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  v13 = *(_QWORD *)&pvar.vt;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v59);
  ActivationFactory = RoGetActivationFactory(v13, &GUID_f1bfc4e8_c7aa_49cb_8dde_ecfccd7ad7e4, &v59);
  v5 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x119,
      (unsigned int)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      (const char *)(unsigned int)ActivationFactory,
      v54);
    goto LABEL_64;
  }
  v58 = 0LL;
  v15 = (*(__int64 (__fastcall **)(__int64, HSTRING, HSTRING, struct Windows::UI::StartScreen::IJumpListItem **))(*(_QWORD *)v59 + 48LL))(
          v59,
          v56,
          string,
          &v58);
  v5 = v15;
  if ( v15 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x11C,
      (unsigned int)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      (const char *)(unsigned int)v15,
      v54);
    v42 = (__int64)v58;
    if ( v58 )
    {
      v58 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v42 + 16LL))(v42);
    }
    v43 = v59;
    if ( v59 )
    {
      v59 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v43 + 16LL))(v43);
    }
    goto LABEL_112;
  }
  v63 = 0LL;
  pvar.vt = 0;
  v69 = PKEY_AppUserModel_DestListProvidedDescription;
  v70 = 28;
  v5 = (*(__int64 (__fastcall **)(_QWORD, __int128 *, PROPVARIANT *))(**(_QWORD **)a2 + 40LL))(
         *(_QWORD *)a2,
         &v69,
         &pvar);
  if ( v5 >= 0 )
  {
    if ( pvar.vt )
    {
      if ( pvar.vt == 31 && pvar.hVal.QuadPart )
      {
        v63 = pvar.bstrVal;
        memset(&pvar, 0, sizeof(pvar));
        v5 = 0;
      }
      else
      {
        v63 = 0LL;
        v5 = PropVariantToStringAlloc(&pvar, (PWSTR *)&v63);
      }
    }
    else
    {
      v5 = -2147023728;
    }
  }
  PropVariantClear(&pvar);
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x120,
      (unsigned int)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      (const char *)(unsigned int)v5,
      v54);
    goto LABEL_63;
  }
  v57 = 0LL;
  v16 = v63;
  if ( v63 )
  {
    v17 = -1LL;
    do
      ++v17;
    while ( v63[v17] );
    if ( v17 > 0xFFFFFFFF )
    {
      v5 = -2147024362;
      goto LABEL_61;
    }
    WindowsDeleteString(0LL);
    v57 = 0LL;
    v18 = WindowsCreateString(v16, v17, &v57);
  }
  else
  {
    v18 = Microsoft::WRL::Wrappers::HString::Set(
            (Microsoft::WRL::Wrappers::HString *)&v57,
            (const unsigned __int16 *)&pszDefault,
            0);
  }
  v5 = v18;
  if ( v18 < 0 )
  {
LABEL_61:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x123,
      (unsigned int)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      (const char *)(unsigned int)v5,
      v54);
    goto LABEL_62;
  }
  v19 = (*(__int64 (__fastcall **)(struct Windows::UI::StartScreen::IJumpListItem *, HSTRING))(*(_QWORD *)v58 + 80LL))(
          v58,
          v57);
  v5 = v19;
  if ( v19 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x125,
      (unsigned int)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      (const char *)(unsigned int)v19,
      v54);
    WindowsDeleteString(v57);
    v57 = 0LL;
    if ( v63 )
      CoTaskMemFree((LPVOID)v63);
    v51 = (__int64)v58;
    if ( v58 )
    {
      v58 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v51 + 16LL))(v51);
    }
    v52 = v59;
    if ( v59 )
    {
      v59 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v52 + 16LL))(v52);
    }
    goto LABEL_112;
  }
  v65 = 0LL;
  pvar.vt = 0;
  v69 = PKEY_AppUserModel_DestListProvidedGroupName;
  v70 = 30;
  v5 = (*(__int64 (__fastcall **)(_QWORD, __int128 *, PROPVARIANT *))(**(_QWORD **)a2 + 40LL))(
         *(_QWORD *)a2,
         &v69,
         &pvar);
  if ( v5 >= 0 )
  {
    if ( pvar.vt )
    {
      if ( pvar.vt == 31 && pvar.hVal.QuadPart )
      {
        v65 = pvar.bstrVal;
        memset(&pvar, 0, sizeof(pvar));
        v5 = 0;
      }
      else
      {
        v65 = 0LL;
        v5 = PropVariantToStringAlloc(&pvar, (PWSTR *)&v65);
      }
    }
    else
    {
      v5 = -2147023728;
    }
  }
  PropVariantClear(&pvar);
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x129,
      (unsigned int)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      (const char *)(unsigned int)v5,
      v54);
    goto LABEL_57;
  }
  v61 = 0LL;
  v20 = v65;
  if ( v65 )
  {
    v21 = -1LL;
    do
      ++v21;
    while ( v65[v21] );
    if ( v21 > 0xFFFFFFFF )
    {
      v5 = -2147024362;
      goto LABEL_73;
    }
    WindowsDeleteString(0LL);
    v61 = 0LL;
    v22 = WindowsCreateString(v20, v21, &v61);
  }
  else
  {
    v22 = Microsoft::WRL::Wrappers::HString::Set(
            (Microsoft::WRL::Wrappers::HString *)&v61,
            (const unsigned __int16 *)&pszDefault,
            0);
  }
  v5 = v22;
  if ( v22 < 0 )
  {
LABEL_73:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x12C,
      (unsigned int)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      (const char *)(unsigned int)v5,
      v54);
    WindowsDeleteString(v61);
    v61 = 0LL;
    if ( v65 )
      CoTaskMemFree((LPVOID)v65);
    WindowsDeleteString(v57);
    v57 = 0LL;
    if ( v63 )
      CoTaskMemFree((LPVOID)v63);
    v27 = (__int64)v58;
    if ( v58 )
    {
      v58 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 16LL))(v27);
    }
    v28 = v59;
    if ( v59 )
    {
      v59 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v28 + 16LL))(v28);
    }
    goto LABEL_112;
  }
  v23 = (*(__int64 (__fastcall **)(struct Windows::UI::StartScreen::IJumpListItem *, HSTRING))(*(_QWORD *)v58 + 112LL))(
          v58,
          v61);
  v5 = v23;
  if ( v23 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x12E,
      (unsigned int)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      (const char *)(unsigned int)v23,
      v54);
    WindowsDeleteString(v61);
    v61 = 0LL;
    if ( v65 )
      CoTaskMemFree((LPVOID)v65);
    WindowsDeleteString(v57);
    v57 = 0LL;
    if ( v63 )
      CoTaskMemFree((LPVOID)v63);
    v44 = (__int64)v58;
    if ( v58 )
    {
      v58 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v44 + 16LL))(v44);
    }
    v45 = v59;
    if ( v59 )
    {
      v59 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v45 + 16LL))(v45);
    }
    goto LABEL_112;
  }
  v67 = 0LL;
  pvar.vt = 0;
  v69 = PKEY_AppUserModel_DestListLogoUri;
  v70 = 29;
  v24 = (*(__int64 (__fastcall **)(_QWORD, __int128 *, PROPVARIANT *))(**(_QWORD **)a2 + 40LL))(
          *(_QWORD *)a2,
          &v69,
          &pvar);
  if ( v24 >= 0 )
  {
    if ( pvar.vt )
    {
      if ( pvar.vt == 31 && pvar.hVal.QuadPart )
      {
        v67 = pvar.bstrVal;
        memset(&pvar, 0, sizeof(pvar));
        v24 = 0;
      }
      else
      {
        v67 = 0LL;
        v24 = PropVariantToStringAlloc(&pvar, (PWSTR *)&v67);
      }
    }
    else
    {
      v24 = -2147023728;
    }
  }
  PropVariantClear(&pvar);
  if ( v24 < 0 )
    goto LABEL_84;
  string1 = 0LL;
  v25 = v67;
  if ( v67 )
  {
    do
      ++v7;
    while ( v67[v7] );
    if ( v7 > 0xFFFFFFFF )
    {
      v5 = -2147024362;
LABEL_55:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x135,
        (unsigned int)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
        (const char *)(unsigned int)v5,
        v54);
LABEL_56:
      WindowsDeleteString(string1);
      string1 = 0LL;
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v67);
      WindowsDeleteString(v61);
      v61 = 0LL;
LABEL_57:
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v65);
LABEL_62:
      WindowsDeleteString(v57);
      v57 = 0LL;
LABEL_63:
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v63);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v58);
LABEL_64:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v59);
LABEL_65:
      WindowsDeleteString(v56);
      v56 = 0LL;
LABEL_66:
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&bstrVal);
      goto LABEL_67;
    }
    WindowsDeleteString(0LL);
    string1 = 0LL;
    v38 = WindowsCreateString(v25, v7, &string1);
  }
  else
  {
    v38 = Microsoft::WRL::Wrappers::HString::Set(
            (Microsoft::WRL::Wrappers::HString *)&string1,
            (const unsigned __int16 *)&pszDefault,
            0);
  }
  v5 = v38;
  if ( v38 < 0 )
    goto LABEL_55;
  v29 = string1;
  if ( string1 )
  {
    result[0] = 0;
    v39 = WindowsCompareStringOrdinal(string1, ::string, result);
    if ( v39 < 0 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v39, (int)v40, v41);
    }
    else
    {
      if ( !result[0] )
      {
LABEL_82:
        v29 = string1;
        goto LABEL_83;
      }
      *(_QWORD *)result = 0LL;
      v33 = *(_QWORD *)Windows::Internal::StringReference::StringReference(
                         (HSTRING *)&pvar,
                         (const unsigned __int16 (*)[23])v40);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)result);
      v34 = RoGetActivationFactory(v33, &GUID_44a9796f_723e_4fdf_a218_033e75b0c084, result);
      v5 = v34;
      if ( v34 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x13A,
          (unsigned int)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
          (const char *)(unsigned int)v34,
          v54);
        v35 = *(_QWORD *)result;
        if ( *(_QWORD *)result )
        {
          *(_QWORD *)result = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v35 + 16LL))(v35);
        }
        WindowsDeleteString(string1);
        string1 = 0LL;
        if ( v67 )
          CoTaskMemFree((LPVOID)v67);
        WindowsDeleteString(v61);
        v61 = 0LL;
        if ( v65 )
          CoTaskMemFree((LPVOID)v65);
        WindowsDeleteString(v57);
        v57 = 0LL;
        if ( v63 )
          CoTaskMemFree((LPVOID)v63);
        v36 = (__int64)v58;
        if ( v58 )
        {
          v58 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v36 + 16LL))(v36);
        }
        v37 = v59;
        if ( v59 )
        {
          v59 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v37 + 16LL))(v37);
        }
LABEL_112:
        WindowsDeleteString(v56);
        v56 = 0LL;
        if ( bstrVal )
          CoTaskMemFree((LPVOID)bstrVal);
        WindowsDeleteString(string);
        string = 0LL;
        if ( sourceString )
          CoTaskMemFree((LPVOID)sourceString);
        return (unsigned int)v5;
      }
      v68 = 0LL;
      v46 = *(_QWORD *)result;
      v47 = *(__int64 (__fastcall **)(__int64, HSTRING, __int64 *))(**(_QWORD **)result + 48LL);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v68);
      v48 = v47(v46, string1, &v68);
      v5 = v48;
      if ( v48 >= 0 )
      {
        v48 = (*(__int64 (__fastcall **)(struct Windows::UI::StartScreen::IJumpListItem *, __int64))(*(_QWORD *)v58 + 128LL))(
                v58,
                v68);
        v5 = v48;
        if ( v48 >= 0 )
        {
          v49 = v68;
          if ( v68 )
          {
            v68 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v49 + 16LL))(v49);
          }
          v50 = *(_QWORD *)result;
          if ( *(_QWORD *)result )
          {
            *(_QWORD *)result = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v50 + 16LL))(v50);
          }
          goto LABEL_82;
        }
        v53 = 319LL;
LABEL_182:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v53,
          (unsigned int)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
          (const char *)(unsigned int)v48,
          v54);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v68);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)result);
        goto LABEL_56;
      }
    }
    v53 = 317LL;
    goto LABEL_182;
  }
LABEL_83:
  WindowsDeleteString(v29);
LABEL_84:
  v30 = v58;
  v58 = 0LL;
  *a3 = v30;
  if ( v67 )
    CoTaskMemFree((LPVOID)v67);
  WindowsDeleteString(v61);
  v61 = 0LL;
  if ( v65 )
    CoTaskMemFree((LPVOID)v65);
  WindowsDeleteString(v57);
  v57 = 0LL;
  if ( v63 )
    CoTaskMemFree((LPVOID)v63);
  v31 = (__int64)v58;
  if ( v58 )
  {
    v58 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v31 + 16LL))(v31);
  }
  v32 = v59;
  if ( v59 )
  {
    v59 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v32 + 16LL))(v32);
  }
  WindowsDeleteString(v56);
  v56 = 0LL;
  if ( bstrVal )
    CoTaskMemFree((LPVOID)bstrVal);
  WindowsDeleteString(string);
  string = 0LL;
  if ( sourceString )
    CoTaskMemFree((LPVOID)sourceString);
  return 0LL;
}
