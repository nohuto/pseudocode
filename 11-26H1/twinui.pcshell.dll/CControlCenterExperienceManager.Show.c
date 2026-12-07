/*
 * XREFs of ?Show@CControlCenterExperienceManager@@UEAAJPEAUHSTRING__@@EEEE_K11@Z
 * Callers:
 *     ?HotKeyInvoked@CControlCenterExperienceManager@@UEAAJW4HotKeyKind@Experience@Shell@Internal@Windows@@@Z
 *     ?OnEventQueued@CControlCenterExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z
 * Callees:
 *     ??$call@AEAV_lambda_89d5cc9e848954b376ddd65d03be1168_@@@?$factory_cache_entry@UHttpFormUrlEncodedContent@Http@Web@Windows@winrt@@UIHttpFormUrlEncodedContentFactory@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_89d5cc9e848954b376ddd65d03be1168_@@@Z
 *     ??$GetActivationFactory@V?$ComPtr@UIActivationFactory@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIActivationFactory@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??$GetActivationFactory@V?$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??$make_scoped_input_iterable@U?$IKeyValuePair@Uhstring@winrt@@U12@@Collections@Foundation@Windows@winrt@@PEBU?$pair@$$CBUhstring@winrt@@U12@@std@@@impl@winrt@@YA?A_PPEBU?$pair@$$CBUhstring@winrt@@U12@@std@@0@Z
 *     ??$ShowControlCenterWithDeepLink@_NPEBGAEAEAEAEAEAEAEAEAEA_KAEA_KAEA_K@ControlCenterTelemetry@ControlCenterUITelemetry@@SAX$$QEA_N$$QEAPEBGAEAE222AEA_K33@Z
 *     ??0hstring@winrt@@QEAA@PEBG@Z
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?BoostPriority@CSingleViewShellExperience@@QEAAXW4PriorityBoostReason@1@@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Parse@?$consume_Windows_Data_Json_IJsonObjectStatics@UIJsonObjectStatics@Json@Data@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJPEBGI@Z
 *     ?ToString@?$consume_Windows_Foundation_IStringable@UJsonObject@Json@Data@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=24
__int64 __fastcall CControlCenterExperienceManager::Show(
        CControlCenterExperienceManager *this,
        HSTRING a2,
        char a3,
        char a4,
        unsigned __int8 a5,
        unsigned __int8 a6,
        unsigned __int64 a7,
        unsigned __int64 a8,
        unsigned __int64 a9)
{
  HSTRING *v13; // r15
  PCWSTR StringRawBuffer; // rax
  const WCHAR *v15; // r12
  unsigned __int64 v16; // r8
  const unsigned __int16 *v17; // rdx
  char v18; // al
  const unsigned __int16 *v19; // rsi
  const unsigned __int16 *v20; // rbx
  const unsigned __int16 *v21; // rdi
  __int64 *v22; // rcx
  PCWSTR v23; // rax
  int v24; // eax
  unsigned int v25; // ebx
  __int64 v26; // rcx
  void *v27; // rcx
  __int64 v28; // rbx
  __int64 (__fastcall *v29)(__int64, HSTRING, __int64 *); // rdi
  void *v30; // rsi
  int v31; // eax
  __int64 v32; // rcx
  __int64 v33; // rcx
  HRESULT StringReference; // eax
  int v35; // eax
  __int64 (__fastcall ***v36)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v37)(_QWORD, GUID *, __int64 *); // rdi
  int v38; // eax
  __int64 v39; // rbx
  __int64 (__fastcall *v40)(__int64, __int64, __int64 *); // rdi
  int v41; // eax
  __int64 v42; // rcx
  __int64 v43; // rcx
  __int64 (__fastcall ***v44)(_QWORD, _QWORD, _QWORD); // rcx
  __int64 v45; // rcx
  __int64 v46; // rcx
  __int64 v48; // rcx
  __int64 v49; // rcx
  __int64 (__fastcall ***v50)(_QWORD, _QWORD, _QWORD); // rcx
  __int64 v51; // rcx
  __int64 v52; // rcx
  _BYTE v53[8]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v54[8]; // [rsp+68h] [rbp-98h] BYREF
  bool v55[8]; // [rsp+70h] [rbp-90h] BYREF
  __int64 v56; // [rsp+78h] [rbp-88h] BYREF
  __int64 v57; // [rsp+80h] [rbp-80h] BYREF
  __int64 v58; // [rsp+88h] [rbp-78h] BYREF
  __int64 (__fastcall ***v59)(_QWORD, GUID *, __int64 *); // [rsp+90h] [rbp-70h] BYREF
  __int64 *p_pv; // [rsp+98h] [rbp-68h] BYREF
  __int64 v61; // [rsp+A0h] [rbp-60h] BYREF
  LPVOID pv; // [rsp+A8h] [rbp-58h] BYREF
  _BYTE *v63; // [rsp+B0h] [rbp-50h]
  __int64 v64; // [rsp+B8h] [rbp-48h]
  __int64 (__fastcall ***v65[2])(_QWORD, void *, _QWORD **); // [rsp+C0h] [rbp-40h] BYREF
  HSTRING string; // [rsp+D0h] [rbp-30h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+D8h] [rbp-28h] BYREF
  _BYTE v68[8]; // [rsp+F0h] [rbp-10h] BYREF
  _BYTE v69[8]; // [rsp+F8h] [rbp-8h] BYREF
  _QWORD v70[10]; // [rsp+100h] [rbp+0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+158h] [rbp+58h]

  v54[0] = a3;
  v53[0] = a4;
  v13 = (HSTRING *)((char *)this + 728);
  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  v15 = &pvData;
  if ( !StringRawBuffer )
  {
    LODWORD(v16) = 0;
    v17 = &pvData;
    goto LABEL_7;
  }
  v16 = -1LL;
  do
  {
    ++v16;
  }
  while ( StringRawBuffer[v16] );
  if ( v16 <= 0xFFFFFFFF )
  {
    v17 = StringRawBuffer;
LABEL_7:
    Microsoft::WRL::Wrappers::HString::Set(v13, v17, v16);
  }
  *((_BYTE *)this + 737) = a4 != 0;
  if ( *((_DWORD *)this + 32) == 2 || (v18 = 1, !a2) )
  {
    v18 = 0;
  }
  *((_BYTE *)this + 738) = v18;
  if ( a2 )
  {
    p_pv = (__int64 *)WindowsGetStringRawBuffer(*v13, 0LL);
    v55[0] = *((_DWORD *)this + 32) == 2;
    ControlCenterUITelemetry::ControlCenterTelemetry::ShowControlCenterWithDeepLink<bool,unsigned short const *,unsigned char &,unsigned char &,unsigned char &,unsigned char &,unsigned __int64 &,unsigned __int64 &,unsigned __int64 &>(
      v55,
      (const WCHAR **)&p_pv,
      v54,
      v53,
      &a5,
      &a6,
      (__int64 *)&a7,
      (__int64 *)&a8,
      (__int64 *)&a9);
  }
  v19 = L"true";
  v20 = L"true";
  if ( !a3 )
  {
    v20 = L"false";
  }
  v21 = L"true";
  if ( !a5 )
  {
    v21 = L"false";
  }
  if ( !a6 )
  {
    v19 = L"false";
  }
  winrt::hstring::hstring((winrt::hstring *)&string, L"suppressAnimations");
  winrt::hstring::hstring((winrt::hstring *)&hstringHeader, v20);
  winrt::hstring::hstring((winrt::hstring *)&hstringHeader.Reserved.Reserved2[8], L"showFooter");
  winrt::hstring::hstring((winrt::hstring *)&hstringHeader.Reserved.Reserved2[16], v21);
  winrt::hstring::hstring((winrt::hstring *)v68, L"allowPageNavigation");
  winrt::hstring::hstring((winrt::hstring *)v69, v19);
  winrt::impl::make_scoped_input_iterable<winrt::Windows::Foundation::Collections::IKeyValuePair<winrt::hstring,winrt::hstring>,std::pair<winrt::hstring const,winrt::hstring> const *>(
    (winrt *)&pv,
    (__int64)&string,
    (__int64)v70);
  LOBYTE(v64) = 1;
  p_pv = (__int64 *)&pv;
  v65[1] = (__int64 (__fastcall ***)(_QWORD, void *, _QWORD **))&qword_180930008;
  _InterlockedIncrement64(&qword_180930008);
  if ( winrt::impl::factory_cache_entry_v<winrt::Windows::Web::Http::HttpFormUrlEncodedContent,winrt::Windows::Web::Http::IHttpFormUrlEncodedContentFactory> )
  {
    winrt::impl::consume_Windows_Data_Json_IJsonObjectStatics<winrt::Windows::Data::Json::IJsonObjectStatics>::Parse(
      (__int64 **)&winrt::impl::factory_cache_entry_v<winrt::Windows::Web::Http::HttpFormUrlEncodedContent,winrt::Windows::Web::Http::IHttpFormUrlEncodedContentFactory>,
      v65,
      (__int64 *)&pv);
    _InterlockedDecrement64(&qword_180930008);
  }
  else
  {
    _InterlockedDecrement64(&qword_180930008);
    winrt::impl::factory_cache_entry<winrt::Windows::Web::Http::HttpFormUrlEncodedContent,winrt::Windows::Web::Http::IHttpFormUrlEncodedContentFactory>::call<_lambda_89d5cc9e848954b376ddd65d03be1168_ &>(
      v22,
      v65,
      &p_pv);
  }
  winrt::impl::consume_Windows_Foundation_IStringable<winrt::Windows::Data::Json::JsonObject>::ToString(v65, &p_pv);
  if ( v65[0] )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)v65);
  }
  if ( v63 )
  {
    *v63 = 1;
  }
  if ( !(_BYTE)v64 )
  {
    pv = 0LL;
  }
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&pv);
  `eh vector destructor iterator'(
    (char *)&string,
    16LL,
    3LL,
    (void (__fastcall *)(char *))winrt::Windows::UI::Xaml::Markup::XmlnsDefinition::~XmlnsDefinition);
  pv = 0LL;
  v63 = 0LL;
  v64 = 0LL;
  if ( p_pv )
  {
    v15 = (const WCHAR *)p_pv[2];
  }
  v23 = WindowsGetStringRawBuffer(*v13, 0LL);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
    (wchar_t **)&pv,
    L"%ws/%ws&%ws&%ws=%llu&%ws=%llu&%ws=%llu",
    L"ms-actioncenter:controlcenter",
    v23,
    v15,
    L"edgeGestureOffset",
    a7,
    L"inputAnimationSourceId",
    a8,
    L"inputAnimationProviderId",
    a9);
  v56 = 0LL;
  if ( WindowsCreateStringReference(L"Windows.Foundation.Uri", 0x16u, &hstringHeader, &string) < 0 )
  {
    RaiseException(0xC000000D, 1u, 0, 0LL);
  }
  v24 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClassFactory>>(
          (__int64)string,
          &v56);
  v25 = v24;
  if ( v24 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      560LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\controlcenterexperiencemanager.cpp",
      (const char *)(unsigned int)v24);
    v26 = v56;
    if ( v56 )
    {
      v56 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
    }
    v27 = pv;
    if ( !pv )
    {
      goto LABEL_64;
    }
    goto LABEL_63;
  }
  v57 = 0LL;
  v28 = v56;
  v29 = *(__int64 (__fastcall **)(__int64, HSTRING, __int64 *))(*(_QWORD *)v56 + 48LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v57);
  v30 = pv;
  Windows::Internal::StringReference::_ConstructorHelper(
    (Windows::Internal::StringReference *)&string,
    (const unsigned __int16 *)pv);
  v31 = v29(v28, string, &v57);
  v25 = v31;
  if ( v31 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      562LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\controlcenterexperiencemanager.cpp",
      (const char *)(unsigned int)v31);
    v32 = v57;
    if ( v57 )
    {
      v57 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v32 + 16LL))(v32);
    }
    v33 = v56;
    if ( v56 )
    {
      v56 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v33 + 16LL))(v33);
    }
    goto LABEL_61;
  }
  v59 = 0LL;
  *(_QWORD *)&hstringHeader.Reserved.Reserved2[16] = 0LL;
  StringReference = WindowsCreateStringReference(
                      L"Windows.System.Launcher",
                      0x17u,
                      (HSTRING_HEADER *)&string,
                      (HSTRING *)&hstringHeader.Reserved.Reserved2[16]);
  if ( StringReference < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)StringReference);
    __debugbreak();
  }
  v35 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<IActivationFactory>>(
          *(__int64 *)&hstringHeader.Reserved.Reserved2[16],
          (__int64 *)&v59);
  v25 = v35;
  if ( v35 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      565LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\controlcenterexperiencemanager.cpp",
      (const char *)(unsigned int)v35);
LABEL_47:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v59);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v57);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v56);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pv);
    goto LABEL_64;
  }
  v58 = 0LL;
  v36 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v59;
  v37 = **v59;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v58);
  v38 = v37(v36, &GUID_277151c3_9e3e_42f6_91a4_5dfdeb232451, &v58);
  v25 = v38;
  if ( v38 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      567LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\controlcenterexperiencemanager.cpp",
      (const char *)(unsigned int)v38);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v58);
    goto LABEL_47;
  }
  CSingleViewShellExperience::BoostPriority((__int64)this + 88, *((_DWORD *)this + 32) == 1);
  v61 = 0LL;
  v39 = v58;
  v40 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v58 + 64LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v61);
  v41 = v40(v39, v57, &v61);
  v25 = v41;
  if ( v41 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      577LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\controlcenterexperiencemanager.cpp",
      (const char *)(unsigned int)v41);
    v42 = v61;
    if ( v61 )
    {
      v61 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v42 + 16LL))(v42);
    }
    v43 = v58;
    if ( v58 )
    {
      v58 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v43 + 16LL))(v43);
    }
    v44 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v59;
    if ( v59 )
    {
      v59 = 0LL;
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD)))(*v44)[2])(v44);
    }
    v45 = v57;
    if ( v57 )
    {
      v57 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v45 + 16LL))(v45);
    }
    v46 = v56;
    if ( v56 )
    {
      v56 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v46 + 16LL))(v46);
    }
LABEL_61:
    if ( v30 )
    {
      v27 = v30;
LABEL_63:
      CoTaskMemFree(v27);
    }
LABEL_64:
    winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&p_pv);
    return v25;
  }
  v48 = v61;
  if ( v61 )
  {
    v61 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v48 + 16LL))(v48);
  }
  v49 = v58;
  if ( v58 )
  {
    v58 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v49 + 16LL))(v49);
  }
  v50 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v59;
  if ( v59 )
  {
    v59 = 0LL;
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD)))(*v50)[2])(v50);
  }
  v51 = v57;
  if ( v57 )
  {
    v57 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v51 + 16LL))(v51);
  }
  v52 = v56;
  if ( v56 )
  {
    v56 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v52 + 16LL))(v52);
  }
  if ( v30 )
  {
    CoTaskMemFree(v30);
  }
  winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&p_pv);
  return 0LL;
}
