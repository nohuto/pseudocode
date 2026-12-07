/*
 * XREFs of QueryUserAssocAndVerifyHash
 * Callers:
 *     ?Open@CUserChoiceForFileAssociation@@UEAAJPEBGW4UserChoiceFlags@@@Z
 *     ?Open@CUserChoiceForUrlAssociation@@UEAAJPEBGW4UserChoiceFlags@@@Z
 * Callees:
 *     ??$capture@UIRegionPolicyEvaluatorStatics@Profile@System@Internal@Windows@winrt@@A6AJPEAUHSTRING__@@AEBU_GUID@@PEAPEAX@ZPEAU7@@winrt@@YA?AUIRegionPolicyEvaluatorStatics@Profile@System@Internal@Windows@0@A6AJPEAUHSTRING__@@AEBU_GUID@@PEAPEAX@Z$$QEAPEAU6@@Z
 *     ??$HashNotFound@PEAGAEAPEBG@DefaultAssocTelemetry@@SAX$$QEAPEAGAEAPEBG@Z
 *     ??$Start@PEAGAEAPEBGPEAGPEAG@UserAssocVerifyHash@DefaultAssocTelemetry@@SA?AV01@$$QEAPEAGAEAPEBG00@Z
 *     ??0hstring@winrt@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ
 *     ??1UserAssocVerifyHash@DefaultAssocTelemetry@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61637429@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_63525535@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultHashRotation@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultHashRotationV1ToV2@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultSkipVerifyBeforeMigration@@@details@wil@@QEAA_NXZ
 *     ?ClearUserChoice@@YAXPEAUHKEY__@@PEBG_N@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?ForceEvaluatePolicyState@?$consume_Windows_Internal_System_Profile_IRegionPolicyEvaluatorStatics@UIRegionPolicyEvaluatorStatics@Profile@System@Internal@Windows@winrt@@@impl@winrt@@QEBA@AEBUguid@3@@Z
 *     ?getAssociationsHashVersion@@YAKXZ
 *     ?GetMachineID@@YAJPEAPEAG@Z
 *     ?GetSystemTimeFromRegKey@@YAJPEAUHKEY__@@PEBGPEAU_SYSTEMTIME@@@Z
 *     ?GetTruncatedSystemTimeFromRegKey@@YAJPEAUHKEY__@@PEBGPEAU_SYSTEMTIME@@@Z
 *     ?HasAppDefaultsCapability@@YA_NW4AppDefaultsCapability@ApplicationDefaults@Internal@Windows@@@Z
 *     ?HashAssociation@@YAJPEBG00AEBU_SYSTEMTIME@@PEAPEAG@Z
 *     ?HashAssociationRotation@@YAJIPEBG000AEBU_SYSTEMTIME@@PEAPEAG@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsDefaultAppsExtendedFunctionalityPolicyEnabled@AppDefaultsPolicy@@YAJAEA_N@Z
 *     ?IsLocalSystem@@YA_NPEBG@Z
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ
 *     ?RemoveClearState@@YAJPEBG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z
 *     ?Stop@?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     IsPendingMigration__lambda_88d4fe5c6d1f67a01304cc23f64e4d05___
 *     McTemplateU0zz_EventWriteTransfer
 *     McTemplateU0zzzzzhhhhhh_EventWriteTransfer
 *     SHGetUserSid
 *     TryToResetToRecommendedApp
 *     TryToSetClearStateAndToast
 */

__int64 __fastcall QueryUserAssocAndVerifyHash(
        __int64 a1,
        __int64 (__fastcall ***a2)(__int64 *, GUID *, LPCWCH *),
        unsigned __int16 *a3,
        _QWORD *a4)
{
  bool v7; // al
  __int64 (__fastcall *v8)(__int64 *, const WCHAR *, const WCHAR *, void **); // rbx
  void **v9; // rax
  int v10; // eax
  int v11; // edi
  unsigned int v12; // ebx
  __int64 v13; // rdx
  void **v14; // rax
  int v15; // eax
  __int64 (__fastcall **v16)(__int64 *, GUID *, LPCWCH *); // rax
  __int64 (__fastcall *v17)(__int64 *, const WCHAR *, const WCHAR *, void **); // rbx
  void **v18; // rax
  int v19; // eax
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 (__fastcall **v22)(__int64 *, GUID *, HKEY *); // rax
  __int64 (__fastcall *v23)(__int64 *, GUID *, HKEY *); // rbx
  int v24; // eax
  HKEY v25; // rdi
  __int64 (__fastcall *v26)(HKEY, __int64, HKEY *); // rbx
  HKEY *v27; // rax
  int SystemTimeFromRegKey; // eax
  __int64 v29; // rdx
  void **v30; // rax
  __int64 v31; // rcx
  void **v32; // rax
  int MachineID; // eax
  __int64 v34; // rdx
  void **v35; // rax
  const unsigned __int16 *v36; // rdi
  unsigned __int16 **v37; // rbx
  const unsigned __int16 *v38; // rsi
  unsigned __int16 *v39; // r14
  int v40; // eax
  int v41; // eax
  __int64 v42; // rdx
  void **p_lpString2; // rcx
  void **v44; // rax
  __int64 v45; // rdx
  __int64 v46; // rcx
  unsigned __int16 *v47; // rsi
  bool *v48; // rdx
  int v49; // eax
  DWORD v50; // edx
  void **v51; // rax
  DWORD v52; // edx
  HKEY v53; // rcx
  unsigned __int16 *v54; // rax
  void **v55; // rcx
  DWORD v56; // edx
  int v57; // eax
  void **v58; // rcx
  void **v59; // rax
  DWORD v60; // edx
  HKEY v61; // rcx
  __int64 v62; // rax
  DWORD v63; // edx
  bool *v64; // rdx
  void **v65; // rcx
  void **v66; // rax
  const unsigned __int16 *v67; // rdi
  unsigned __int16 **v68; // rbx
  const unsigned __int16 *v69; // rsi
  unsigned __int16 *v70; // r14
  int AssociationsHashVersion; // eax
  int v72; // eax
  __int64 v73; // rdx
  void **v74; // rax
  __int64 v75; // rdx
  __int64 v76; // rcx
  unsigned __int16 *v77; // rsi
  bool *v78; // rdx
  int v79; // eax
  DWORD v80; // edx
  void **v81; // rax
  DWORD v82; // edx
  HKEY v83; // rcx
  __int64 v84; // rax
  DWORD v85; // edx
  __int64 v86; // rdx
  void **v87; // rax
  HKEY v88; // rcx
  DWORD v89; // edx
  bool *v90; // rdx
  void **v91; // rcx
  void **v93; // rcx
  __int64 (__fastcall **v94)(__int64 *, GUID *, LPCWCH *); // rax
  __int64 (__fastcall *v95)(__int64 *, const WCHAR *, const WCHAR *, void **); // rbx
  void **v96; // rax
  int v97; // eax
  int v98; // ebx
  __int64 (__fastcall **v99)(__int64 *, GUID *, LPCWCH *); // rax
  unsigned int (__fastcall *v100)(__int64 *, const WCHAR *, const WCHAR *, void **); // rbx
  void **v101; // rax
  __int64 v102; // rdx
  __int64 v103; // rcx
  __int64 (__fastcall **v104)(__int64 *, GUID *, LPCWCH *); // rax
  __int64 (__fastcall *v105)(__int64 *, GUID *, LPCWCH *); // rbx
  int v106; // eax
  LPCWCH v107; // rdi
  __int64 (__fastcall *v108)(LPCWCH, __int64, HKEY *); // rbx
  HKEY *v109; // rax
  int TruncatedSystemTimeFromRegKey; // eax
  const unsigned __int16 *v111; // rdx
  __int64 v112; // rdx
  void **v113; // rax
  __int64 v114; // rcx
  void **v115; // rax
  int v116; // eax
  __int64 v117; // rdx
  __int64 v118; // rcx
  unsigned __int16 *v119; // rdi
  bool *v120; // rdx
  int IsDefaultAppsExtendedFunctionalityPolicyEnabled; // eax
  int v122; // esi
  DWORD v123; // edx
  void **v124; // rax
  DWORD v125; // edx
  HKEY v126; // rcx
  __int64 v127; // rax
  __int64 *v128; // rcx
  DWORD v129; // edx
  int v130; // eax
  __int64 *v131; // rcx
  void **v132; // rax
  DWORD v133; // edx
  HKEY v134; // rcx
  __int64 v135; // rax
  DWORD v136; // edx
  LPCWCH v137; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int16 v138; // [rsp+78h] [rbp-88h] BYREF
  LPCWCH v139; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int16 *v140; // [rsp+88h] [rbp-78h] BYREF
  LPCWCH v141; // [rsp+90h] [rbp-70h] BYREF
  __int128 v142; // [rsp+98h] [rbp-68h] BYREF
  HKEY hKey; // [rsp+A8h] [rbp-58h] BYREF
  LPCWCH lpString1; // [rsp+B0h] [rbp-50h] BYREF
  char v145[8]; // [rsp+B8h] [rbp-48h] BYREF
  LPCWCH lpString2; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v147; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v148; // [rsp+D0h] [rbp-30h]
  unsigned __int16 *v149; // [rsp+D8h] [rbp-28h] BYREF
  LPCWSTR StringSid[2]; // [rsp+E0h] [rbp-20h] BYREF
  _SYSTEMTIME SystemTime; // [rsp+F0h] [rbp-10h] BYREF
  volatile signed __int32 *v152[42]; // [rsp+100h] [rbp+0h] BYREF
  volatile signed __int32 *v153[42]; // [rsp+250h] [rbp+150h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+3E8h] [rbp+2E8h]

  v149 = a3;
  *a4 = 0LL;
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_AppDefaultHashRotation>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_AppDefaultHashRotation>::GetImpl'::`2'::impl) )
  {
    v94 = *a2;
    v140 = 0LL;
    v95 = (__int64 (__fastcall *)(__int64 *, const WCHAR *, const WCHAR *, void **))v94[4];
    v96 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&v140);
    v97 = v95((__int64 *)a2, L"UserChoice", L"ProgId", v96);
    v11 = -2147024894;
    v98 = v97;
    if ( v97 == -2147024894 )
    {
LABEL_157:
      v91 = (void **)&v140;
      goto LABEL_105;
    }
    if ( v97 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        2402LL,
        (__int64)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\cassochandler.cpp",
        (const char *)(unsigned int)v97);
      v11 = v98;
      goto LABEL_157;
    }
    if ( !HasAppDefaultsCapability(1) )
    {
      v11 = 0;
      *a4 = v140;
      v140 = 0LL;
      goto LABEL_157;
    }
    v99 = *a2;
    v141 = 0LL;
    v100 = (unsigned int (__fastcall *)(__int64 *, const WCHAR *, const WCHAR *, void **))v99[4];
    v101 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&v141);
    if ( v100((__int64 *)a2, L"UserChoice", L"Hash", v101) == -2147024894 )
    {
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x20000000000LL) != 0 )
      {
        McTemplateU0zz_EventWriteTransfer(v103, v102, v140, a3);
      }
      v147 = (__int64)v140;
      DefaultAssocTelemetry::HashNotFound<unsigned short *,unsigned short const * &>(
        (const WCHAR **)&v147,
        (const WCHAR **)&v149);
      goto LABEL_156;
    }
    v104 = *a2;
    lpString2 = 0LL;
    v105 = *v104;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&lpString2);
    v106 = v105((__int64 *)a2, &GUID_d960050c_f4e1_4294_ac4b_598913605923, &lpString2);
    v11 = v106;
    if ( v106 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        2423LL,
        (__int64)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\cassochandler.cpp",
        (const char *)(unsigned int)v106);
LABEL_155:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&lpString2);
LABEL_156:
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v141);
      goto LABEL_157;
    }
    v107 = lpString2;
    hKey = 0LL;
    v108 = *(__int64 (__fastcall **)(LPCWCH, __int64, HKEY *))(*(_QWORD *)lpString2 + 32LL);
    v109 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(&hKey);
    TruncatedSystemTimeFromRegKey = v108(v107, 131097LL, v109);
    v11 = TruncatedSystemTimeFromRegKey;
    if ( TruncatedSystemTimeFromRegKey < 0 )
    {
      v112 = 2426LL;
LABEL_126:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v112,
        (__int64)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\cassochandler.cpp",
        (const char *)(unsigned int)TruncatedSystemTimeFromRegKey);
LABEL_154:
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
      goto LABEL_155;
    }
    *(_OWORD *)StringSid = 0LL;
    TruncatedSystemTimeFromRegKey = GetTruncatedSystemTimeFromRegKey(hKey, v111, (struct _SYSTEMTIME *)StringSid);
    v11 = TruncatedSystemTimeFromRegKey;
    if ( TruncatedSystemTimeFromRegKey < 0 )
    {
      v112 = 2429LL;
      goto LABEL_126;
    }
    v137 = 0LL;
    v113 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&v137);
    v11 = SHGetUserSid(v114, (LPWSTR *)v113);
    if ( v11 < 0 )
    {
LABEL_153:
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v137);
      goto LABEL_154;
    }
    v139 = 0LL;
    v115 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&v139);
    v116 = HashAssociation(
             (unsigned __int16 *)v137,
             a3,
             v140,
             (const struct _SYSTEMTIME *)StringSid,
             (unsigned __int16 **)v115);
    v11 = v116;
    if ( v116 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        2435LL,
        (__int64)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\cassochandler.cpp",
        (const char *)(unsigned int)v116);
LABEL_152:
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v139);
      goto LABEL_153;
    }
    if ( CompareStringOrdinal(v141, -1, v139, -1, 0) == 2 || IsLocalSystem(v137) )
    {
      *a4 = v140;
      v140 = 0LL;
      goto LABEL_159;
    }
    v147 = (__int64)v139;
    *(_QWORD *)&v142 = v141;
    lpString1 = v140;
    DefaultAssocTelemetry::UserAssocVerifyHash::Start<unsigned short *,unsigned short const * &,unsigned short *,unsigned short *>(
      (DefaultAssocTelemetry::UserAssocVerifyHash *)v152,
      &lpString1,
      (const unsigned __int16 **)&v149,
      (const unsigned __int16 **)&v142,
      (const unsigned __int16 **)&v147);
    v119 = v149;
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x20000000000LL) != 0 )
    {
      McTemplateU0zzzzzhhhhhh_EventWriteTransfer(
        v118,
        v117,
        v149,
        v140,
        v137,
        v141,
        v139,
        (char)StringSid[0],
        SBYTE2(StringSid[0]),
        SBYTE4(StringSid[0]),
        SBYTE6(StringSid[0]),
        (char)StringSid[1],
        SBYTE2(StringSid[1]));
    }
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61637429>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61637429>::GetImpl'::`2'::impl) )
    {
      LOBYTE(v138) = 0;
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_63525535>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_63525535>::GetImpl'::`2'::impl) )
      {
        IsDefaultAppsExtendedFunctionalityPolicyEnabled = AppDefaultsPolicy::IsDefaultAppsExtendedFunctionalityPolicyEnabled(
                                                            (AppDefaultsPolicy *)&v138,
                                                            v120);
        v122 = IsDefaultAppsExtendedFunctionalityPolicyEnabled;
        if ( IsDefaultAppsExtendedFunctionalityPolicyEnabled < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            2459LL,
            (__int64)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\cassochandler.cpp",
            (const char *)(unsigned int)IsDefaultAppsExtendedFunctionalityPolicyEnabled);
          DefaultAssocTelemetry::UserAssocVerifyHash::~UserAssocVerifyHash(v152);
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v139);
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v137);
          wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&lpString2);
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v141);
          v11 = v122;
          goto LABEL_157;
        }
      }
      else
      {
        *(_QWORD *)&SystemTime.wHour = 53LL;
        *(_QWORD *)&SystemTime.wYear = L"Windows.Internal.System.Profile.RegionPolicyEvaluator";
        *(_QWORD *)&v142 = *winrt::hstring::hstring((struct winrt::impl::hstring_header **)&v149, (__int64)&SystemTime);
        winrt::capture<winrt::Windows::Internal::System::Profile::IRegionPolicyEvaluatorStatics,long (&)(HSTRING__ *,_GUID const &,void * *),HSTRING__ *>(
          &v147,
          (__int64 (__fastcall *)(__int64, void *, __int64 *))RoGetActivationFactory,
          (__int64 *)&v142);
        winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v149);
        *(_DWORD *)&SystemTime.wYear = -222196067;
        *(_DWORD *)&SystemTime.wDayOfWeek = 1311931210;
        *(_DWORD *)&SystemTime.wHour = -1925553764;
        *(_DWORD *)&SystemTime.wSecond = -946730145;
        LOBYTE(v138) = (unsigned int)winrt::impl::consume_Windows_Internal_System_Profile_IRegionPolicyEvaluatorStatics<winrt::Windows::Internal::System::Profile::IRegionPolicyEvaluatorStatics>::ForceEvaluatePolicyState(
                                       (__int64 **)&v147,
                                       (__int128 *)&SystemTime) == 1;
        winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v147);
      }
      if ( (_BYTE)v138 )
      {
        TryToSetClearStateAndToast(v138, v119, v140);
        wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
          (__int64 *)v152,
          v123);
        v11 = wil::details::in1diag3::Return_Win32(
                retaddr,
                2473LL,
                (__int64)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\cassochandler.cpp",
                (const char *)2);
LABEL_151:
        DefaultAssocTelemetry::UserAssocVerifyHash::~UserAssocVerifyHash(v152);
        goto LABEL_152;
      }
      v147 = 0LL;
      v124 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&v147);
      TryToResetToRecommendedApp(v119, v140, v137, 1, (const unsigned __int16 **)v124);
      v127 = v147;
      if ( v147 )
      {
        v147 = 0LL;
        *a4 = v127;
        wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
          (__int64 *)v152,
          v125);
        v128 = &v147;
LABEL_148:
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)v128);
        DefaultAssocTelemetry::UserAssocVerifyHash::~UserAssocVerifyHash(v152);
LABEL_159:
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v139);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v137);
        wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&lpString2);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v141);
        v93 = (void **)&v140;
        goto LABEL_160;
      }
      ClearUserChoice(v126, v119);
      wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
        (__int64 *)v152,
        v129);
      v130 = wil::details::in1diag3::Return_Win32(
               retaddr,
               2492LL,
               (__int64)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\cassochandler.cpp",
               (const char *)2);
      v131 = &v147;
    }
    else
    {
      *(_QWORD *)&v142 = 0LL;
      v132 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&v142);
      TryToResetToRecommendedApp(v119, v140, v137, 1, (const unsigned __int16 **)v132);
      v135 = v142;
      if ( (_QWORD)v142 )
      {
        *(_QWORD *)&v142 = 0LL;
        *a4 = v135;
        wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
          (__int64 *)v152,
          v133);
        v128 = (__int64 *)&v142;
        goto LABEL_148;
      }
      ClearUserChoice(v134, v119);
      wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
        (__int64 *)v152,
        v136);
      v130 = wil::details::in1diag3::Return_Win32(
               retaddr,
               2513LL,
               (__int64)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\cassochandler.cpp",
               (const char *)2);
      v131 = (__int64 *)&v142;
    }
    v11 = v130;
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)v131);
    goto LABEL_151;
  }
  v139 = 0LL;
  v7 = HasAppDefaultsCapability(1);
  v8 = (__int64 (__fastcall *)(__int64 *, const WCHAR *, const WCHAR *, void **))(*a2)[4];
  if ( !v7 )
  {
    v9 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&v139);
    v10 = v8((__int64 *)a2, L"UserChoice", L"ProgId", v9);
    v11 = -2147024894;
    v12 = v10;
    if ( v10 == -2147024894 )
    {
LABEL_104:
      v91 = (void **)&v139;
LABEL_105:
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(v91);
      return (unsigned int)v11;
    }
    if ( v10 < 0 )
    {
      v13 = 2069LL;
LABEL_6:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v13,
        (__int64)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\cassochandler.cpp",
        (const char *)v12);
LABEL_7:
      v11 = v12;
      goto LABEL_104;
    }
    *a4 = v139;
    v139 = 0LL;
    goto LABEL_112;
  }
  v14 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&v139);
  v15 = v8((__int64 *)a2, L"UserChoiceLatest\\ProgId", L"ProgId", v14);
  v11 = -2147024894;
  v12 = v15;
  if ( v15 == -2147024894 )
  {
    goto LABEL_104;
  }
  if ( v15 < 0 )
  {
    v13 = 2083LL;
    goto LABEL_6;
  }
  v16 = *a2;
  lpString1 = 0LL;
  v17 = (__int64 (__fastcall *)(__int64 *, const WCHAR *, const WCHAR *, void **))v16[4];
  v18 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&lpString1);
  v19 = v17((__int64 *)a2, L"UserChoiceLatest", L"Hash", v18);
  v12 = v19;
  if ( v19 == -2147024894 )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x20000000000LL) != 0 )
    {
      McTemplateU0zz_EventWriteTransfer(v21, v20, v139, a3);
    }
    v147 = (__int64)v139;
    DefaultAssocTelemetry::HashNotFound<unsigned short *,unsigned short const * &>(
      (const WCHAR **)&v147,
      (const WCHAR **)&v149);
    goto LABEL_103;
  }
  if ( v19 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2095LL,
      (__int64)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\cassochandler.cpp",
      (const char *)(unsigned int)v19);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&lpString1);
    goto LABEL_7;
  }
  v22 = (__int64 (__fastcall **)(__int64 *, GUID *, HKEY *))*a2;
  hKey = 0LL;
  v23 = *v22;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&hKey);
  v24 = v23((__int64 *)a2, &GUID_d960050c_f4e1_4294_ac4b_598913605923, &hKey);
  v11 = v24;
  if ( v24 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2098LL,
      (__int64)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\cassochandler.cpp",
      (const char *)(unsigned int)v24);
LABEL_102:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&hKey);
LABEL_103:
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&lpString1);
    goto LABEL_104;
  }
  v25 = hKey;
  v141 = 0LL;
  v26 = *(__int64 (__fastcall **)(HKEY, __int64, HKEY *))(*(_QWORD *)hKey + 32LL);
  v27 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put((HKEY *)&v141);
  SystemTimeFromRegKey = v26(v25, 131097LL, v27);
  v11 = SystemTimeFromRegKey;
  if ( SystemTimeFromRegKey < 0 )
  {
    v29 = 2101LL;
LABEL_22:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v29,
      (__int64)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\cassochandler.cpp",
      (const char *)(unsigned int)SystemTimeFromRegKey);
LABEL_101:
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>((HKEY *)&v141);
    goto LABEL_102;
  }
  SystemTime = 0LL;
  SystemTimeFromRegKey = GetSystemTimeFromRegKey((HKEY)v141, L"UserChoiceLatest\\ProgId", &SystemTime);
  v11 = SystemTimeFromRegKey;
  if ( SystemTimeFromRegKey < 0 )
  {
    v29 = 2105LL;
    goto LABEL_22;
  }
  StringSid[0] = 0LL;
  v30 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)StringSid);
  v11 = SHGetUserSid(v31, (LPWSTR *)v30);
  if ( v11 < 0 )
  {
LABEL_100:
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)StringSid);
    goto LABEL_101;
  }
  v140 = 0LL;
  v32 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&v140);
  MachineID = GetMachineID((unsigned __int16 **)v32);
  v11 = MachineID;
  if ( MachineID < 0 )
  {
    v34 = 2111LL;
LABEL_28:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v34,
      (__int64)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\cassochandler.cpp",
      (const char *)(unsigned int)MachineID);
LABEL_99:
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v140);
    goto LABEL_100;
  }
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_AppDefaultSkipVerifyBeforeMigration>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_AppDefaultSkipVerifyBeforeMigration>::GetImpl'::`2'::impl) )
  {
    v137 = 0LL;
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_AppDefaultHashRotationV1ToV2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_AppDefaultHashRotationV1ToV2>::GetImpl'::`2'::impl) )
    {
      v66 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&v137);
      v67 = v139;
      v68 = (unsigned __int16 **)v66;
      v69 = StringSid[0];
      v70 = v140;
      AssociationsHashVersion = getAssociationsHashVersion();
      v72 = HashAssociationRotation(AssociationsHashVersion, v70, v69, a3, v67, &SystemTime, v68);
      v11 = v72;
      if ( v72 < 0 )
      {
        v73 = 2267LL;
LABEL_96:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v73,
          (__int64)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\cassochandler.cpp",
          (const char *)(unsigned int)v72);
        goto LABEL_97;
      }
    }
    else
    {
      v74 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&v137);
      v72 = HashAssociationRotation(1, v140, StringSid[0], a3, v139, &SystemTime, (unsigned __int16 **)v74);
      v11 = v72;
      if ( v72 < 0 )
      {
        v73 = 2272LL;
        goto LABEL_96;
      }
    }
    if ( CompareStringOrdinal(lpString1, -1, v137, -1, 0) == 2 || IsLocalSystem(StringSid[0]) )
    {
      *a4 = v139;
      v139 = 0LL;
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61637429>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61637429>::GetImpl'::`2'::impl) )
      {
        LOBYTE(v138) = 0;
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_63525535>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_63525535>::GetImpl'::`2'::impl) )
        {
          v72 = AppDefaultsPolicy::IsDefaultAppsExtendedFunctionalityPolicyEnabled((AppDefaultsPolicy *)&v138, v90);
          v11 = v72;
          if ( v72 < 0 )
          {
            v73 = 2373LL;
            goto LABEL_96;
          }
        }
        else
        {
          v148 = 53LL;
          v147 = (__int64)L"Windows.Internal.System.Profile.RegionPolicyEvaluator";
          *(_QWORD *)&v142 = *winrt::hstring::hstring((struct winrt::impl::hstring_header **)&v149, (__int64)&v147);
          winrt::capture<winrt::Windows::Internal::System::Profile::IRegionPolicyEvaluatorStatics,long (&)(HSTRING__ *,_GUID const &,void * *),HSTRING__ *>(
            &v147,
            (__int64 (__fastcall *)(__int64, void *, __int64 *))RoGetActivationFactory,
            (__int64 *)&v142);
          winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v149);
          *(_QWORD *)&v142 = 0x4E327B4AF2C18E9DLL;
          *((_QWORD *)&v142 + 1) = 0xC7920B5F8D3A619CuLL;
          LOBYTE(v138) = (unsigned int)winrt::impl::consume_Windows_Internal_System_Profile_IRegionPolicyEvaluatorStatics<winrt::Windows::Internal::System::Profile::IRegionPolicyEvaluatorStatics>::ForceEvaluatePolicyState(
                                         (__int64 **)&v147,
                                         &v142) == 1;
          winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v147);
        }
        if ( (_BYTE)v138 )
        {
          RemoveClearState(a3);
        }
      }
    }
    else
    {
      v147 = (__int64)v137;
      *(_QWORD *)&v142 = lpString1;
      lpString2 = v139;
      DefaultAssocTelemetry::UserAssocVerifyHash::Start<unsigned short *,unsigned short const * &,unsigned short *,unsigned short *>(
        (DefaultAssocTelemetry::UserAssocVerifyHash *)v152,
        &lpString2,
        (const unsigned __int16 **)&v149,
        (const unsigned __int16 **)&v142,
        (const unsigned __int16 **)&v147);
      v77 = v149;
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x20000000000LL) != 0 )
      {
        McTemplateU0zzzzzhhhhhh_EventWriteTransfer(
          v76,
          v75,
          v149,
          v139,
          StringSid[0],
          lpString1,
          v137,
          SystemTime.wYear,
          SystemTime.wMonth,
          SystemTime.wDayOfWeek,
          SystemTime.wDay,
          SystemTime.wHour,
          SystemTime.wMinute);
      }
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61637429>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61637429>::GetImpl'::`2'::impl) )
      {
        LOBYTE(v138) = 0;
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_63525535>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_63525535>::GetImpl'::`2'::impl) )
        {
          v79 = AppDefaultsPolicy::IsDefaultAppsExtendedFunctionalityPolicyEnabled((AppDefaultsPolicy *)&v138, v78);
          v11 = v79;
          if ( v79 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              2306LL,
              (__int64)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\cassochandler.cpp",
              (const char *)(unsigned int)v79);
LABEL_82:
            DefaultAssocTelemetry::UserAssocVerifyHash::~UserAssocVerifyHash(v152);
LABEL_97:
            p_lpString2 = (void **)&v137;
            goto LABEL_98;
          }
        }
        else
        {
          v148 = 53LL;
          v147 = (__int64)L"Windows.Internal.System.Profile.RegionPolicyEvaluator";
          *(_QWORD *)&v142 = *winrt::hstring::hstring((struct winrt::impl::hstring_header **)&v149, (__int64)&v147);
          winrt::capture<winrt::Windows::Internal::System::Profile::IRegionPolicyEvaluatorStatics,long (&)(HSTRING__ *,_GUID const &,void * *),HSTRING__ *>(
            &v147,
            (__int64 (__fastcall *)(__int64, void *, __int64 *))RoGetActivationFactory,
            (__int64 *)&v142);
          winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v149);
          *(_QWORD *)&v142 = 0x4E327B4AF2C18E9DLL;
          *((_QWORD *)&v142 + 1) = 0xC7920B5F8D3A619CuLL;
          LOBYTE(v138) = (unsigned int)winrt::impl::consume_Windows_Internal_System_Profile_IRegionPolicyEvaluatorStatics<winrt::Windows::Internal::System::Profile::IRegionPolicyEvaluatorStatics>::ForceEvaluatePolicyState(
                                         (__int64 **)&v147,
                                         &v142) == 1;
          winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v147);
        }
        if ( (_BYTE)v138 )
        {
          TryToSetClearStateAndToast(v138, v77, v139);
          wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
            (__int64 *)v152,
            v80);
          v11 = wil::details::in1diag3::Return_Win32(
                  retaddr,
                  2319LL,
                  (__int64)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\cassochandler.cpp",
                  (const char *)2);
          goto LABEL_82;
        }
        v147 = 0LL;
        v81 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&v147);
        TryToResetToRecommendedApp(v77, (unsigned __int16 *)v139, StringSid[0], 1, (const unsigned __int16 **)v81);
        v84 = v147;
        if ( !v147 )
        {
          ClearUserChoice(v83, v77);
          wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
            (__int64 *)v152,
            v85);
          v86 = 2338LL;
LABEL_88:
          v11 = wil::details::in1diag3::Return_Win32(
                  retaddr,
                  v86,
                  (__int64)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\cassochandler.cpp",
                  (const char *)2);
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v147);
          goto LABEL_82;
        }
      }
      else
      {
        v147 = 0LL;
        v87 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&v147);
        TryToResetToRecommendedApp(v77, (unsigned __int16 *)v139, StringSid[0], 1, (const unsigned __int16 **)v87);
        v84 = v147;
        if ( !v147 )
        {
          ClearUserChoice(v88, v77);
          wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
            (__int64 *)v152,
            v89);
          v86 = 2359LL;
          goto LABEL_88;
        }
      }
      v147 = 0LL;
      *a4 = v84;
      wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
        (__int64 *)v152,
        v82);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v147);
      DefaultAssocTelemetry::UserAssocVerifyHash::~UserAssocVerifyHash(v152);
    }
    v65 = (void **)&v137;
    goto LABEL_110;
  }
  LOBYTE(v138) = 0;
  MachineID = IsPendingMigration__lambda_88d4fe5c6d1f67a01304cc23f64e4d05_(
                StringSid[0],
                &v138,
                (unsigned __int16 *)((char *)&v138 + 1));
  v11 = MachineID;
  if ( MachineID < 0 )
  {
    v34 = 2125LL;
    goto LABEL_28;
  }
  if ( !(_BYTE)v138 )
  {
    lpString2 = 0LL;
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_AppDefaultHashRotationV1ToV2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_AppDefaultHashRotationV1ToV2>::GetImpl'::`2'::impl) )
    {
      v35 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&lpString2);
      v36 = v139;
      v37 = (unsigned __int16 **)v35;
      v38 = StringSid[0];
      v39 = v140;
      v40 = getAssociationsHashVersion();
      v41 = HashAssociationRotation(v40, v39, v38, a3, v36, &SystemTime, v37);
      v11 = v41;
      if ( v41 < 0 )
      {
        v42 = 2137LL;
LABEL_37:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v42,
          (__int64)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\cassochandler.cpp",
          (const char *)(unsigned int)v41);
LABEL_38:
        p_lpString2 = (void **)&lpString2;
LABEL_98:
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(p_lpString2);
        goto LABEL_99;
      }
    }
    else
    {
      v44 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&lpString2);
      v41 = HashAssociationRotation(1, v140, StringSid[0], a3, v139, &SystemTime, (unsigned __int16 **)v44);
      v11 = v41;
      if ( v41 < 0 )
      {
        v42 = 2142LL;
        goto LABEL_37;
      }
    }
    if ( CompareStringOrdinal(lpString1, -1, lpString2, -1, 0) == 2 || IsLocalSystem(StringSid[0]) )
    {
      *a4 = v139;
      v139 = 0LL;
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61637429>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61637429>::GetImpl'::`2'::impl) )
      {
        HIBYTE(v138) = 0;
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_63525535>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_63525535>::GetImpl'::`2'::impl) )
        {
          v41 = AppDefaultsPolicy::IsDefaultAppsExtendedFunctionalityPolicyEnabled(
                  (AppDefaultsPolicy *)((char *)&v138 + 1),
                  v64);
          v11 = v41;
          if ( v41 < 0 )
          {
            v42 = 2243LL;
            goto LABEL_37;
          }
        }
        else
        {
          v148 = 53LL;
          v147 = (__int64)L"Windows.Internal.System.Profile.RegionPolicyEvaluator";
          *(_QWORD *)&v142 = *winrt::hstring::hstring((struct winrt::impl::hstring_header **)&v149, (__int64)&v147);
          winrt::capture<winrt::Windows::Internal::System::Profile::IRegionPolicyEvaluatorStatics,long (&)(HSTRING__ *,_GUID const &,void * *),HSTRING__ *>(
            &v147,
            (__int64 (__fastcall *)(__int64, void *, __int64 *))RoGetActivationFactory,
            (__int64 *)&v142);
          winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v149);
          *(_QWORD *)&v142 = 0x4E327B4AF2C18E9DLL;
          *((_QWORD *)&v142 + 1) = 0xC7920B5F8D3A619CuLL;
          HIBYTE(v138) = (unsigned int)winrt::impl::consume_Windows_Internal_System_Profile_IRegionPolicyEvaluatorStatics<winrt::Windows::Internal::System::Profile::IRegionPolicyEvaluatorStatics>::ForceEvaluatePolicyState(
                                         (__int64 **)&v147,
                                         &v142) == 1;
          winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v147);
        }
        if ( HIBYTE(v138) )
        {
          RemoveClearState(a3);
        }
      }
      goto LABEL_68;
    }
    v147 = (__int64)lpString2;
    *(_QWORD *)&v142 = lpString1;
    v137 = v139;
    DefaultAssocTelemetry::UserAssocVerifyHash::Start<unsigned short *,unsigned short const * &,unsigned short *,unsigned short *>(
      (DefaultAssocTelemetry::UserAssocVerifyHash *)v153,
      &v137,
      (const unsigned __int16 **)&v149,
      (const unsigned __int16 **)&v142,
      (const unsigned __int16 **)&v147);
    v47 = v149;
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x20000000000LL) != 0 )
    {
      McTemplateU0zzzzzhhhhhh_EventWriteTransfer(
        v46,
        v45,
        v149,
        v139,
        StringSid[0],
        lpString1,
        lpString2,
        SystemTime.wYear,
        SystemTime.wMonth,
        SystemTime.wDayOfWeek,
        SystemTime.wDay,
        SystemTime.wHour,
        SystemTime.wMinute);
    }
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61637429>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61637429>::GetImpl'::`2'::impl) )
    {
      v145[0] = 0;
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_63525535>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_63525535>::GetImpl'::`2'::impl) )
      {
        v49 = AppDefaultsPolicy::IsDefaultAppsExtendedFunctionalityPolicyEnabled((AppDefaultsPolicy *)v145, v48);
        v11 = v49;
        if ( v49 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            2176LL,
            (__int64)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\cassochandler.cpp",
            (const char *)(unsigned int)v49);
LABEL_49:
          DefaultAssocTelemetry::UserAssocVerifyHash::~UserAssocVerifyHash(v153);
          goto LABEL_38;
        }
      }
      else
      {
        v148 = 53LL;
        v147 = (__int64)L"Windows.Internal.System.Profile.RegionPolicyEvaluator";
        *(_QWORD *)&v142 = *winrt::hstring::hstring((struct winrt::impl::hstring_header **)&v149, (__int64)&v147);
        winrt::capture<winrt::Windows::Internal::System::Profile::IRegionPolicyEvaluatorStatics,long (&)(HSTRING__ *,_GUID const &,void * *),HSTRING__ *>(
          &v147,
          (__int64 (__fastcall *)(__int64, void *, __int64 *))RoGetActivationFactory,
          (__int64 *)&v142);
        winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v149);
        *(_QWORD *)&v142 = 0x4E327B4AF2C18E9DLL;
        *((_QWORD *)&v142 + 1) = 0xC7920B5F8D3A619CuLL;
        v145[0] = (unsigned int)winrt::impl::consume_Windows_Internal_System_Profile_IRegionPolicyEvaluatorStatics<winrt::Windows::Internal::System::Profile::IRegionPolicyEvaluatorStatics>::ForceEvaluatePolicyState(
                                  (__int64 **)&v147,
                                  &v142) == 1;
        winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v147);
      }
      if ( v145[0] )
      {
        TryToSetClearStateAndToast(v145[0], v47, v139);
        wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
          (__int64 *)v153,
          v50);
        v11 = wil::details::in1diag3::Return_Win32(
                retaddr,
                2189LL,
                (__int64)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\cassochandler.cpp",
                (const char *)2);
        goto LABEL_49;
      }
      v149 = 0LL;
      v51 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&v149);
      TryToResetToRecommendedApp(v47, (unsigned __int16 *)v139, StringSid[0], 1, (const unsigned __int16 **)v51);
      v54 = v149;
      if ( v149 )
      {
        v149 = 0LL;
        *a4 = v54;
        wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
          (__int64 *)v153,
          v52);
        v55 = (void **)&v149;
LABEL_59:
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(v55);
        DefaultAssocTelemetry::UserAssocVerifyHash::~UserAssocVerifyHash(v153);
LABEL_68:
        v65 = (void **)&lpString2;
LABEL_110:
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(v65);
        goto LABEL_111;
      }
      ClearUserChoice(v53, v47);
      wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
        (__int64 *)v153,
        v56);
      v57 = wil::details::in1diag3::Return_Win32(
              retaddr,
              2208LL,
              (__int64)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\cassochandler.cpp",
              (const char *)2);
      v58 = (void **)&v149;
    }
    else
    {
      *(_QWORD *)&v142 = 0LL;
      v59 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&v142);
      TryToResetToRecommendedApp(v47, (unsigned __int16 *)v139, StringSid[0], 1, (const unsigned __int16 **)v59);
      v62 = v142;
      if ( (_QWORD)v142 )
      {
        *(_QWORD *)&v142 = 0LL;
        *a4 = v62;
        wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
          (__int64 *)v153,
          v60);
        v55 = (void **)&v142;
        goto LABEL_59;
      }
      ClearUserChoice(v61, v47);
      wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
        (__int64 *)v153,
        v63);
      v57 = wil::details::in1diag3::Return_Win32(
              retaddr,
              2229LL,
              (__int64)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\cassochandler.cpp",
              (const char *)2);
      v58 = (void **)&v142;
    }
    v11 = v57;
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(v58);
    goto LABEL_49;
  }
  *a4 = v139;
  v139 = 0LL;
LABEL_111:
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v140);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)StringSid);
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>((HKEY *)&v141);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&hKey);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&lpString1);
LABEL_112:
  v93 = (void **)&v139;
LABEL_160:
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(v93);
  return 0LL;
}
