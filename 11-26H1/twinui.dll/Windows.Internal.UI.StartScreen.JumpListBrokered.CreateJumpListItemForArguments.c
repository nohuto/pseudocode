/*
 * XREFs of ?CreateJumpListItemForArguments@JumpListBrokered@StartScreen@UI@Internal@Windows@@AEAAJAEBVPropertyStoreHelper@wil@@PEAPEAUIJumpListItem@235@@Z
 * Callers:
 *     ?CreateJumpListItemForShellObject@JumpListBrokered@StartScreen@UI@Internal@Windows@@AEAAJPEAUIUnknown@@PEAPEAUIJumpListItem@235@@Z
 * Callees:
 *     ??$?0$0BH@@StringReference@Internal@Windows@@QEAA@AEAY0BH@$$CBG@Z
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJPEBGI@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
  HSTRING v33; // rbx
  int v34; // eax
  __int64 v35; // rcx
  __int64 v36; // rcx
  __int64 v37; // rcx
  HRESULT v38; // eax
  HRESULT v39; // eax
  const unsigned __int16 *v40; // rdx
  __int64 v41; // rcx
  __int64 v42; // rcx
  __int64 v43; // rcx
  __int64 v44; // rcx
  __int64 v45; // rbx
  __int64 (__fastcall *v46)(__int64, HSTRING, __int64 *); // rdi
  int v47; // eax
  __int64 v48; // rcx
  __int64 v49; // rcx
  __int64 v50; // rcx
  __int64 v51; // rcx
  __int64 v52; // rdx
  HSTRING string; // [rsp+30h] [rbp-99h] BYREF
  HSTRING v54; // [rsp+38h] [rbp-91h] BYREF
  HSTRING v55; // [rsp+40h] [rbp-89h] BYREF
  struct Windows::UI::StartScreen::IJumpListItem *v56; // [rsp+48h] [rbp-81h] BYREF
  __int64 v57; // [rsp+50h] [rbp-79h] BYREF
  PCNZWCH bstrVal; // [rsp+58h] [rbp-71h] BYREF
  HSTRING v59; // [rsp+60h] [rbp-69h] BYREF
  HSTRING string1; // [rsp+68h] [rbp-61h] BYREF
  PCNZWCH v61; // [rsp+70h] [rbp-59h] BYREF
  INT32 result[2]; // [rsp+78h] [rbp-51h] BYREF
  PCNZWCH v63; // [rsp+80h] [rbp-49h] BYREF
  PCNZWCH sourceString; // [rsp+88h] [rbp-41h] BYREF
  PCNZWCH v65; // [rsp+90h] [rbp-39h] BYREF
  __int64 v66; // [rsp+98h] [rbp-31h] BYREF
  __int128 v67; // [rsp+A0h] [rbp-29h] BYREF
  int v68; // [rsp+B0h] [rbp-19h]
  PROPVARIANT pvar; // [rsp+C0h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+5Fh]

  *a3 = 0LL;
  sourceString = 0LL;
  pvar.vt = 0;
  v67 = PKEY_AppUserModel_DestListProvidedTitle;
  v68 = 27;
  v5 = (*(__int64 (__fastcall **)(_QWORD, __int128 *, PROPVARIANT *))(**(_QWORD **)a2 + 40LL))(
         *(_QWORD *)a2,
         &v67,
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
      267LL,
      (__int64)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      (const char *)(unsigned int)v5);
    goto LABEL_68;
  }
  string = 0LL;
  v6 = sourceString;
  v7 = -1LL;
  if ( sourceString )
  {
    v8 = -1LL;
    do
    {
      ++v8;
    }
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
    v9 = Microsoft::WRL::Wrappers::HString::Set(&string, &pszDefault, 0);
  }
  v5 = v9;
  if ( v9 < 0 )
  {
LABEL_59:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      270LL,
      (__int64)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      (const char *)(unsigned int)v5);
LABEL_67:
    WindowsDeleteString(string);
    string = 0LL;
LABEL_68:
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)&sourceString);
    return (unsigned int)v5;
  }
  bstrVal = 0LL;
  pvar.vt = 0;
  v67 = PKEY_AppUserModel_ActivationContext;
  v68 = 20;
  v5 = (*(__int64 (__fastcall **)(_QWORD, __int128 *, PROPVARIANT *))(**(_QWORD **)a2 + 40LL))(
         *(_QWORD *)a2,
         &v67,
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
      274LL,
      (__int64)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      (const char *)(unsigned int)v5);
    goto LABEL_66;
  }
  v54 = 0LL;
  v10 = bstrVal;
  if ( bstrVal )
  {
    v11 = -1LL;
    do
    {
      ++v11;
    }
    while ( bstrVal[v11] );
    if ( v11 > 0xFFFFFFFF )
    {
      v5 = -2147024362;
      goto LABEL_71;
    }
    WindowsDeleteString(0LL);
    v54 = 0LL;
    v12 = WindowsCreateString(v10, v11, &v54);
  }
  else
  {
    v12 = Microsoft::WRL::Wrappers::HString::Set(&v54, &pszDefault, 0);
  }
  v5 = v12;
  if ( v12 < 0 )
  {
LABEL_71:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      277LL,
      (__int64)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      (const char *)(unsigned int)v5);
    goto LABEL_65;
  }
  v57 = 0LL;
  if ( WindowsCreateStringReference(
         L"Windows.UI.StartScreen.JumpListItem",
         0x23u,
         (HSTRING_HEADER *)&pvar.decVal.8,
         (HSTRING *)&pvar) < 0 )
  {
    RaiseException(0xC000000D, 1u, 0, 0LL);
  }
  v13 = *(_QWORD *)&pvar.vt;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v57);
  ActivationFactory = RoGetActivationFactory(v13, (__int64)&GUID_f1bfc4e8_c7aa_49cb_8dde_ecfccd7ad7e4, (__int64)&v57);
  v5 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      281LL,
      (__int64)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      (const char *)(unsigned int)ActivationFactory);
    goto LABEL_64;
  }
  v56 = 0LL;
  v15 = (*(__int64 (__fastcall **)(__int64, HSTRING, HSTRING, struct Windows::UI::StartScreen::IJumpListItem **))(*(_QWORD *)v57 + 48LL))(
          v57,
          v54,
          string,
          &v56);
  v5 = v15;
  if ( v15 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      284LL,
      (__int64)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      (const char *)(unsigned int)v15);
    v41 = (__int64)v56;
    if ( v56 )
    {
      v56 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v41 + 16LL))(v41);
    }
    v42 = v57;
    if ( v57 )
    {
      v57 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v42 + 16LL))(v42);
    }
    goto LABEL_112;
  }
  v61 = 0LL;
  pvar.vt = 0;
  v67 = PKEY_AppUserModel_DestListProvidedDescription;
  v68 = 28;
  v5 = (*(__int64 (__fastcall **)(_QWORD, __int128 *, PROPVARIANT *))(**(_QWORD **)a2 + 40LL))(
         *(_QWORD *)a2,
         &v67,
         &pvar);
  if ( v5 >= 0 )
  {
    if ( pvar.vt )
    {
      if ( pvar.vt == 31 && pvar.hVal.QuadPart )
      {
        v61 = pvar.bstrVal;
        memset(&pvar, 0, sizeof(pvar));
        v5 = 0;
      }
      else
      {
        v61 = 0LL;
        v5 = PropVariantToStringAlloc(&pvar, (PWSTR *)&v61);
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
      288LL,
      (__int64)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      (const char *)(unsigned int)v5);
    goto LABEL_63;
  }
  v55 = 0LL;
  v16 = v61;
  if ( v61 )
  {
    v17 = -1LL;
    do
    {
      ++v17;
    }
    while ( v61[v17] );
    if ( v17 > 0xFFFFFFFF )
    {
      v5 = -2147024362;
      goto LABEL_61;
    }
    WindowsDeleteString(0LL);
    v55 = 0LL;
    v18 = WindowsCreateString(v16, v17, &v55);
  }
  else
  {
    v18 = Microsoft::WRL::Wrappers::HString::Set(&v55, &pszDefault, 0);
  }
  v5 = v18;
  if ( v18 < 0 )
  {
LABEL_61:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      291LL,
      (__int64)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      (const char *)(unsigned int)v5);
    goto LABEL_62;
  }
  v19 = (*(__int64 (__fastcall **)(struct Windows::UI::StartScreen::IJumpListItem *, HSTRING))(*(_QWORD *)v56 + 80LL))(
          v56,
          v55);
  v5 = v19;
  if ( v19 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      293LL,
      (__int64)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      (const char *)(unsigned int)v19);
    WindowsDeleteString(v55);
    v55 = 0LL;
    if ( v61 )
    {
      CoTaskMemFree((LPVOID)v61);
    }
    v50 = (__int64)v56;
    if ( v56 )
    {
      v56 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v50 + 16LL))(v50);
    }
    v51 = v57;
    if ( v57 )
    {
      v57 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v51 + 16LL))(v51);
    }
    goto LABEL_112;
  }
  v63 = 0LL;
  pvar.vt = 0;
  v67 = PKEY_AppUserModel_DestListProvidedGroupName;
  v68 = 30;
  v5 = (*(__int64 (__fastcall **)(_QWORD, __int128 *, PROPVARIANT *))(**(_QWORD **)a2 + 40LL))(
         *(_QWORD *)a2,
         &v67,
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
      297LL,
      (__int64)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      (const char *)(unsigned int)v5);
    goto LABEL_57;
  }
  v59 = 0LL;
  v20 = v63;
  if ( v63 )
  {
    v21 = -1LL;
    do
    {
      ++v21;
    }
    while ( v63[v21] );
    if ( v21 > 0xFFFFFFFF )
    {
      v5 = -2147024362;
      goto LABEL_73;
    }
    WindowsDeleteString(0LL);
    v59 = 0LL;
    v22 = WindowsCreateString(v20, v21, &v59);
  }
  else
  {
    v22 = Microsoft::WRL::Wrappers::HString::Set(&v59, &pszDefault, 0);
  }
  v5 = v22;
  if ( v22 < 0 )
  {
LABEL_73:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      300LL,
      (__int64)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      (const char *)(unsigned int)v5);
    WindowsDeleteString(v59);
    v59 = 0LL;
    if ( v63 )
    {
      CoTaskMemFree((LPVOID)v63);
    }
    WindowsDeleteString(v55);
    v55 = 0LL;
    if ( v61 )
    {
      CoTaskMemFree((LPVOID)v61);
    }
    v27 = (__int64)v56;
    if ( v56 )
    {
      v56 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 16LL))(v27);
    }
    v28 = v57;
    if ( v57 )
    {
      v57 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v28 + 16LL))(v28);
    }
    goto LABEL_112;
  }
  v23 = (*(__int64 (__fastcall **)(struct Windows::UI::StartScreen::IJumpListItem *, HSTRING))(*(_QWORD *)v56 + 112LL))(
          v56,
          v59);
  v5 = v23;
  if ( v23 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      302LL,
      (__int64)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      (const char *)(unsigned int)v23);
    WindowsDeleteString(v59);
    v59 = 0LL;
    if ( v63 )
    {
      CoTaskMemFree((LPVOID)v63);
    }
    WindowsDeleteString(v55);
    v55 = 0LL;
    if ( v61 )
    {
      CoTaskMemFree((LPVOID)v61);
    }
    v43 = (__int64)v56;
    if ( v56 )
    {
      v56 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v43 + 16LL))(v43);
    }
    v44 = v57;
    if ( v57 )
    {
      v57 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v44 + 16LL))(v44);
    }
    goto LABEL_112;
  }
  v65 = 0LL;
  pvar.vt = 0;
  v67 = PKEY_AppUserModel_DestListLogoUri;
  v68 = 29;
  v24 = (*(__int64 (__fastcall **)(_QWORD, __int128 *, PROPVARIANT *))(**(_QWORD **)a2 + 40LL))(
          *(_QWORD *)a2,
          &v67,
          &pvar);
  if ( v24 >= 0 )
  {
    if ( pvar.vt )
    {
      if ( pvar.vt == 31 && pvar.hVal.QuadPart )
      {
        v65 = pvar.bstrVal;
        memset(&pvar, 0, sizeof(pvar));
        v24 = 0;
      }
      else
      {
        v65 = 0LL;
        v24 = PropVariantToStringAlloc(&pvar, (PWSTR *)&v65);
      }
    }
    else
    {
      v24 = -2147023728;
    }
  }
  PropVariantClear(&pvar);
  if ( v24 < 0 )
  {
    goto LABEL_84;
  }
  string1 = 0LL;
  v25 = v65;
  if ( v65 )
  {
    do
    {
      ++v7;
    }
    while ( v65[v7] );
    if ( v7 > 0xFFFFFFFF )
    {
      v5 = -2147024362;
LABEL_55:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        309LL,
        (__int64)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
        (const char *)(unsigned int)v5);
LABEL_56:
      WindowsDeleteString(string1);
      string1 = 0LL;
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)&v65);
      WindowsDeleteString(v59);
      v59 = 0LL;
LABEL_57:
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)&v63);
LABEL_62:
      WindowsDeleteString(v55);
      v55 = 0LL;
LABEL_63:
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)&v61);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v56);
LABEL_64:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v57);
LABEL_65:
      WindowsDeleteString(v54);
      v54 = 0LL;
LABEL_66:
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)&bstrVal);
      goto LABEL_67;
    }
    WindowsDeleteString(0LL);
    string1 = 0LL;
    v38 = WindowsCreateString(v25, v7, &string1);
  }
  else
  {
    v38 = Microsoft::WRL::Wrappers::HString::Set(&string1, &pszDefault, 0);
  }
  v5 = v38;
  if ( v38 < 0 )
  {
    goto LABEL_55;
  }
  v29 = string1;
  if ( string1 )
  {
    result[0] = 0;
    v39 = WindowsCompareStringOrdinal(string1, ::string, result);
    if ( v39 < 0 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v39);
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
      v33 = *Windows::Internal::StringReference::StringReference((HSTRING *)&pvar, (const unsigned __int16 (*)[23])v40);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)result);
      v34 = RoGetActivationFactory((__int64)v33, (__int64)&GUID_44a9796f_723e_4fdf_a218_033e75b0c084, (__int64)result);
      v5 = v34;
      if ( v34 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          314LL,
          (__int64)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
          (const char *)(unsigned int)v34);
        v35 = *(_QWORD *)result;
        if ( *(_QWORD *)result )
        {
          *(_QWORD *)result = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v35 + 16LL))(v35);
        }
        WindowsDeleteString(string1);
        string1 = 0LL;
        if ( v65 )
        {
          CoTaskMemFree((LPVOID)v65);
        }
        WindowsDeleteString(v59);
        v59 = 0LL;
        if ( v63 )
        {
          CoTaskMemFree((LPVOID)v63);
        }
        WindowsDeleteString(v55);
        v55 = 0LL;
        if ( v61 )
        {
          CoTaskMemFree((LPVOID)v61);
        }
        v36 = (__int64)v56;
        if ( v56 )
        {
          v56 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v36 + 16LL))(v36);
        }
        v37 = v57;
        if ( v57 )
        {
          v57 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v37 + 16LL))(v37);
        }
LABEL_112:
        WindowsDeleteString(v54);
        v54 = 0LL;
        if ( bstrVal )
        {
          CoTaskMemFree((LPVOID)bstrVal);
        }
        WindowsDeleteString(string);
        string = 0LL;
        if ( sourceString )
        {
          CoTaskMemFree((LPVOID)sourceString);
        }
        return (unsigned int)v5;
      }
      v66 = 0LL;
      v45 = *(_QWORD *)result;
      v46 = *(__int64 (__fastcall **)(__int64, HSTRING, __int64 *))(**(_QWORD **)result + 48LL);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v66);
      v47 = v46(v45, string1, &v66);
      v5 = v47;
      if ( v47 >= 0 )
      {
        v47 = (*(__int64 (__fastcall **)(struct Windows::UI::StartScreen::IJumpListItem *, __int64))(*(_QWORD *)v56 + 128LL))(
                v56,
                v66);
        v5 = v47;
        if ( v47 >= 0 )
        {
          v48 = v66;
          if ( v66 )
          {
            v66 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v48 + 16LL))(v48);
          }
          v49 = *(_QWORD *)result;
          if ( *(_QWORD *)result )
          {
            *(_QWORD *)result = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v49 + 16LL))(v49);
          }
          goto LABEL_82;
        }
        v52 = 319LL;
LABEL_182:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v52,
          (__int64)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
          (const char *)(unsigned int)v47);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v66);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)result);
        goto LABEL_56;
      }
    }
    v52 = 317LL;
    goto LABEL_182;
  }
LABEL_83:
  WindowsDeleteString(v29);
LABEL_84:
  v30 = v56;
  v56 = 0LL;
  *a3 = v30;
  if ( v65 )
  {
    CoTaskMemFree((LPVOID)v65);
  }
  WindowsDeleteString(v59);
  v59 = 0LL;
  if ( v63 )
  {
    CoTaskMemFree((LPVOID)v63);
  }
  WindowsDeleteString(v55);
  v55 = 0LL;
  if ( v61 )
  {
    CoTaskMemFree((LPVOID)v61);
  }
  v31 = (__int64)v56;
  if ( v56 )
  {
    v56 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v31 + 16LL))(v31);
  }
  v32 = v57;
  if ( v57 )
  {
    v57 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v32 + 16LL))(v32);
  }
  WindowsDeleteString(v54);
  v54 = 0LL;
  if ( bstrVal )
  {
    CoTaskMemFree((LPVOID)bstrVal);
  }
  WindowsDeleteString(string);
  string = 0LL;
  if ( sourceString )
  {
    CoTaskMemFree((LPVOID)sourceString);
  }
  return 0LL;
}
