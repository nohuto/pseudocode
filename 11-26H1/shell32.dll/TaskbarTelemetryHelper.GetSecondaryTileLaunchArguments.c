/*
 * XREFs of ?GetSecondaryTileLaunchArguments@TaskbarTelemetryHelper@@YAJPEBGPEAPEAG11@Z
 * Callers:
 *     ?InternalModify@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedListModifyFlags@@@Z
 *     ?PinnedListAdded@PinningActivity@TaskbarPinningTelemetry@@QEAAXPEBG0W4PINNEDLISTMODIFYCALLER@@0@Z
 *     ?TaskListTileMoved@PinningActivity@TaskbarPinningTelemetry@@QEAAXPEBGW4PINNEDLISTMODIFYCALLER@@@Z
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$ActivateInstance@UITileQueryFilter@Tiles@Internal@Windows@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUITileQueryFilter@Tiles@Internal@1@@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?GetAumidAndAppSpecifiedTileIdFromFullyQualifiedTileIdentifier@SecondaryTileIdentifierHelpers@@YAJPEBGPEAPEAG1@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsFullyQualifiedTileIdentifier@SecondaryTileIdentifierHelpers@@YA_NPEBG@Z
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
  __int64 v21; // rdx
  __int64 v22; // rdi
  __int64 (__fastcall *v23)(__int64, PVOID); // rbx
  HSTRING_HEADER *v24; // rax
  __int64 v25; // rdi
  __int64 (__fastcall *v26)(__int64, __int64 *); // rbx
  int v27; // eax
  __int64 v28; // rdx
  __int64 v29; // rdi
  __int64 (__fastcall *v30)(__int64, PVOID); // rbx
  HSTRING_HEADER *v31; // rax
  __int64 v32; // rdi
  __int64 (__fastcall *v33)(__int64, _QWORD, __int64, __int64 *); // rbx
  int v34; // eax
  __int64 v35; // rdx
  __int64 v36; // r9
  __int64 v37; // rdi
  __int64 (__fastcall *v38)(__int64, _QWORD, _QWORD); // rbx
  int v39; // eax
  __int64 (__fastcall ***v40)(_QWORD, _QWORD, _QWORD); // rdi
  __int64 (__fastcall *v41)(_QWORD, GUID *, __int64 *); // rbx
  int v42; // eax
  __int64 v43; // rdi
  __int64 (__fastcall *v44)(__int64, HSTRING *); // rbx
  int v45; // eax
  PVOID Reserved1; // r14
  unsigned __int16 *v47; // rdi
  const WCHAR *StringRawBuffer; // rax
  LPWSTR *v49; // rbx
  LPWSTR v50; // rax
  LPWSTR v51; // rcx
  int v52; // edx
  int v53; // r8d
  int v54; // eax
  unsigned int v55; // esi
  const wchar_t *v56; // rcx
  unsigned __int64 v57; // rax
  wchar_t *v58; // rax
  __int64 v59; // rcx
  wchar_t *v60; // rsi
  wchar_t *v61; // rax
  int v62; // eax
  int v63; // eax
  char *v64; // r9
  int v65; // ecx
  int v66; // r8d
  int v67; // eax
  HSTRING_HEADER hstringHeader; // [rsp+30h] [rbp-A9h] BYREF
  __int64 v70; // [rsp+48h] [rbp-91h]
  unsigned __int16 *v71; // [rsp+50h] [rbp-89h] BYREF
  __int64 v72; // [rsp+58h] [rbp-81h]
  __int64 v73; // [rsp+60h] [rbp-79h]
  const WCHAR *v74; // [rsp+68h] [rbp-71h] BYREF
  const WCHAR *v75; // [rsp+70h] [rbp-69h] BYREF
  unsigned __int16 *v76; // [rsp+78h] [rbp-61h] BYREF
  __int64 v77; // [rsp+80h] [rbp-59h]
  __int64 v78; // [rsp+88h] [rbp-51h]
  const WCHAR *v79; // [rsp+90h] [rbp-49h] BYREF
  __int64 v80; // [rsp+98h] [rbp-41h] BYREF
  __int64 v81; // [rsp+A0h] [rbp-39h] BYREF
  __int64 v82; // [rsp+A8h] [rbp-31h] BYREF
  __int64 v83; // [rsp+B0h] [rbp-29h] BYREF
  HSTRING string; // [rsp+B8h] [rbp-21h] BYREF
  __int64 v85; // [rsp+C0h] [rbp-19h] BYREF
  __int64 (__fastcall ***v86)(_QWORD, GUID *, __int64 *); // [rsp+C8h] [rbp-11h] BYREF
  __int64 v87; // [rsp+D0h] [rbp-9h] BYREF
  int pNumArgs; // [rsp+D8h] [rbp-1h] BYREF
  int v89; // [rsp+DCh] [rbp+3h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+5Fh]

  v8 = 0LL;
  *(_QWORD *)a2 = 0LL;
  *a3 = 0LL;
  *a4 = 0LL;
  if ( !Str || !SecondaryTileIdentifierHelpers::IsFullyQualifiedTileIdentifier(Str, a2) )
  {
    return 2147943569LL;
  }
  v75 = 0LL;
  v74 = 0LL;
  v9 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&v74);
  v10 = (unsigned __int16 *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&v75);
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
      32LL,
      (__int64)"shell\\inc\\TaskbarTelemetryHelper.h",
      (const char *)(unsigned int)AumidAndAppSpecifiedTileIdFromFullyQualifiedTileIdentifier);
LABEL_77:
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v74);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v75);
    return v13;
  }
  v81 = 0LL;
  v70 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.Tiles.TileStore",
    0x21u,
    0x20u);
  v14 = v70;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v81);
  ActivationFactory = RoGetActivationFactory(v14, (__int64)&GUID_3a1f4546_cb54_4968_a3f8_fa93f2fe6b40, (__int64)&v81);
  v13 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      37LL,
      (__int64)"shell\\inc\\TaskbarTelemetryHelper.h",
      (const char *)(unsigned int)ActivationFactory);
LABEL_7:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v81);
    goto LABEL_77;
  }
  v82 = 0LL;
  v16 = v81;
  v17 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v81 + 48LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v82);
  v18 = v17(v16, 0LL, &v82);
  v13 = v18;
  if ( v18 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      40LL,
      (__int64)"shell\\inc\\TaskbarTelemetryHelper.h",
      (const char *)(unsigned int)v18);
LABEL_10:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v82);
    goto LABEL_7;
  }
  v80 = 0LL;
  v70 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.Tiles.TileQueryFilter",
    0x27u,
    0x26u);
  v19 = v70;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v80);
  v20 = Windows::Foundation::ActivateInstance<Windows::Internal::Tiles::ITileQueryFilter>(v19, &v80);
  v13 = v20;
  if ( v20 < 0 )
  {
    v21 = 45LL;
LABEL_13:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v21,
      (__int64)"shell\\inc\\TaskbarTelemetryHelper.h",
      (const char *)(unsigned int)v20);
LABEL_14:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v80);
    goto LABEL_10;
  }
  v22 = v80;
  v23 = *(__int64 (__fastcall **)(__int64, PVOID))(*(_QWORD *)v80 + 88LL);
  v79 = v75;
  v24 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, &v79);
  v20 = v23(v22, v24[1].Reserved.Reserved1);
  v13 = v20;
  if ( v20 < 0 )
  {
    v21 = 47LL;
    goto LABEL_13;
  }
  v83 = 0LL;
  v25 = v80;
  v26 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v80 + 48LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v83);
  v27 = v26(v25, &v83);
  v13 = v27;
  if ( v27 < 0 )
  {
    v28 = 50LL;
LABEL_19:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v28,
      (__int64)"shell\\inc\\TaskbarTelemetryHelper.h",
      (const char *)(unsigned int)v27);
LABEL_20:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v83);
    goto LABEL_14;
  }
  v27 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v83 + 104LL))(v83, 1LL);
  v13 = v27;
  if ( v27 < 0 )
  {
    v28 = 52LL;
    goto LABEL_19;
  }
  v29 = v80;
  v30 = *(__int64 (__fastcall **)(__int64, PVOID))(*(_QWORD *)v80 + 104LL);
  v79 = v74;
  v31 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, &v79);
  v27 = v30(v29, v31[1].Reserved.Reserved1);
  v13 = v27;
  if ( v27 < 0 )
  {
    v28 = 53LL;
    goto LABEL_19;
  }
  v85 = 0LL;
  v32 = v82;
  v33 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64 *))(*(_QWORD *)v82 + 56LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v85);
  v34 = v33(v32, 0LL, v80, &v85);
  v13 = v34;
  if ( v34 < 0 )
  {
    v35 = 56LL;
LABEL_27:
    v36 = (unsigned int)v34;
LABEL_28:
    wil::details::in1diag3::Return_Hr(retaddr, v35, (__int64)"shell\\inc\\TaskbarTelemetryHelper.h", (const char *)v36);
LABEL_29:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v85);
    goto LABEL_20;
  }
  v89 = 0;
  v34 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v85 + 56LL))(v85, &v89);
  v13 = v34;
  if ( v34 < 0 )
  {
    v35 = 59LL;
    goto LABEL_27;
  }
  if ( v89 != 1 )
  {
    v13 = -2147024883;
    v36 = 2147942413LL;
    v35 = 60LL;
    goto LABEL_28;
  }
  v86 = 0LL;
  v37 = v85;
  v38 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v85 + 48LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v86);
  v39 = v38(v37, 0LL, &v86);
  v13 = v39;
  if ( v39 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      63LL,
      (__int64)"shell\\inc\\TaskbarTelemetryHelper.h",
      (const char *)(unsigned int)v39);
LABEL_36:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v86);
    goto LABEL_29;
  }
  v87 = 0LL;
  v40 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v86;
  v41 = **v86;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v87);
  v42 = v41(v40, &GUID_f10ff47a_c551_404d_9a7f_379d7d40b973, &v87);
  v13 = v42;
  if ( v42 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      66LL,
      (__int64)"shell\\inc\\TaskbarTelemetryHelper.h",
      (const char *)(unsigned int)v42);
LABEL_39:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v87);
    goto LABEL_36;
  }
  string = 0LL;
  v43 = v87;
  v44 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v87 + 64LL);
  WindowsDeleteString(0LL);
  string = 0LL;
  v45 = v44(v43, &string);
  v13 = v45;
  if ( v45 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      69LL,
      (__int64)"shell\\inc\\TaskbarTelemetryHelper.h",
      (const char *)(unsigned int)v45);
    WindowsDeleteString(string);
    string = 0LL;
    goto LABEL_39;
  }
  Reserved1 = 0LL;
  memset(&hstringHeader, 0, sizeof(hstringHeader));
  v47 = 0LL;
  v71 = 0LL;
  v72 = 0LL;
  v73 = 0LL;
  v76 = 0LL;
  v77 = 0LL;
  v78 = 0LL;
  pNumArgs = 0;
  StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
  v49 = CommandLineToArgvW(StringRawBuffer, &pNumArgs);
  if ( !v49 )
  {
    goto LABEL_73;
  }
  while ( (int)v47 < pNumArgs )
  {
    v50 = v49[(int)v47];
    v51 = v50;
    do
    {
      v52 = *(LPWSTR)((char *)v51 + (char *)L"-url" - (char *)v50);
      v53 = *v51 - v52;
      if ( v53 )
      {
        break;
      }
      ++v51;
    }
    while ( v52 );
    if ( v53 )
    {
      v64 = (char *)((char *)L"-tbPinSource" - (char *)v50);
      do
      {
        v65 = *(unsigned __int16 *)&v64[(_QWORD)v50];
        v66 = *v50 - v65;
        if ( v66 )
        {
          break;
        }
        ++v50;
      }
      while ( v65 );
      if ( !v66 && (int)v47 + 1 < pNumArgs )
      {
        v67 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                (__int64)&v76,
                v49[(int)v47 + 1],
                0xFFFFFFFFFFFFFFFFuLL);
        v55 = v67;
        if ( v67 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            124LL,
            (__int64)"shell\\inc\\TaskbarTelemetryHelper.h",
            (const char *)(unsigned int)v67);
          LocalFree(v49);
          goto LABEL_69;
        }
      }
    }
    else if ( (int)v47 + 2 < pNumArgs )
    {
      v54 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (__int64)&hstringHeader,
              v49[(int)v47 + 2],
              0xFFFFFFFFFFFFFFFFuLL);
      v55 = v54;
      if ( v54 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          92LL,
          (__int64)"shell\\inc\\TaskbarTelemetryHelper.h",
          (const char *)(unsigned int)v54);
        LocalFree(v49);
        goto LABEL_69;
      }
      v56 = v49[(int)v47 + 2];
      v57 = -1LL;
      do
      {
        ++v57;
      }
      while ( v56[v57] );
      if ( v57 > 1 )
      {
        v58 = wcsstr(v56, L"msSrc=");
        if ( v58 )
        {
          v59 = -1LL;
          do
          {
            ++v59;
          }
          while ( aMssrc[v59] );
          v60 = &v58[v59];
          v61 = wcsstr(v60, L"&");
          if ( v61 )
          {
            v62 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                    (__int64)&v71,
                    v60,
                    v61 - v60);
            v55 = v62;
            if ( v62 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                108LL,
                (__int64)"shell\\inc\\TaskbarTelemetryHelper.h",
                (const char *)(unsigned int)v62);
              LocalFree(v49);
LABEL_69:
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v76);
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v71);
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&hstringHeader.Reserved.Reserved1);
              WindowsDeleteString(string);
              string = 0LL;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v87);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v86);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v85);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v83);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v80);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v82);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v81);
              v13 = v55;
              goto LABEL_77;
            }
          }
          else
          {
            v63 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                    (__int64)&v71,
                    v60,
                    0xFFFFFFFFFFFFFFFFuLL);
            v55 = v63;
            if ( v63 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                112LL,
                (__int64)"shell\\inc\\TaskbarTelemetryHelper.h",
                (const char *)(unsigned int)v63);
              LocalFree(v49);
              goto LABEL_69;
            }
          }
        }
      }
    }
    LODWORD(v47) = (_DWORD)v47 + 1;
  }
  Reserved1 = hstringHeader.Reserved.Reserved1;
  v47 = v71;
  v8 = v76;
  if ( !hstringHeader.Reserved.Reserved1 )
  {
LABEL_73:
    if ( !v47 && !v8 )
    {
      if ( v49 )
      {
        LocalFree(v49);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v76);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v71);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&hstringHeader.Reserved.Reserved1);
      WindowsDeleteString(string);
      string = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v87);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v86);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v85);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v83);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v80);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v82);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v81);
      v13 = -2147023727;
      goto LABEL_77;
    }
  }
  memset(&hstringHeader, 0, sizeof(hstringHeader));
  *(_QWORD *)a2 = Reserved1;
  v71 = 0LL;
  v73 = 0LL;
  v72 = 0LL;
  *a3 = v47;
  v76 = 0LL;
  v78 = 0LL;
  v77 = 0LL;
  *a4 = v8;
  if ( v49 )
  {
    LocalFree(v49);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v76);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v71);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&hstringHeader.Reserved.Reserved1);
  WindowsDeleteString(string);
  string = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v87);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v86);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v85);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v83);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v80);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v82);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v81);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v74);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v75);
  return 0LL;
}
