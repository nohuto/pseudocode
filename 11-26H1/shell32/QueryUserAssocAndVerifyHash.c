/*
 * XREFs of QueryUserAssocAndVerifyHash @ 0x1805C62FC
 * Callers:
 *     ?Open@CUserChoiceForFileAssociation@@UEAAJPEBGW4UserChoiceFlags@@@Z @ 0x1805C8730 (-Open@CUserChoiceForFileAssociation@@UEAAJPEBGW4UserChoiceFlags@@@Z.c)
 *     ?Open@CUserChoiceForUrlAssociation@@UEAAJPEBGW4UserChoiceFlags@@@Z @ 0x1805C89F0 (-Open@CUserChoiceForUrlAssociation@@UEAAJPEBGW4UserChoiceFlags@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180019530 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x180055610 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@.c)
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x180060F30 (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ??0hstring@winrt@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z @ 0x180062C60 (--0hstring@winrt@@QEAA@AEBV-$basic_string_view@GU-$char_traits@G@std@@@std@@@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ @ 0x1800694B0 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800A2664 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x1800AC76C (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU.c)
 *     ?HashAssociation@@YAJPEBG00AEBU_SYSTEMTIME@@PEAPEAG@Z @ 0x1800EED78 (-HashAssociation@@YAJPEBG00AEBU_SYSTEMTIME@@PEAPEAG@Z.c)
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ @ 0x1800F2AA8 (--1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x180134AD8 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     SHGetUserSid @ 0x180145AC0 (SHGetUserSid.c)
 *     ?HasAppDefaultsCapability@@YA_NW4AppDefaultsCapability@ApplicationDefaults@Internal@Windows@@@Z @ 0x1801868AC (-HasAppDefaultsCapability@@YA_NW4AppDefaultsCapability@ApplicationDefaults@Internal@Windows@@@Z.c)
 *     ?IsLocalSystem@@YA_NPEBG@Z @ 0x1801F1654 (-IsLocalSystem@@YA_NPEBG@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180231220 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultHashRotation@@@details@wil@@QEAA_NXZ @ 0x1802425FC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultHashRotation@@@details@.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??$capture@UIRegionPolicyEvaluatorStatics@Profile@System@Internal@Windows@winrt@@A6AJPEAUHSTRING__@@AEBU_GUID@@PEAPEAX@ZPEAU7@@winrt@@YA?AUIRegionPolicyEvaluatorStatics@Profile@System@Internal@Windows@0@A6AJPEAUHSTRING__@@AEBU_GUID@@PEAPEAX@Z$$QEAPEAU6@@Z @ 0x1804D92DC (--$capture@UIRegionPolicyEvaluatorStatics@Profile@System@Internal@Windows@winrt@@A6AJPEAUHSTRING.c)
 *     ?ClearUserChoice@@YAXPEAUHKEY__@@PEBG_N@Z @ 0x180548480 (-ClearUserChoice@@YAXPEAUHKEY__@@PEBG_N@Z.c)
 *     ?GetSystemTimeFromRegKey@@YAJPEAUHKEY__@@PEBGPEAU_SYSTEMTIME@@@Z @ 0x1805494B8 (-GetSystemTimeFromRegKey@@YAJPEAUHKEY__@@PEBGPEAU_SYSTEMTIME@@@Z.c)
 *     ?GetTruncatedSystemTimeFromRegKey@@YAJPEAUHKEY__@@PEBGPEAU_SYSTEMTIME@@@Z @ 0x180549614 (-GetTruncatedSystemTimeFromRegKey@@YAJPEAUHKEY__@@PEBGPEAU_SYSTEMTIME@@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultHashRotationV1ToV2@@@details@wil@@QEAA_NXZ @ 0x18054AD94 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultHashRotati_ea_18054AD94.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultSkipVerifyBeforeMigration@@@details@wil@@QEAA_NXZ @ 0x18054AE5C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultSkipVerify_ea_18054AE5C.c)
 *     ?getAssociationsHashVersion@@YAKXZ @ 0x18054AF88 (-getAssociationsHashVersion@@YAKXZ.c)
 *     ??$HashNotFound@PEAGAEAPEBG@DefaultAssocTelemetry@@SAX$$QEAPEAGAEAPEBG@Z @ 0x1805C1268 (--$HashNotFound@PEAGAEAPEBG@DefaultAssocTelemetry@@SAX$$QEAPEAGAEAPEBG@Z.c)
 *     IsPendingMigration__lambda_88d4fe5c6d1f67a01304cc23f64e4d05___ @ 0x1805C12F4 (IsPendingMigration__lambda_88d4fe5c6d1f67a01304cc23f64e4d05___.c)
 *     ??$Start@PEAGAEAPEBGPEAGPEAG@UserAssocVerifyHash@DefaultAssocTelemetry@@SA?AV01@$$QEAPEAGAEAPEBG00@Z @ 0x1805C1A28 (--$Start@PEAGAEAPEBGPEAGPEAG@UserAssocVerifyHash@DefaultAssocTelemetry@@SA-AV01@$$QEAPEAGAEAPEBG.c)
 *     ??1UserAssocVerifyHash@DefaultAssocTelemetry@@QEAA@XZ @ 0x1805C1FAC (--1UserAssocVerifyHash@DefaultAssocTelemetry@@QEAA@XZ.c)
 *     ?ForceEvaluatePolicyState@?$consume_Windows_Internal_System_Profile_IRegionPolicyEvaluatorStatics@UIRegionPolicyEvaluatorStatics@Profile@System@Internal@Windows@winrt@@@impl@winrt@@QEBA@AEBUguid@3@@Z @ 0x1805C3210 (-ForceEvaluatePolicyState@-$consume_Windows_Internal_System_Profile_IRegionPolicyEvaluatorStatic.c)
 *     ?IsDefaultAppsExtendedFunctionalityPolicyEnabled@AppDefaultsPolicy@@YAJAEA_N@Z @ 0x1805C3C1C (-IsDefaultAppsExtendedFunctionalityPolicyEnabled@AppDefaultsPolicy@@YAJAEA_N@Z.c)
 *     ?RemoveClearState@@YAJPEBG@Z @ 0x1805C4CBC (-RemoveClearState@@YAJPEBG@Z.c)
 *     ?Stop@?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1805C52D4 (-Stop@-$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsPr.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61637429@@@details@wil@@QEAA_NXZ @ 0x1805C5C54 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61637429@@@details@wil@@QEAA_NXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_63525535@@@details@wil@@QEAA_NXZ @ 0x1805C5D1C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_63525535@@@details@wil@@QEAA_NXZ.c)
 *     McTemplateU0zz_EventWriteTransfer @ 0x1805C5F7C (McTemplateU0zz_EventWriteTransfer.c)
 *     McTemplateU0zzzzzhhhhhh_EventWriteTransfer @ 0x1805C6134 (McTemplateU0zzzzzhhhhhh_EventWriteTransfer.c)
 *     TryToResetToRecommendedApp @ 0x1805C75DC (TryToResetToRecommendedApp.c)
 *     TryToSetClearStateAndToast @ 0x1805C7B68 (TryToSetClearStateAndToast.c)
 *     ?GetMachineID@@YAJPEAPEAG@Z @ 0x1805CAD34 (-GetMachineID@@YAJPEAPEAG@Z.c)
 *     ?HashAssociationRotation@@YAJIPEBG000AEBU_SYSTEMTIME@@PEAPEAG@Z @ 0x1805CB0CC (-HashAssociationRotation@@YAJIPEBG000AEBU_SYSTEMTIME@@PEAPEAG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
  unsigned int v40; // eax
  int v41; // eax
  __int64 v42; // rdx
  void **p_lpString2; // rcx
  void **v44; // rax
  __int64 v45; // rdx
  __int64 v46; // rcx
  unsigned __int16 *v47; // rsi
  bool *v48; // rdx
  unsigned int v49; // r8d
  int v50; // eax
  __int64 v51; // rcx
  DWORD v52; // edx
  void **v53; // rax
  DWORD v54; // edx
  HKEY v55; // rcx
  unsigned __int16 *v56; // rax
  void **v57; // rcx
  DWORD v58; // edx
  int v59; // eax
  void **v60; // rcx
  void **v61; // rax
  DWORD v62; // edx
  HKEY v63; // rcx
  __int64 v64; // rax
  DWORD v65; // edx
  bool *v66; // rdx
  unsigned int v67; // r8d
  void **v68; // rcx
  void **v69; // rax
  const unsigned __int16 *v70; // rdi
  unsigned __int16 **v71; // rbx
  const unsigned __int16 *v72; // rsi
  unsigned __int16 *v73; // r14
  unsigned int AssociationsHashVersion; // eax
  int v75; // eax
  __int64 v76; // rdx
  void **v77; // rax
  __int64 v78; // rdx
  __int64 v79; // rcx
  unsigned __int16 *v80; // rsi
  bool *v81; // rdx
  unsigned int v82; // r8d
  int v83; // eax
  __int64 v84; // rcx
  DWORD v85; // edx
  void **v86; // rax
  DWORD v87; // edx
  HKEY v88; // rcx
  __int64 v89; // rax
  DWORD v90; // edx
  __int64 v91; // rdx
  void **v92; // rax
  HKEY v93; // rcx
  DWORD v94; // edx
  bool *v95; // rdx
  unsigned int v96; // r8d
  void **v97; // rcx
  void **v99; // rcx
  __int64 (__fastcall **v100)(__int64 *, GUID *, LPCWCH *); // rax
  __int64 (__fastcall *v101)(__int64 *, const WCHAR *, const WCHAR *, void **); // rbx
  void **v102; // rax
  int v103; // eax
  int v104; // ebx
  __int64 (__fastcall **v105)(__int64 *, GUID *, LPCWCH *); // rax
  unsigned int (__fastcall *v106)(__int64 *, const WCHAR *, const WCHAR *, void **); // rbx
  void **v107; // rax
  __int64 v108; // rdx
  __int64 v109; // rcx
  __int64 (__fastcall **v110)(__int64 *, GUID *, LPCWCH *); // rax
  __int64 (__fastcall *v111)(__int64 *, GUID *, LPCWCH *); // rbx
  int v112; // eax
  LPCWCH v113; // rdi
  __int64 (__fastcall *v114)(LPCWCH, __int64, HKEY *); // rbx
  HKEY *v115; // rax
  int TruncatedSystemTimeFromRegKey; // eax
  const unsigned __int16 *v117; // rdx
  __int64 v118; // rdx
  void **v119; // rax
  __int64 v120; // rcx
  void **v121; // rax
  int v122; // eax
  __int64 v123; // rdx
  __int64 v124; // rcx
  unsigned __int16 *v125; // rdi
  bool *v126; // rdx
  unsigned int v127; // r8d
  int IsDefaultAppsExtendedFunctionalityPolicyEnabled; // eax
  __int64 v129; // rcx
  int v130; // esi
  DWORD v131; // edx
  void **v132; // rax
  DWORD v133; // edx
  HKEY v134; // rcx
  __int64 v135; // rax
  __int64 *v136; // rcx
  DWORD v137; // edx
  int v138; // eax
  __int64 *v139; // rcx
  void **v140; // rax
  DWORD v141; // edx
  HKEY v142; // rcx
  __int64 v143; // rax
  DWORD v144; // edx
  LPCWCH v145; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int16 v146; // [rsp+78h] [rbp-88h] BYREF
  LPCWCH v147; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int16 *v148; // [rsp+88h] [rbp-78h] BYREF
  LPCWCH v149; // [rsp+90h] [rbp-70h] BYREF
  __int128 v150; // [rsp+98h] [rbp-68h] BYREF
  HKEY hKey; // [rsp+A8h] [rbp-58h] BYREF
  LPCWCH lpString1; // [rsp+B0h] [rbp-50h] BYREF
  bool v153[8]; // [rsp+B8h] [rbp-48h] BYREF
  LPCWCH lpString2; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v155; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v156; // [rsp+D0h] [rbp-30h]
  unsigned __int16 *v157; // [rsp+D8h] [rbp-28h] BYREF
  LPCWSTR StringSid[2]; // [rsp+E0h] [rbp-20h] BYREF
  _SYSTEMTIME SystemTime; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v160[42]; // [rsp+100h] [rbp+0h] BYREF
  __int64 v161[42]; // [rsp+250h] [rbp+150h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+3E8h] [rbp+2E8h]

  v157 = a3;
  *a4 = 0LL;
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_AppDefaultHashRotation>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_AppDefaultHashRotation>::GetImpl'::`2'::impl) )
  {
    v100 = *a2;
    v148 = 0LL;
    v101 = (__int64 (__fastcall *)(__int64 *, const WCHAR *, const WCHAR *, void **))v100[4];
    v102 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&v148);
    v103 = v101((__int64 *)a2, L"UserChoice", L"ProgId", v102);
    v11 = -2147024894;
    v104 = v103;
    if ( v103 == -2147024894 )
    {
LABEL_157:
      v97 = (void **)&v148;
      goto LABEL_105;
    }
    if ( v103 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x962,
        (int)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\cassochandler.cpp",
        (const char *)(unsigned int)v103);
      v11 = v104;
      goto LABEL_157;
    }
    if ( !HasAppDefaultsCapability(1) )
    {
      v11 = 0;
      *a4 = v148;
      v148 = 0LL;
      goto LABEL_157;
    }
    v105 = *a2;
    v149 = 0LL;
    v106 = (unsigned int (__fastcall *)(__int64 *, const WCHAR *, const WCHAR *, void **))v105[4];
    v107 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&v149);
    if ( v106((__int64 *)a2, L"UserChoice", L"Hash", v107) == -2147024894 )
    {
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x20000000000LL) != 0 )
        McTemplateU0zz_EventWriteTransfer(v109, v108, v148, a3);
      v155 = (__int64)v148;
      DefaultAssocTelemetry::HashNotFound<unsigned short *,unsigned short const * &>(&v155, (__int64 *)&v157);
      goto LABEL_156;
    }
    v110 = *a2;
    lpString2 = 0LL;
    v111 = *v110;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&lpString2);
    v112 = v111((__int64 *)a2, &GUID_d960050c_f4e1_4294_ac4b_598913605923, &lpString2);
    v11 = v112;
    if ( v112 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x977,
        (int)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\cassochandler.cpp",
        (const char *)(unsigned int)v112);
LABEL_155:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&lpString2);
LABEL_156:
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v149);
      goto LABEL_157;
    }
    v113 = lpString2;
    hKey = 0LL;
    v114 = *(__int64 (__fastcall **)(LPCWCH, __int64, HKEY *))(*(_QWORD *)lpString2 + 32LL);
    v115 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(&hKey);
    TruncatedSystemTimeFromRegKey = v114(v113, 131097LL, v115);
    v11 = TruncatedSystemTimeFromRegKey;
    if ( TruncatedSystemTimeFromRegKey < 0 )
    {
      v118 = 2426LL;
LABEL_126:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v118,
        (int)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\cassochandler.cpp",
        (const char *)(unsigned int)TruncatedSystemTimeFromRegKey);
LABEL_154:
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
      goto LABEL_155;
    }
    *(_OWORD *)StringSid = 0LL;
    TruncatedSystemTimeFromRegKey = GetTruncatedSystemTimeFromRegKey(hKey, v117, (struct _SYSTEMTIME *)StringSid);
    v11 = TruncatedSystemTimeFromRegKey;
    if ( TruncatedSystemTimeFromRegKey < 0 )
    {
      v118 = 2429LL;
      goto LABEL_126;
    }
    v145 = 0LL;
    v119 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&v145);
    v11 = SHGetUserSid(v120, (LPWSTR *)v119);
    if ( v11 < 0 )
    {
LABEL_153:
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v145);
      goto LABEL_154;
    }
    v147 = 0LL;
    v121 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&v147);
    v122 = HashAssociation(
             (unsigned __int16 *)v145,
             a3,
             v148,
             (const struct _SYSTEMTIME *)StringSid,
             (unsigned __int16 **)v121);
    v11 = v122;
    if ( v122 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x983,
        (int)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\cassochandler.cpp",
        (const char *)(unsigned int)v122);
LABEL_152:
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v147);
      goto LABEL_153;
    }
    if ( CompareStringOrdinal(v149, -1, v147, -1, 0) == 2 || IsLocalSystem(v145) )
    {
      *a4 = v148;
      v148 = 0LL;
      goto LABEL_159;
    }
    v155 = (__int64)v147;
    *(_QWORD *)&v150 = v149;
    lpString1 = v148;
    DefaultAssocTelemetry::UserAssocVerifyHash::Start<unsigned short *,unsigned short const * &,unsigned short *,unsigned short *>(
      (DefaultAssocTelemetry::UserAssocVerifyHash *)v160,
      &lpString1,
      (const unsigned __int16 **)&v157,
      (const unsigned __int16 **)&v150,
      (const unsigned __int16 **)&v155);
    v125 = v157;
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x20000000000LL) != 0 )
      McTemplateU0zzzzzhhhhhh_EventWriteTransfer(
        v124,
        v123,
        v157,
        v148,
        v145,
        v149,
        v147,
        (char)StringSid[0],
        SBYTE2(StringSid[0]),
        SBYTE4(StringSid[0]),
        SBYTE6(StringSid[0]),
        (char)StringSid[1],
        SBYTE2(StringSid[1]));
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61637429>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61637429>::GetImpl'::`2'::impl) )
    {
      LOBYTE(v146) = 0;
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_63525535>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_63525535>::GetImpl'::`2'::impl) )
      {
        IsDefaultAppsExtendedFunctionalityPolicyEnabled = AppDefaultsPolicy::IsDefaultAppsExtendedFunctionalityPolicyEnabled(
                                                            (AppDefaultsPolicy *)&v146,
                                                            v126);
        v130 = IsDefaultAppsExtendedFunctionalityPolicyEnabled;
        if ( IsDefaultAppsExtendedFunctionalityPolicyEnabled < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x99B,
            (int)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\cassochandler.cpp",
            (const char *)(unsigned int)IsDefaultAppsExtendedFunctionalityPolicyEnabled);
          DefaultAssocTelemetry::UserAssocVerifyHash::~UserAssocVerifyHash((DefaultAssocTelemetry::UserAssocVerifyHash *)v160);
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v147);
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v145);
          wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&lpString2);
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v149);
          v11 = v130;
          goto LABEL_157;
        }
      }
      else
      {
        *(_QWORD *)&SystemTime.wHour = 53LL;
        *(_QWORD *)&SystemTime.wYear = L"Windows.Internal.System.Profile.RegionPolicyEvaluator";
        *(_QWORD *)&v150 = *winrt::hstring::hstring(&v157, (__int64)&SystemTime, v127);
        winrt::capture<winrt::Windows::Internal::System::Profile::IRegionPolicyEvaluatorStatics,long (&)(HSTRING__ *,_GUID const &,void * *),HSTRING__ *>(
          &v155,
          (__int64 (__fastcall *)(__int64, void *, __int64 *))RoGetActivationFactory,
          (__int64 *)&v150);
        winrt::handle_type<winrt::impl::hstring_traits>::close((void **)&v157);
        *(_DWORD *)&SystemTime.wYear = -222196067;
        *(_DWORD *)&SystemTime.wDayOfWeek = 1311931210;
        *(_DWORD *)&SystemTime.wHour = -1925553764;
        *(_DWORD *)&SystemTime.wSecond = -946730145;
        LOBYTE(v146) = (unsigned int)winrt::impl::consume_Windows_Internal_System_Profile_IRegionPolicyEvaluatorStatics<winrt::Windows::Internal::System::Profile::IRegionPolicyEvaluatorStatics>::ForceEvaluatePolicyState(
                                       (__int64 **)&v155,
                                       (__int128 *)&SystemTime) == 1;
        winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v155);
      }
      LOBYTE(v129) = v146;
      if ( (_BYTE)v146 )
      {
        TryToSetClearStateAndToast(v129, v125, v148);
        wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
          v160,
          v131);
        v11 = wil::details::in1diag3::Return_Win32(
                retaddr,
                (void *)0x9A9,
                (__int64)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\cassochandler.cpp",
                (const char *)2);
LABEL_151:
        DefaultAssocTelemetry::UserAssocVerifyHash::~UserAssocVerifyHash((DefaultAssocTelemetry::UserAssocVerifyHash *)v160);
        goto LABEL_152;
      }
      v155 = 0LL;
      v132 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&v155);
      TryToResetToRecommendedApp(v125, v148, v145, (__int64)v132);
      v135 = v155;
      if ( v155 )
      {
        v155 = 0LL;
        *a4 = v135;
        wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
          v160,
          v133);
        v136 = &v155;
LABEL_148:
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)v136);
        DefaultAssocTelemetry::UserAssocVerifyHash::~UserAssocVerifyHash((DefaultAssocTelemetry::UserAssocVerifyHash *)v160);
LABEL_159:
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v147);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v145);
        wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&lpString2);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v149);
        v99 = (void **)&v148;
        goto LABEL_160;
      }
      ClearUserChoice(v134, v125);
      wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
        v160,
        v137);
      v138 = wil::details::in1diag3::Return_Win32(
               retaddr,
               (void *)0x9BC,
               (__int64)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\cassochandler.cpp",
               (const char *)2);
      v139 = &v155;
    }
    else
    {
      *(_QWORD *)&v150 = 0LL;
      v140 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&v150);
      TryToResetToRecommendedApp(v125, v148, v145, (__int64)v140);
      v143 = v150;
      if ( (_QWORD)v150 )
      {
        *(_QWORD *)&v150 = 0LL;
        *a4 = v143;
        wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
          v160,
          v141);
        v136 = (__int64 *)&v150;
        goto LABEL_148;
      }
      ClearUserChoice(v142, v125);
      wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
        v160,
        v144);
      v138 = wil::details::in1diag3::Return_Win32(
               retaddr,
               (void *)0x9D1,
               (__int64)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\cassochandler.cpp",
               (const char *)2);
      v139 = (__int64 *)&v150;
    }
    v11 = v138;
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)v139);
    goto LABEL_151;
  }
  v147 = 0LL;
  v7 = HasAppDefaultsCapability(1);
  v8 = (__int64 (__fastcall *)(__int64 *, const WCHAR *, const WCHAR *, void **))(*a2)[4];
  if ( !v7 )
  {
    v9 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&v147);
    v10 = v8((__int64 *)a2, L"UserChoice", L"ProgId", v9);
    v11 = -2147024894;
    v12 = v10;
    if ( v10 == -2147024894 )
    {
LABEL_104:
      v97 = (void **)&v147;
LABEL_105:
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(v97);
      return (unsigned int)v11;
    }
    if ( v10 < 0 )
    {
      v13 = 2069LL;
LABEL_6:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v13,
        (int)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\cassochandler.cpp",
        (const char *)v12);
LABEL_7:
      v11 = v12;
      goto LABEL_104;
    }
    *a4 = v147;
    v147 = 0LL;
    goto LABEL_112;
  }
  v14 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&v147);
  v15 = v8((__int64 *)a2, L"UserChoiceLatest\\ProgId", L"ProgId", v14);
  v11 = -2147024894;
  v12 = v15;
  if ( v15 == -2147024894 )
    goto LABEL_104;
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
      McTemplateU0zz_EventWriteTransfer(v21, v20, v147, a3);
    v155 = (__int64)v147;
    DefaultAssocTelemetry::HashNotFound<unsigned short *,unsigned short const * &>(&v155, (__int64 *)&v157);
    goto LABEL_103;
  }
  if ( v19 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x82F,
      (int)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\cassochandler.cpp",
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
      (void *)0x832,
      (int)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\cassochandler.cpp",
      (const char *)(unsigned int)v24);
LABEL_102:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&hKey);
LABEL_103:
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&lpString1);
    goto LABEL_104;
  }
  v25 = hKey;
  v149 = 0LL;
  v26 = *(__int64 (__fastcall **)(HKEY, __int64, HKEY *))(*(_QWORD *)hKey + 32LL);
  v27 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put((HKEY *)&v149);
  SystemTimeFromRegKey = v26(v25, 131097LL, v27);
  v11 = SystemTimeFromRegKey;
  if ( SystemTimeFromRegKey < 0 )
  {
    v29 = 2101LL;
LABEL_22:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v29,
      (int)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\cassochandler.cpp",
      (const char *)(unsigned int)SystemTimeFromRegKey);
LABEL_101:
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>((HKEY *)&v149);
    goto LABEL_102;
  }
  SystemTime = 0LL;
  SystemTimeFromRegKey = GetSystemTimeFromRegKey((HKEY)v149, L"UserChoiceLatest\\ProgId", &SystemTime);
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
  v148 = 0LL;
  v32 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&v148);
  MachineID = GetMachineID((unsigned __int16 **)v32);
  v11 = MachineID;
  if ( MachineID < 0 )
  {
    v34 = 2111LL;
LABEL_28:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v34,
      (int)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\cassochandler.cpp",
      (const char *)(unsigned int)MachineID);
LABEL_99:
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v148);
    goto LABEL_100;
  }
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_AppDefaultSkipVerifyBeforeMigration>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_AppDefaultSkipVerifyBeforeMigration>::GetImpl'::`2'::impl) )
  {
    v145 = 0LL;
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_AppDefaultHashRotationV1ToV2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_AppDefaultHashRotationV1ToV2>::GetImpl'::`2'::impl) )
    {
      v69 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&v145);
      v70 = v147;
      v71 = (unsigned __int16 **)v69;
      v72 = StringSid[0];
      v73 = v148;
      AssociationsHashVersion = getAssociationsHashVersion();
      v75 = HashAssociationRotation(AssociationsHashVersion, v73, v72, a3, v70, &SystemTime, v71);
      v11 = v75;
      if ( v75 < 0 )
      {
        v76 = 2267LL;
LABEL_96:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v76,
          (int)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\cassochandler.cpp",
          (const char *)(unsigned int)v75);
        goto LABEL_97;
      }
    }
    else
    {
      v77 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&v145);
      v75 = HashAssociationRotation(1u, v148, StringSid[0], a3, v147, &SystemTime, (unsigned __int16 **)v77);
      v11 = v75;
      if ( v75 < 0 )
      {
        v76 = 2272LL;
        goto LABEL_96;
      }
    }
    if ( CompareStringOrdinal(lpString1, -1, v145, -1, 0) == 2 || IsLocalSystem(StringSid[0]) )
    {
      *a4 = v147;
      v147 = 0LL;
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61637429>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61637429>::GetImpl'::`2'::impl) )
      {
        LOBYTE(v146) = 0;
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_63525535>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_63525535>::GetImpl'::`2'::impl) )
        {
          v75 = AppDefaultsPolicy::IsDefaultAppsExtendedFunctionalityPolicyEnabled((AppDefaultsPolicy *)&v146, v95);
          v11 = v75;
          if ( v75 < 0 )
          {
            v76 = 2373LL;
            goto LABEL_96;
          }
        }
        else
        {
          v156 = 53LL;
          v155 = (__int64)L"Windows.Internal.System.Profile.RegionPolicyEvaluator";
          *(_QWORD *)&v150 = *winrt::hstring::hstring(&v157, (__int64)&v155, v96);
          winrt::capture<winrt::Windows::Internal::System::Profile::IRegionPolicyEvaluatorStatics,long (&)(HSTRING__ *,_GUID const &,void * *),HSTRING__ *>(
            &v155,
            (__int64 (__fastcall *)(__int64, void *, __int64 *))RoGetActivationFactory,
            (__int64 *)&v150);
          winrt::handle_type<winrt::impl::hstring_traits>::close((void **)&v157);
          *(_QWORD *)&v150 = 0x4E327B4AF2C18E9DLL;
          *((_QWORD *)&v150 + 1) = 0xC7920B5F8D3A619CuLL;
          LOBYTE(v146) = (unsigned int)winrt::impl::consume_Windows_Internal_System_Profile_IRegionPolicyEvaluatorStatics<winrt::Windows::Internal::System::Profile::IRegionPolicyEvaluatorStatics>::ForceEvaluatePolicyState(
                                         (__int64 **)&v155,
                                         &v150) == 1;
          winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v155);
        }
        if ( (_BYTE)v146 )
          RemoveClearState(a3);
      }
    }
    else
    {
      v155 = (__int64)v145;
      *(_QWORD *)&v150 = lpString1;
      lpString2 = v147;
      DefaultAssocTelemetry::UserAssocVerifyHash::Start<unsigned short *,unsigned short const * &,unsigned short *,unsigned short *>(
        (DefaultAssocTelemetry::UserAssocVerifyHash *)v160,
        &lpString2,
        (const unsigned __int16 **)&v157,
        (const unsigned __int16 **)&v150,
        (const unsigned __int16 **)&v155);
      v80 = v157;
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x20000000000LL) != 0 )
        McTemplateU0zzzzzhhhhhh_EventWriteTransfer(
          v79,
          v78,
          v157,
          v147,
          StringSid[0],
          lpString1,
          v145,
          SystemTime.wYear,
          SystemTime.wMonth,
          SystemTime.wDayOfWeek,
          SystemTime.wDay,
          SystemTime.wHour,
          SystemTime.wMinute);
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61637429>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61637429>::GetImpl'::`2'::impl) )
      {
        LOBYTE(v146) = 0;
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_63525535>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_63525535>::GetImpl'::`2'::impl) )
        {
          v83 = AppDefaultsPolicy::IsDefaultAppsExtendedFunctionalityPolicyEnabled((AppDefaultsPolicy *)&v146, v81);
          v11 = v83;
          if ( v83 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x902,
              (int)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\cassochandler.cpp",
              (const char *)(unsigned int)v83);
LABEL_82:
            DefaultAssocTelemetry::UserAssocVerifyHash::~UserAssocVerifyHash((DefaultAssocTelemetry::UserAssocVerifyHash *)v160);
LABEL_97:
            p_lpString2 = (void **)&v145;
            goto LABEL_98;
          }
        }
        else
        {
          v156 = 53LL;
          v155 = (__int64)L"Windows.Internal.System.Profile.RegionPolicyEvaluator";
          *(_QWORD *)&v150 = *winrt::hstring::hstring(&v157, (__int64)&v155, v82);
          winrt::capture<winrt::Windows::Internal::System::Profile::IRegionPolicyEvaluatorStatics,long (&)(HSTRING__ *,_GUID const &,void * *),HSTRING__ *>(
            &v155,
            (__int64 (__fastcall *)(__int64, void *, __int64 *))RoGetActivationFactory,
            (__int64 *)&v150);
          winrt::handle_type<winrt::impl::hstring_traits>::close((void **)&v157);
          *(_QWORD *)&v150 = 0x4E327B4AF2C18E9DLL;
          *((_QWORD *)&v150 + 1) = 0xC7920B5F8D3A619CuLL;
          LOBYTE(v146) = (unsigned int)winrt::impl::consume_Windows_Internal_System_Profile_IRegionPolicyEvaluatorStatics<winrt::Windows::Internal::System::Profile::IRegionPolicyEvaluatorStatics>::ForceEvaluatePolicyState(
                                         (__int64 **)&v155,
                                         &v150) == 1;
          winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v155);
        }
        LOBYTE(v84) = v146;
        if ( (_BYTE)v146 )
        {
          TryToSetClearStateAndToast(v84, v80, v147);
          wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
            v160,
            v85);
          v11 = wil::details::in1diag3::Return_Win32(
                  retaddr,
                  (void *)0x90F,
                  (__int64)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\cassochandler.cpp",
                  (const char *)2);
          goto LABEL_82;
        }
        v155 = 0LL;
        v86 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&v155);
        TryToResetToRecommendedApp(v80, (unsigned __int16 *)v147, StringSid[0], (__int64)v86);
        v89 = v155;
        if ( !v155 )
        {
          ClearUserChoice(v88, v80);
          wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
            v160,
            v90);
          v91 = 2338LL;
LABEL_88:
          v11 = wil::details::in1diag3::Return_Win32(
                  retaddr,
                  (void *)v91,
                  (__int64)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\cassochandler.cpp",
                  (const char *)2);
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v155);
          goto LABEL_82;
        }
      }
      else
      {
        v155 = 0LL;
        v92 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&v155);
        TryToResetToRecommendedApp(v80, (unsigned __int16 *)v147, StringSid[0], (__int64)v92);
        v89 = v155;
        if ( !v155 )
        {
          ClearUserChoice(v93, v80);
          wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
            v160,
            v94);
          v91 = 2359LL;
          goto LABEL_88;
        }
      }
      v155 = 0LL;
      *a4 = v89;
      wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v160, v87);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v155);
      DefaultAssocTelemetry::UserAssocVerifyHash::~UserAssocVerifyHash((DefaultAssocTelemetry::UserAssocVerifyHash *)v160);
    }
    v68 = (void **)&v145;
    goto LABEL_110;
  }
  LOBYTE(v146) = 0;
  MachineID = IsPendingMigration__lambda_88d4fe5c6d1f67a01304cc23f64e4d05_(
                StringSid[0],
                &v146,
                (unsigned __int16 *)((char *)&v146 + 1));
  v11 = MachineID;
  if ( MachineID < 0 )
  {
    v34 = 2125LL;
    goto LABEL_28;
  }
  if ( !(_BYTE)v146 )
  {
    lpString2 = 0LL;
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_AppDefaultHashRotationV1ToV2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_AppDefaultHashRotationV1ToV2>::GetImpl'::`2'::impl) )
    {
      v35 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&lpString2);
      v36 = v147;
      v37 = (unsigned __int16 **)v35;
      v38 = StringSid[0];
      v39 = v148;
      v40 = getAssociationsHashVersion();
      v41 = HashAssociationRotation(v40, v39, v38, a3, v36, &SystemTime, v37);
      v11 = v41;
      if ( v41 < 0 )
      {
        v42 = 2137LL;
LABEL_37:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v42,
          (int)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\cassochandler.cpp",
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
      v41 = HashAssociationRotation(1u, v148, StringSid[0], a3, v147, &SystemTime, (unsigned __int16 **)v44);
      v11 = v41;
      if ( v41 < 0 )
      {
        v42 = 2142LL;
        goto LABEL_37;
      }
    }
    if ( CompareStringOrdinal(lpString1, -1, lpString2, -1, 0) == 2 || IsLocalSystem(StringSid[0]) )
    {
      *a4 = v147;
      v147 = 0LL;
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61637429>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61637429>::GetImpl'::`2'::impl) )
      {
        HIBYTE(v146) = 0;
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_63525535>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_63525535>::GetImpl'::`2'::impl) )
        {
          v41 = AppDefaultsPolicy::IsDefaultAppsExtendedFunctionalityPolicyEnabled(
                  (AppDefaultsPolicy *)((char *)&v146 + 1),
                  v66);
          v11 = v41;
          if ( v41 < 0 )
          {
            v42 = 2243LL;
            goto LABEL_37;
          }
        }
        else
        {
          v156 = 53LL;
          v155 = (__int64)L"Windows.Internal.System.Profile.RegionPolicyEvaluator";
          *(_QWORD *)&v150 = *winrt::hstring::hstring(&v157, (__int64)&v155, v67);
          winrt::capture<winrt::Windows::Internal::System::Profile::IRegionPolicyEvaluatorStatics,long (&)(HSTRING__ *,_GUID const &,void * *),HSTRING__ *>(
            &v155,
            (__int64 (__fastcall *)(__int64, void *, __int64 *))RoGetActivationFactory,
            (__int64 *)&v150);
          winrt::handle_type<winrt::impl::hstring_traits>::close((void **)&v157);
          *(_QWORD *)&v150 = 0x4E327B4AF2C18E9DLL;
          *((_QWORD *)&v150 + 1) = 0xC7920B5F8D3A619CuLL;
          HIBYTE(v146) = (unsigned int)winrt::impl::consume_Windows_Internal_System_Profile_IRegionPolicyEvaluatorStatics<winrt::Windows::Internal::System::Profile::IRegionPolicyEvaluatorStatics>::ForceEvaluatePolicyState(
                                         (__int64 **)&v155,
                                         &v150) == 1;
          winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v155);
        }
        if ( HIBYTE(v146) )
          RemoveClearState(a3);
      }
      goto LABEL_68;
    }
    v155 = (__int64)lpString2;
    *(_QWORD *)&v150 = lpString1;
    v145 = v147;
    DefaultAssocTelemetry::UserAssocVerifyHash::Start<unsigned short *,unsigned short const * &,unsigned short *,unsigned short *>(
      (DefaultAssocTelemetry::UserAssocVerifyHash *)v161,
      &v145,
      (const unsigned __int16 **)&v157,
      (const unsigned __int16 **)&v150,
      (const unsigned __int16 **)&v155);
    v47 = v157;
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x20000000000LL) != 0 )
      McTemplateU0zzzzzhhhhhh_EventWriteTransfer(
        v46,
        v45,
        v157,
        v147,
        StringSid[0],
        lpString1,
        lpString2,
        SystemTime.wYear,
        SystemTime.wMonth,
        SystemTime.wDayOfWeek,
        SystemTime.wDay,
        SystemTime.wHour,
        SystemTime.wMinute);
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61637429>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61637429>::GetImpl'::`2'::impl) )
    {
      v153[0] = 0;
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_63525535>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_63525535>::GetImpl'::`2'::impl) )
      {
        v50 = AppDefaultsPolicy::IsDefaultAppsExtendedFunctionalityPolicyEnabled((AppDefaultsPolicy *)v153, v48);
        v11 = v50;
        if ( v50 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x880,
            (int)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\cassochandler.cpp",
            (const char *)(unsigned int)v50);
LABEL_49:
          DefaultAssocTelemetry::UserAssocVerifyHash::~UserAssocVerifyHash((DefaultAssocTelemetry::UserAssocVerifyHash *)v161);
          goto LABEL_38;
        }
      }
      else
      {
        v156 = 53LL;
        v155 = (__int64)L"Windows.Internal.System.Profile.RegionPolicyEvaluator";
        *(_QWORD *)&v150 = *winrt::hstring::hstring(&v157, (__int64)&v155, v49);
        winrt::capture<winrt::Windows::Internal::System::Profile::IRegionPolicyEvaluatorStatics,long (&)(HSTRING__ *,_GUID const &,void * *),HSTRING__ *>(
          &v155,
          (__int64 (__fastcall *)(__int64, void *, __int64 *))RoGetActivationFactory,
          (__int64 *)&v150);
        winrt::handle_type<winrt::impl::hstring_traits>::close((void **)&v157);
        *(_QWORD *)&v150 = 0x4E327B4AF2C18E9DLL;
        *((_QWORD *)&v150 + 1) = 0xC7920B5F8D3A619CuLL;
        v153[0] = (unsigned int)winrt::impl::consume_Windows_Internal_System_Profile_IRegionPolicyEvaluatorStatics<winrt::Windows::Internal::System::Profile::IRegionPolicyEvaluatorStatics>::ForceEvaluatePolicyState(
                                  (__int64 **)&v155,
                                  &v150) == 1;
        winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v155);
      }
      LOBYTE(v51) = v153[0];
      if ( v153[0] )
      {
        TryToSetClearStateAndToast(v51, v47, v147);
        wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
          v161,
          v52);
        v11 = wil::details::in1diag3::Return_Win32(
                retaddr,
                (void *)0x88D,
                (__int64)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\cassochandler.cpp",
                (const char *)2);
        goto LABEL_49;
      }
      v157 = 0LL;
      v53 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&v157);
      TryToResetToRecommendedApp(v47, (unsigned __int16 *)v147, StringSid[0], (__int64)v53);
      v56 = v157;
      if ( v157 )
      {
        v157 = 0LL;
        *a4 = v56;
        wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
          v161,
          v54);
        v57 = (void **)&v157;
LABEL_59:
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(v57);
        DefaultAssocTelemetry::UserAssocVerifyHash::~UserAssocVerifyHash((DefaultAssocTelemetry::UserAssocVerifyHash *)v161);
LABEL_68:
        v68 = (void **)&lpString2;
LABEL_110:
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(v68);
        goto LABEL_111;
      }
      ClearUserChoice(v55, v47);
      wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v161, v58);
      v59 = wil::details::in1diag3::Return_Win32(
              retaddr,
              (void *)0x8A0,
              (__int64)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\cassochandler.cpp",
              (const char *)2);
      v60 = (void **)&v157;
    }
    else
    {
      *(_QWORD *)&v150 = 0LL;
      v61 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&v150);
      TryToResetToRecommendedApp(v47, (unsigned __int16 *)v147, StringSid[0], (__int64)v61);
      v64 = v150;
      if ( (_QWORD)v150 )
      {
        *(_QWORD *)&v150 = 0LL;
        *a4 = v64;
        wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
          v161,
          v62);
        v57 = (void **)&v150;
        goto LABEL_59;
      }
      ClearUserChoice(v63, v47);
      wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v161, v65);
      v59 = wil::details::in1diag3::Return_Win32(
              retaddr,
              (void *)0x8B5,
              (__int64)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\cassochandler.cpp",
              (const char *)2);
      v60 = (void **)&v150;
    }
    v11 = v59;
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(v60);
    goto LABEL_49;
  }
  *a4 = v147;
  v147 = 0LL;
LABEL_111:
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v148);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)StringSid);
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>((HKEY *)&v149);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&hKey);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&lpString1);
LABEL_112:
  v99 = (void **)&v147;
LABEL_160:
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(v99);
  return 0LL;
}
