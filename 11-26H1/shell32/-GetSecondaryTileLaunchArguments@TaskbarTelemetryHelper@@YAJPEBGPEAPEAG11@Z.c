/*
 * XREFs of ?GetSecondaryTileLaunchArguments@TaskbarTelemetryHelper@@YAJPEBGPEAPEAG11@Z @ 0x1802469D4
 * Callers:
 *     ?InternalModify@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedListModifyFlags@@@Z @ 0x180245EDC (-InternalModify@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedL.c)
 *     ?PinnedListAdded@PinningActivity@TaskbarPinningTelemetry@@QEAAXPEBG0W4PINNEDLISTMODIFYCALLER@@0@Z @ 0x1804C6658 (-PinnedListAdded@PinningActivity@TaskbarPinningTelemetry@@QEAAXPEBG0W4PINNEDLISTMODIFYCALLER@@0@.c)
 *     ?TaskListTileMoved@PinningActivity@TaskbarPinningTelemetry@@QEAAXPEBGW4PINNEDLISTMODIFYCALLER@@@Z @ 0x1804C798C (-TaskListTileMoved@PinningActivity@TaskbarPinningTelemetry@@QEAAXPEBGW4PINNEDLISTMODIFYCALLER@@@.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180019530 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18004F764 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800ABF00 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x1800AC76C (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800EDDA8 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180137EB8 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?GetAumidAndAppSpecifiedTileIdFromFullyQualifiedTileIdentifier@SecondaryTileIdentifierHelpers@@YAJPEBGPEAPEAG1@Z @ 0x1802467A4 (-GetAumidAndAppSpecifiedTileIdFromFullyQualifiedTileIdentifier@SecondaryTileIdentifierHelpers@@Y.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??$ActivateInstance@UITileQueryFilter@Tiles@Internal@Windows@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUITileQueryFilter@Tiles@Internal@1@@Z @ 0x1804C3430 (--$ActivateInstance@UITileQueryFilter@Tiles@Internal@Windows@@@Foundation@Windows@@YAJPEAUHSTRIN.c)
 *     ?IsFullyQualifiedTileIdentifier@SecondaryTileIdentifierHelpers@@YA_NPEBG@Z @ 0x1804C5528 (-IsFullyQualifiedTileIdentifier@SecondaryTileIdentifierHelpers@@YA_NPEBG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall TaskbarTelemetryHelper::GetSecondaryTileLaunchArguments(
        wchar_t *Str,
        unsigned __int16 *a2,
        unsigned __int16 **a3,
        unsigned __int16 **a4)
{
  unsigned __int16 *v8; // rsi
  void **v9; // rbx
  unsigned __int16 *v10; // rax
  unsigned __int16 **v11; // r9
  int AumidAndAppSpecifiedTileIdFromFullyQualifiedTileIdentifier; // eax
  unsigned int v13; // ebx
  __int64 v14; // rbx
  int ActivationFactory; // eax
  __int64 v16; // rdi
  __int64 (__fastcall *v17)(__int64, _QWORD, __int64 *); // rbx
  int v18; // eax
  __int64 v19; // rbx
  int v20; // eax
  unsigned int v21; // r8d
  __int64 v22; // rdx
  __int64 v23; // rdi
  __int64 (__fastcall *v24)(__int64, PVOID); // rbx
  HSTRING_HEADER *v25; // rax
  __int64 v26; // rdi
  __int64 (__fastcall *v27)(__int64, __int64 *); // rbx
  int v28; // eax
  __int64 v29; // rdx
  unsigned int v30; // r8d
  __int64 v31; // rdi
  __int64 (__fastcall *v32)(__int64, PVOID); // rbx
  HSTRING_HEADER *v33; // rax
  __int64 v34; // rdi
  __int64 (__fastcall *v35)(__int64, _QWORD, __int64, __int64 *); // rbx
  int v36; // eax
  __int64 v37; // rdx
  __int64 v38; // r9
  __int64 v39; // rdi
  __int64 (__fastcall *v40)(__int64, _QWORD, _QWORD); // rbx
  int v41; // eax
  __int64 (__fastcall ***v42)(_QWORD, _QWORD, _QWORD); // rdi
  __int64 (__fastcall *v43)(_QWORD, GUID *, __int64 *); // rbx
  int v44; // eax
  __int64 v45; // rdi
  __int64 (__fastcall *v46)(__int64, HSTRING *); // rbx
  int v47; // eax
  PVOID Reserved1; // r14
  unsigned __int16 *v49; // rdi
  const WCHAR *StringRawBuffer; // rax
  LPWSTR *v51; // rbx
  LPWSTR v52; // rax
  LPWSTR v53; // rcx
  int v54; // edx
  int v55; // r8d
  int v56; // eax
  unsigned int v57; // esi
  const wchar_t *v58; // rcx
  unsigned __int64 v59; // rax
  wchar_t *v60; // rax
  __int64 v61; // rcx
  wchar_t *v62; // rsi
  wchar_t *v63; // rax
  int v64; // eax
  int v65; // eax
  char *v66; // r9
  int v67; // ecx
  int v68; // r8d
  int v69; // eax
  HSTRING_HEADER hstringHeader; // [rsp+30h] [rbp-A9h] BYREF
  __int64 v72; // [rsp+48h] [rbp-91h]
  unsigned __int16 *v73; // [rsp+50h] [rbp-89h] BYREF
  __int64 v74; // [rsp+58h] [rbp-81h]
  __int64 v75; // [rsp+60h] [rbp-79h]
  const WCHAR *v76; // [rsp+68h] [rbp-71h] BYREF
  const WCHAR *v77; // [rsp+70h] [rbp-69h] BYREF
  unsigned __int16 *v78; // [rsp+78h] [rbp-61h] BYREF
  __int64 v79; // [rsp+80h] [rbp-59h]
  __int64 v80; // [rsp+88h] [rbp-51h]
  const WCHAR *v81; // [rsp+90h] [rbp-49h] BYREF
  __int64 v82; // [rsp+98h] [rbp-41h] BYREF
  __int64 v83; // [rsp+A0h] [rbp-39h] BYREF
  __int64 v84; // [rsp+A8h] [rbp-31h] BYREF
  __int64 v85; // [rsp+B0h] [rbp-29h] BYREF
  HSTRING string; // [rsp+B8h] [rbp-21h] BYREF
  __int64 v87; // [rsp+C0h] [rbp-19h] BYREF
  __int64 (__fastcall ***v88)(_QWORD, GUID *, __int64 *); // [rsp+C8h] [rbp-11h] BYREF
  __int64 v89; // [rsp+D0h] [rbp-9h] BYREF
  int pNumArgs; // [rsp+D8h] [rbp-1h] BYREF
  int v91; // [rsp+DCh] [rbp+3h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+5Fh]

  v8 = 0LL;
  *(_QWORD *)a2 = 0LL;
  *a3 = 0LL;
  *a4 = 0LL;
  if ( !Str || !SecondaryTileIdentifierHelpers::IsFullyQualifiedTileIdentifier(Str, a2) )
    return 2147943569LL;
  v77 = 0LL;
  v76 = 0LL;
  v9 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&v76);
  v10 = (unsigned __int16 *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&v77);
  AumidAndAppSpecifiedTileIdFromFullyQualifiedTileIdentifier = SecondaryTileIdentifierHelpers::GetAumidAndAppSpecifiedTileIdFromFullyQualifiedTileIdentifier(
                                                                 Str,
                                                                 v10,
                                                                 (unsigned __int16 **)v9,
                                                                 v11);
  v13 = AumidAndAppSpecifiedTileIdFromFullyQualifiedTileIdentifier;
  if ( AumidAndAppSpecifiedTileIdFromFullyQualifiedTileIdentifier < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x20,
      (int)"shell\\inc\\TaskbarTelemetryHelper.h",
      (const char *)(unsigned int)AumidAndAppSpecifiedTileIdFromFullyQualifiedTileIdentifier);
LABEL_77:
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v76);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v77);
    return v13;
  }
  v83 = 0LL;
  v72 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.Tiles.TileStore",
    0x21u,
    0x20u);
  v14 = v72;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v83);
  ActivationFactory = RoGetActivationFactory(v14, &GUID_3a1f4546_cb54_4968_a3f8_fa93f2fe6b40, &v83);
  v13 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x25,
      (int)"shell\\inc\\TaskbarTelemetryHelper.h",
      (const char *)(unsigned int)ActivationFactory);
LABEL_7:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v83);
    goto LABEL_77;
  }
  v84 = 0LL;
  v16 = v83;
  v17 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v83 + 48LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v84);
  v18 = v17(v16, 0LL, &v84);
  v13 = v18;
  if ( v18 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x28,
      (int)"shell\\inc\\TaskbarTelemetryHelper.h",
      (const char *)(unsigned int)v18);
LABEL_10:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v84);
    goto LABEL_7;
  }
  v82 = 0LL;
  v72 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.Tiles.TileQueryFilter",
    0x27u,
    0x26u);
  v19 = v72;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v82);
  v20 = Windows::Foundation::ActivateInstance<Windows::Internal::Tiles::ITileQueryFilter>(v19, &v82);
  v13 = v20;
  if ( v20 < 0 )
  {
    v22 = 45LL;
LABEL_13:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v22,
      (int)"shell\\inc\\TaskbarTelemetryHelper.h",
      (const char *)(unsigned int)v20);
LABEL_14:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v82);
    goto LABEL_10;
  }
  v23 = v82;
  v24 = *(__int64 (__fastcall **)(__int64, PVOID))(*(_QWORD *)v82 + 88LL);
  v81 = v77;
  v25 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, &v81, v21);
  v20 = v24(v23, v25[1].Reserved.Reserved1);
  v13 = v20;
  if ( v20 < 0 )
  {
    v22 = 47LL;
    goto LABEL_13;
  }
  v85 = 0LL;
  v26 = v82;
  v27 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v82 + 48LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v85);
  v28 = v27(v26, &v85);
  v13 = v28;
  if ( v28 < 0 )
  {
    v29 = 50LL;
LABEL_19:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v29,
      (int)"shell\\inc\\TaskbarTelemetryHelper.h",
      (const char *)(unsigned int)v28);
LABEL_20:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v85);
    goto LABEL_14;
  }
  v28 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v85 + 104LL))(v85, 1LL);
  v13 = v28;
  if ( v28 < 0 )
  {
    v29 = 52LL;
    goto LABEL_19;
  }
  v31 = v82;
  v32 = *(__int64 (__fastcall **)(__int64, PVOID))(*(_QWORD *)v82 + 104LL);
  v81 = v76;
  v33 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, &v81, v30);
  v28 = v32(v31, v33[1].Reserved.Reserved1);
  v13 = v28;
  if ( v28 < 0 )
  {
    v29 = 53LL;
    goto LABEL_19;
  }
  v87 = 0LL;
  v34 = v84;
  v35 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64 *))(*(_QWORD *)v84 + 56LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v87);
  v36 = v35(v34, 0LL, v82, &v87);
  v13 = v36;
  if ( v36 < 0 )
  {
    v37 = 56LL;
LABEL_27:
    v38 = (unsigned int)v36;
LABEL_28:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v37,
      (int)"shell\\inc\\TaskbarTelemetryHelper.h",
      (const char *)v38);
LABEL_29:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v87);
    goto LABEL_20;
  }
  v91 = 0;
  v36 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v87 + 56LL))(v87, &v91);
  v13 = v36;
  if ( v36 < 0 )
  {
    v37 = 59LL;
    goto LABEL_27;
  }
  if ( v91 != 1 )
  {
    v13 = -2147024883;
    v38 = 2147942413LL;
    v37 = 60LL;
    goto LABEL_28;
  }
  v88 = 0LL;
  v39 = v87;
  v40 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v87 + 48LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v88);
  v41 = v40(v39, 0LL, &v88);
  v13 = v41;
  if ( v41 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3F,
      (int)"shell\\inc\\TaskbarTelemetryHelper.h",
      (const char *)(unsigned int)v41);
LABEL_36:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v88);
    goto LABEL_29;
  }
  v89 = 0LL;
  v42 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v88;
  v43 = **v88;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v89);
  v44 = v43(v42, &GUID_f10ff47a_c551_404d_9a7f_379d7d40b973, &v89);
  v13 = v44;
  if ( v44 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x42,
      (int)"shell\\inc\\TaskbarTelemetryHelper.h",
      (const char *)(unsigned int)v44);
LABEL_39:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v89);
    goto LABEL_36;
  }
  string = 0LL;
  v45 = v89;
  v46 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v89 + 64LL);
  WindowsDeleteString(0LL);
  string = 0LL;
  v47 = v46(v45, &string);
  v13 = v47;
  if ( v47 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x45,
      (int)"shell\\inc\\TaskbarTelemetryHelper.h",
      (const char *)(unsigned int)v47);
    WindowsDeleteString(string);
    string = 0LL;
    goto LABEL_39;
  }
  Reserved1 = 0LL;
  memset(&hstringHeader, 0, sizeof(hstringHeader));
  v49 = 0LL;
  v73 = 0LL;
  v74 = 0LL;
  v75 = 0LL;
  v78 = 0LL;
  v79 = 0LL;
  v80 = 0LL;
  pNumArgs = 0;
  StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
  v51 = CommandLineToArgvW(StringRawBuffer, &pNumArgs);
  if ( !v51 )
    goto LABEL_73;
  while ( (int)v49 < pNumArgs )
  {
    v52 = v51[(int)v49];
    v53 = v52;
    do
    {
      v54 = *(LPWSTR)((char *)v53 + (char *)L"-url" - (char *)v52);
      v55 = *v53 - v54;
      if ( v55 )
        break;
      ++v53;
    }
    while ( v54 );
    if ( v55 )
    {
      v66 = (char *)((char *)L"-tbPinSource" - (char *)v52);
      do
      {
        v67 = *(unsigned __int16 *)&v66[(_QWORD)v52];
        v68 = *v52 - v67;
        if ( v68 )
          break;
        ++v52;
      }
      while ( v67 );
      if ( !v68 && (int)v49 + 1 < pNumArgs )
      {
        v69 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                (__int64)&v78,
                v51[(int)v49 + 1],
                0xFFFFFFFFFFFFFFFFuLL);
        v57 = v69;
        if ( v69 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x7C,
            (int)"shell\\inc\\TaskbarTelemetryHelper.h",
            (const char *)(unsigned int)v69);
          LocalFree(v51);
          goto LABEL_69;
        }
      }
    }
    else if ( (int)v49 + 2 < pNumArgs )
    {
      v56 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (__int64)&hstringHeader,
              v51[(int)v49 + 2],
              0xFFFFFFFFFFFFFFFFuLL);
      v57 = v56;
      if ( v56 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x5C,
          (int)"shell\\inc\\TaskbarTelemetryHelper.h",
          (const char *)(unsigned int)v56);
        LocalFree(v51);
        goto LABEL_69;
      }
      v58 = v51[(int)v49 + 2];
      v59 = -1LL;
      do
        ++v59;
      while ( v58[v59] );
      if ( v59 > 1 )
      {
        v60 = wcsstr(v58, L"msSrc=");
        if ( v60 )
        {
          v61 = -1LL;
          do
            ++v61;
          while ( aMssrc[v61] );
          v62 = &v60[v61];
          v63 = wcsstr(v62, L"&");
          if ( v63 )
          {
            v64 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                    (__int64)&v73,
                    v62,
                    v63 - v62);
            v57 = v64;
            if ( v64 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x6C,
                (int)"shell\\inc\\TaskbarTelemetryHelper.h",
                (const char *)(unsigned int)v64);
              LocalFree(v51);
LABEL_69:
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v78);
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v73);
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&hstringHeader.Reserved.Reserved1);
              WindowsDeleteString(string);
              string = 0LL;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v89);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v88);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v87);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v85);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v82);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v84);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v83);
              v13 = v57;
              goto LABEL_77;
            }
          }
          else
          {
            v65 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                    (__int64)&v73,
                    v62,
                    0xFFFFFFFFFFFFFFFFuLL);
            v57 = v65;
            if ( v65 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x70,
                (int)"shell\\inc\\TaskbarTelemetryHelper.h",
                (const char *)(unsigned int)v65);
              LocalFree(v51);
              goto LABEL_69;
            }
          }
        }
      }
    }
    LODWORD(v49) = (_DWORD)v49 + 1;
  }
  Reserved1 = hstringHeader.Reserved.Reserved1;
  v49 = v73;
  v8 = v78;
  if ( !hstringHeader.Reserved.Reserved1 )
  {
LABEL_73:
    if ( !v49 && !v8 )
    {
      if ( v51 )
        LocalFree(v51);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v78);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v73);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&hstringHeader.Reserved.Reserved1);
      WindowsDeleteString(string);
      string = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v89);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v88);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v87);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v85);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v82);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v84);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v83);
      v13 = -2147023727;
      goto LABEL_77;
    }
  }
  memset(&hstringHeader, 0, sizeof(hstringHeader));
  *(_QWORD *)a2 = Reserved1;
  v73 = 0LL;
  v75 = 0LL;
  v74 = 0LL;
  *a3 = v49;
  v78 = 0LL;
  v80 = 0LL;
  v79 = 0LL;
  *a4 = v8;
  if ( v51 )
    LocalFree(v51);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v78);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v73);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&hstringHeader.Reserved.Reserved1);
  WindowsDeleteString(string);
  string = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v89);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v88);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v87);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v85);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v82);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v84);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v83);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v76);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v77);
  return 0LL;
}
