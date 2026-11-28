/*
 * XREFs of TryToResetToRecommendedApp @ 0x1805C75DC
 * Callers:
 *     QueryUserAssocAndVerifyHash @ 0x1805C62FC (QueryUserAssocAndVerifyHash.c)
 *     ?Open@CUserChoiceForFileAssociation@@UEAAJPEBGW4UserChoiceFlags@@@Z @ 0x1805C8730 (-Open@CUserChoiceForFileAssociation@@UEAAJPEBGW4UserChoiceFlags@@@Z.c)
 *     ?Open@CUserChoiceForUrlAssociation@@UEAAJPEBGW4UserChoiceFlags@@@Z @ 0x1805C89F0 (-Open@CUserChoiceForUrlAssociation@@UEAAJPEBGW4UserChoiceFlags@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x180055610 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@.c)
 *     ?InternalRelease@?$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18005DCA4 (-InternalRelease@-$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsof.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800A2664 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU.c)
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x1800EBED4 (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18013AA1C (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     SHGetUserSid @ 0x180145AC0 (SHGetUserSid.c)
 *     ?HasAppDefaultsCapability@@YA_NW4AppDefaultsCapability@ApplicationDefaults@Internal@Windows@@@Z @ 0x1801868AC (-HasAppDefaultsCapability@@YA_NW4AppDefaultsCapability@ApplicationDefaults@Internal@Windows@@@Z.c)
 *     ?SHRegGetFILETIME@@YAJPEAUHKEY__@@PEBG1PEAU_FILETIME@@@Z @ 0x1801C4054 (-SHRegGetFILETIME@@YAJPEAUHKEY__@@PEBG1PEAU_FILETIME@@@Z.c)
 *     ?IsLocalSystem@@YA_NPEBG@Z @ 0x1801F1654 (-IsLocalSystem@@YA_NPEBG@Z.c)
 *     ?SHRegSetFILETIME@@YAJPEAUHKEY__@@PEBG1PEBU_FILETIME@@@Z @ 0x180231D30 (-SHRegSetFILETIME@@YAJPEAUHKEY__@@PEBG1PEBU_FILETIME@@@Z.c)
 *     GenerateUserAssocChangeNotification @ 0x180268488 (GenerateUserAssocChangeNotification.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?get_system_time@filetime@wil@@YA?AU_FILETIME@@XZ @ 0x18050BE2C (-get_system_time@filetime@wil@@YA-AU_FILETIME@@XZ.c)
 *     ?SetStopResult@?$ActivityBase@VOpenWithLogging@@$00$0EAAAAAAAAAAA@$04$0IAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXJPEAJ@Z @ 0x1805C024C (-SetStopResult@-$ActivityBase@VOpenWithLogging@@$00$0EAAAAAAAAAAA@$04$0IAA@U_TlgReflectorTag_Par.c)
 *     ??$Start@AEAPEBGAEA_NAEB_NAEAPEBGAEAPEBG@ResetAppToRecommended@DefaultAssocTelemetry@@SA?AV01@AEAPEBGAEA_NAEB_N00@Z @ 0x1805C19BC (--$Start@AEAPEBGAEA_NAEB_NAEAPEBGAEAPEBG@ResetAppToRecommended@DefaultAssocTelemetry@@SA-AV01@AE.c)
 *     ??0?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1805C1DF4 (--0-$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflect_ea_1805C1DF4.c)
 *     ??1ResetAppToRecommended@DefaultAssocTelemetry@@QEAA@XZ @ 0x1805C1F80 (--1ResetAppToRecommended@DefaultAssocTelemetry@@QEAA@XZ.c)
 *     ??4ResetAppToRecommended@DefaultAssocTelemetry@@QEAAAEAV01@$$QEAV01@@Z @ 0x1805C1FD8 (--4ResetAppToRecommended@DefaultAssocTelemetry@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?GetShouldToastUserAboutAppReset@@YAJPEBG00PEA_N@Z @ 0x1805C3AA4 (-GetShouldToastUserAboutAppReset@@YAJPEBG00PEA_N@Z.c)
 *     ?PostAppResetToast@@YAJPEBG00@Z @ 0x1805C4444 (-PostAppResetToast@@YAJPEBG00@Z.c)
 *     ?Stop@ResetAppToRecommended@DefaultAssocTelemetry@@QEAAXPEBG0JJJ_N@Z @ 0x1805C53BC (-Stop@ResetAppToRecommended@DefaultAssocTelemetry@@QEAAXPEBG0JJJ_N@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_56197649@@@details@wil@@QEAA_NXZ @ 0x1805C5B8C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_56197649@@@details@wil@@QEAA_NXZ.c)
 *     McTemplateU0zzzt_EventWriteTransfer @ 0x1805C6034 (McTemplateU0zzzt_EventWriteTransfer.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall TryToResetToRecommendedApp(
        unsigned __int16 *a1,
        unsigned __int16 *a2,
        LPCWSTR StringSid,
        bool a4,
        const unsigned __int16 **a5)
{
  int v5; // r15d
  WCHAR *v6; // rsi
  const unsigned __int16 *v8; // rdi
  char v9; // r14
  void **v11; // rax
  __int64 v12; // rcx
  int v13; // ebx
  const unsigned __int16 *const near *const *v14; // rbx
  LSTATUS DWORD; // eax
  int v16; // r13d
  wil::filetime *v17; // rcx
  HKEY v18; // rcx
  wil::filetime *v19; // rcx
  __int64 v20; // rdx
  RTL_SRWLOCK *v21; // r8
  DefaultAssocTelemetry::ResetAppToRecommended *v22; // rax
  HRESULT v23; // eax
  __int64 v24; // rdx
  RTL_SRWLOCK *v25; // r8
  const unsigned __int16 *v26; // r8
  int ShouldToastUserAboutAppReset; // eax
  __int64 v28; // rdx
  __int64 v29; // rcx
  char v30; // r15
  __int64 v31; // rdx
  RTL_SRWLOCK *v32; // r8
  const WCHAR *v33; // [rsp+40h] [rbp-C0h] BYREF
  int v34[2]; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v35; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v36; // [rsp+58h] [rbp-A8h] BYREF
  char v37[8]; // [rsp+60h] [rbp-A0h] BYREF
  char v38[4]; // [rsp+68h] [rbp-98h] BYREF
  unsigned int v39; // [rsp+6Ch] [rbp-94h] BYREF
  void *ppv; // [rsp+70h] [rbp-90h] BYREF
  struct _FILETIME v41; // [rsp+78h] [rbp-88h] BYREF
  unsigned int v42; // [rsp+80h] [rbp-80h] BYREF
  struct _FILETIME system_time; // [rsp+88h] [rbp-78h] BYREF
  _QWORD v44[42]; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v45[336]; // [rsp+1E0h] [rbp+E0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+388h] [rbp+288h]

  v5 = 0;
  v6 = a1;
  *(_QWORD *)v34 = a1;
  v35 = (__int64)a2;
  v8 = a2;
  v37[0] = a4;
  v9 = 1;
  *a5 = 0LL;
  if ( !HasAppDefaultsCapability(1) )
    return 0LL;
  v33 = 0LL;
  if ( !StringSid )
  {
    v11 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&v33);
    v13 = SHGetUserSid(v12, (LPWSTR *)v11);
    if ( v13 < 0 )
      goto LABEL_12;
    StringSid = v33;
  }
  v36 = (__int64)StringSid;
  if ( !IsLocalSystem(StringSid) && byte_1807243C8 )
  {
    v14 = &c_recommendedAppExtsOrUriSchemes;
    while ( CompareStringOrdinal(v6, -1, *(LPCWCH *)v14, -1, 1) != 2 )
    {
      if ( ++v14 == (const unsigned __int16 *const near *const *)&unk_180628FA0 )
        goto LABEL_11;
    }
    if ( _InterlockedExchange(&dword_18072B310, 1) == 1 )
      goto LABEL_14;
    v42 = 0;
    DWORD = SHRegGetDWORD(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\Shell\\Associations",
              L"FileAssociationsUpdateVersion",
              &v42);
    v39 = 0;
    v38[0] = DWORD >= 0;
    v16 = DWORD;
    SHRegGetDWORD(
      HKEY_CURRENT_USER,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\FileAssociations",
      L"ResetCount",
      &v39);
    if ( v39 >= 0xA )
    {
      v41 = 0LL;
      v9 = 0;
      SHRegGetFILETIME(
        HKEY_CURRENT_USER,
        L"Software\\Microsoft\\Windows\\CurrentVersion\\FileAssociations",
        L"LastResetTime",
        &v41);
      system_time = wil::filetime::get_system_time(v19);
      if ( system_time.dwLowDateTime
         + ((HIDWORD(*(unsigned __int64 *)&system_time) - v41.dwHighDateTime) << 32)
         - v41.dwLowDateTime > 0xC92A69C000uLL )
      {
        SHRegSetFILETIME(
          (HKEY)system_time.dwLowDateTime,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\FileAssociations",
          L"LastResetTime",
          (BYTE *)&system_time);
        SHRegSetDWORD(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\FileAssociations",
          L"ResetCount",
          1);
        v9 = 1;
      }
    }
    else
    {
      v41 = wil::filetime::get_system_time(v17);
      SHRegSetFILETIME(
        v18,
        L"Software\\Microsoft\\Windows\\CurrentVersion\\FileAssociations",
        L"LastResetTime",
        (BYTE *)&v41);
      SHRegSetDWORD(
        HKEY_CURRENT_USER,
        L"Software\\Microsoft\\Windows\\CurrentVersion\\FileAssociations",
        L"ResetCount",
        v39 + 1);
    }
    wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DefaultAssocLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v44);
    v44[0] = &DefaultAssocTelemetry::ResetAppToRecommended::`vftable';
    if ( v9 )
    {
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_56197649>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_56197649>::GetImpl'::`2'::impl) )
      {
        v22 = DefaultAssocTelemetry::ResetAppToRecommended::Start<unsigned short const * &,bool &,bool const &,unsigned short const * &,unsigned short const * &>(
                (DefaultAssocTelemetry::ResetAppToRecommended *)v45,
                (const unsigned __int16 **)v34,
                v37,
                v38,
                (const unsigned __int16 **)&v35,
                (const unsigned __int16 **)&v36);
        DefaultAssocTelemetry::ResetAppToRecommended::operator=((__int64)v44, (__int64)v22);
      }
      else
      {
        DefaultAssocTelemetry::ResetAppToRecommended::Start<unsigned short const * &,bool &,bool const &,unsigned short const * &,unsigned short const * &>(
          (DefaultAssocTelemetry::ResetAppToRecommended *)v45,
          (const unsigned __int16 **)v34,
          v37,
          v38,
          (const unsigned __int16 **)&v35,
          (const unsigned __int16 **)&v36);
      }
      DefaultAssocTelemetry::ResetAppToRecommended::~ResetAppToRecommended((DefaultAssocTelemetry::ResetAppToRecommended *)v45);
      v8 = (const unsigned __int16 *)v35;
      v6 = *(WCHAR **)v34;
    }
    if ( !v38[0] )
    {
      byte_1807243C8 = 0;
      if ( v9 )
      {
        wil::ActivityBase<OpenWithLogging,1,70368744177664,5,2048,_TlgReflectorTag_Param0IsProviderType>::SetStopResult(
          (__int64)v44,
          v20,
          v21);
        DefaultAssocTelemetry::ResetAppToRecommended::Stop(
          (DefaultAssocTelemetry::ResetAppToRecommended *)v44,
          &pszStart,
          v8,
          v16,
          0,
          0);
      }
      DefaultAssocTelemetry::ResetAppToRecommended::~ResetAppToRecommended((DefaultAssocTelemetry::ResetAppToRecommended *)v44);
      _InterlockedExchange(&dword_18072B310, 0);
LABEL_14:
      v13 = -2147467259;
      goto LABEL_12;
    }
    ppv = 0LL;
    Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease((__int64 *)&ppv);
    v23 = SHCoCreateInstance(
            0LL,
            &CLSID_ApplicationAssociationRegistration,
            0LL,
            &GUID_a357134e_8c1e_4edd_8474_40a80546f54f,
            &ppv);
    v13 = v23;
    if ( v23 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x433,
        (int)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\cassochandler.cpp",
        (const char *)(unsigned int)v23);
      Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease((__int64 *)&ppv);
      DefaultAssocTelemetry::ResetAppToRecommended::~ResetAppToRecommended((DefaultAssocTelemetry::ResetAppToRecommended *)v44);
      _InterlockedExchange(&dword_18072B310, 0);
      goto LABEL_12;
    }
    v13 = (*(__int64 (__fastcall **)(void *, WCHAR *, const unsigned __int16 **))(*(_QWORD *)ppv + 120LL))(ppv, v6, a5);
    if ( v13 < 0 )
    {
      byte_1807243C8 = 0;
      SHRegSetDWORD(
        HKEY_CURRENT_USER,
        L"Software\\Microsoft\\Windows\\CurrentVersion\\FileAssociations",
        L"ResetCount",
        v39 + 1);
      if ( v9 )
      {
        wil::ActivityBase<OpenWithLogging,1,70368744177664,5,2048,_TlgReflectorTag_Param0IsProviderType>::SetStopResult(
          (__int64)v44,
          v24,
          v25);
        DefaultAssocTelemetry::ResetAppToRecommended::Stop(
          (DefaultAssocTelemetry::ResetAppToRecommended *)v44,
          &pszStart,
          v8,
          v16,
          v13,
          0);
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x444,
        (int)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\cassochandler.cpp",
        (const char *)(unsigned int)v13);
      Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease((__int64 *)&ppv);
      DefaultAssocTelemetry::ResetAppToRecommended::~ResetAppToRecommended((DefaultAssocTelemetry::ResetAppToRecommended *)v44);
      _InterlockedExchange(&dword_18072B310, 0);
      goto LABEL_12;
    }
    GenerateUserAssocChangeNotification(v6);
    v26 = *a5;
    v37[0] = 0;
    ShouldToastUserAboutAppReset = GetShouldToastUserAboutAppReset(v6, v8, v26, (bool *)v37);
    v5 = ShouldToastUserAboutAppReset;
    if ( ShouldToastUserAboutAppReset >= 0 )
    {
      v30 = v37[0];
      v34[0] = 0;
      if ( v37[0] )
        v34[0] = PostAppResetToast(v6, v8, *a5);
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x20000000000LL) != 0 )
        McTemplateU0zzzt_EventWriteTransfer(v29, v28, *a5, v6, v8, v30);
      SHRegSetDWORD(
        HKEY_CURRENT_USER,
        L"Software\\Microsoft\\Windows\\CurrentVersion\\FileAssociations",
        L"ResetCount",
        v39 + 1);
      if ( v9 )
      {
        wil::ActivityBase<OpenWithLogging,1,70368744177664,5,2048,_TlgReflectorTag_Param0IsProviderType>::SetStopResult(
          (__int64)v44,
          v31,
          v32);
        DefaultAssocTelemetry::ResetAppToRecommended::Stop(
          (DefaultAssocTelemetry::ResetAppToRecommended *)v44,
          *a5,
          v8,
          v16,
          v13,
          v34[0]);
      }
      Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease((__int64 *)&ppv);
      DefaultAssocTelemetry::ResetAppToRecommended::~ResetAppToRecommended((DefaultAssocTelemetry::ResetAppToRecommended *)v44);
      _InterlockedExchange(&dword_18072B310, 0);
      v13 = 0;
      goto LABEL_12;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x44A,
      (int)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\cassochandler.cpp",
      (const char *)(unsigned int)ShouldToastUserAboutAppReset);
    Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease((__int64 *)&ppv);
    DefaultAssocTelemetry::ResetAppToRecommended::~ResetAppToRecommended((DefaultAssocTelemetry::ResetAppToRecommended *)v44);
    _InterlockedExchange(&dword_18072B310, 0);
  }
LABEL_11:
  v13 = v5;
LABEL_12:
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v33);
  return (unsigned int)v13;
}
