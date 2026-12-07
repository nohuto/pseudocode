/*
 * XREFs of ?InitializeShellPreferencesDesktop@TouchKeyboardExperienceManager@@AEAAXXZ
 * Callers:
 *     ?PerformDelayedInitialization@TouchKeyboardExperienceManager@@UEAAJXZ
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$OverriddenMonitorSizeFound@PEBG@TouchKeyboardExperienceTelemetryLogger@@SAX$$QEAPEBG@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?GetDefaultKeyboardMode@KeyboardHosting@@YAPEBGXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SystemLightTheme@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?SetShellPreference@TabTipAdapter@KeyboardHosting@@QEAAJPEAUHSTRING__@@0@Z
 *     ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@N@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=7
void __fastcall TouchKeyboardExperienceManager::InitializeShellPreferencesDesktop(TouchKeyboardExperienceManager *this)
{
  int PolicyInt; // eax
  const WCHAR *v3; // rax
  KeyboardHosting::TabTipAdapter *v4; // rdi
  HSTRING Reserved1; // rbx
  int v6; // eax
  KeyboardHosting::TabTipAdapter *v7; // rdi
  HSTRING v8; // rbx
  int v9; // eax
  KeyboardHosting::TabTipAdapter *v10; // rdi
  HSTRING v11; // rbx
  int v12; // eax
  KeyboardHosting::TabTipAdapter *v13; // rdi
  HSTRING v14; // rbx
  int v15; // eax
  KeyboardHosting::TabTipAdapter *v16; // rdi
  HSTRING v17; // rbx
  int v18; // eax
  KeyboardHosting::TabTipAdapter *v19; // rdi
  HSTRING v20; // rbx
  int v21; // eax
  KeyboardHosting::TabTipAdapter *v22; // rdi
  HSTRING v23; // rbx
  int v24; // eax
  KeyboardHosting::TabTipAdapter *v25; // rdi
  HSTRING v26; // rbx
  int v27; // eax
  KeyboardHosting::TabTipAdapter *v28; // rdi
  HSTRING v29; // rbx
  int v30; // eax
  KeyboardHosting::TabTipAdapter *v31; // rdi
  HSTRING v32; // rbx
  int v33; // eax
  KeyboardHosting::TabTipAdapter *v34; // rdi
  HSTRING v35; // rbx
  int v36; // eax
  KeyboardHosting::TabTipAdapter *v37; // rdi
  HSTRING v38; // rbx
  int v39; // eax
  KeyboardHosting::TabTipAdapter *v40; // rdi
  HSTRING v41; // rbx
  int v42; // eax
  KeyboardHosting::TabTipAdapter *v43; // rdi
  HSTRING v44; // rbx
  int v45; // eax
  KeyboardHosting::TabTipAdapter *v46; // rdi
  HSTRING v47; // rbx
  int v48; // eax
  KeyboardHosting::TabTipAdapter *v49; // rdi
  HSTRING v50; // rbx
  int v51; // eax
  __int64 v52; // r8
  KeyboardHosting::TabTipAdapter *v53; // rdi
  HSTRING v54; // rbx
  int v55; // eax
  KeyboardHosting::TabTipAdapter *v56; // rdi
  HSTRING v57; // rbx
  int v58; // eax
  KeyboardHosting::TabTipAdapter *v59; // rdi
  HSTRING v60; // rbx
  int v61; // eax
  KeyboardHosting::TabTipAdapter *v62; // rdi
  HSTRING v63; // rbx
  int v64; // eax
  KeyboardHosting::TabTipAdapter *v65; // rdi
  HSTRING v66; // rbx
  int v67; // eax
  KeyboardHosting::TabTipAdapter *v68; // rdi
  HSTRING v69; // rbx
  int v70; // eax
  KeyboardHosting::TabTipAdapter *v71; // rdi
  HSTRING v72; // rbx
  int v73; // eax
  KeyboardHosting::TabTipAdapter *v74; // rdi
  HSTRING v75; // rbx
  int v76; // eax
  KeyboardHosting::TabTipAdapter *v77; // rdi
  HSTRING v78; // rbx
  int v79; // eax
  KeyboardHosting::TabTipAdapter *v80; // rdi
  const WCHAR *p_hstringHeader; // rax
  HSTRING v82; // rbx
  int v83; // eax
  const WCHAR *v84; // rax
  KeyboardHosting::TabTipAdapter *v85; // rdi
  HSTRING v86; // rbx
  int v87; // eax
  KeyboardHosting::TabTipAdapter *v88; // rdi
  HSTRING v89; // rbx
  int v90; // eax
  KeyboardHosting::TabTipAdapter *v91; // rdi
  HSTRING v92; // rbx
  int v93; // eax
  KeyboardHosting::TabTipAdapter *v94; // rdi
  HSTRING v95; // rbx
  int v96; // eax
  KeyboardHosting::TabTipAdapter *v97; // rdi
  HSTRING v98; // rbx
  int v99; // eax
  KeyboardHosting::TabTipAdapter *v100; // rdi
  HSTRING v101; // rbx
  int v102; // eax
  int v103; // [rsp+28h] [rbp-59h] BYREF
  const WCHAR *DefaultKeyboardMode; // [rsp+30h] [rbp-51h] BYREF
  double v105; // [rsp+38h] [rbp-49h] BYREF
  const WCHAR *v106; // [rsp+40h] [rbp-41h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+48h] [rbp-39h] BYREF
  HSTRING v108; // [rsp+60h] [rbp-21h]
  HSTRING_HEADER v109; // [rsp+68h] [rbp-19h] BYREF
  HSTRING v110; // [rsp+80h] [rbp-1h]
  HSTRING_HEADER v111; // [rsp+88h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+5Fh]

  v103 = 0;
  PolicyInt = PolicyManager_GetPolicyInt((__int64)L"Handwriting", (__int64)L"PanelDefaultModeDocked", (__int64)&v103);
  if ( PolicyInt < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2681LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)PolicyInt);
  }
  v3 = L"floating";
  if ( v103 )
  {
    v3 = L"docked";
  }
  v106 = v3;
  DefaultKeyboardMode = KeyboardHosting::GetDefaultKeyboardMode((KeyboardHosting *)L"docked");
  v4 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 72);
  Reserved1 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v109, &v106)[1].Reserved.Reserved1;
  v108 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"DefaultHandWritingPositionType",
    0x1Fu,
    0x1Eu);
  v6 = KeyboardHosting::TabTipAdapter::SetShellPreference(v4, v108, Reserved1);
  if ( v6 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2694LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v6);
  }
  v7 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 72);
  v108 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"1", 2u, 1u);
  v8 = v108;
  v110 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v109, L"SkipCheckCanWideSizeFit", 0x18u, 0x17u);
  v9 = KeyboardHosting::TabTipAdapter::SetShellPreference(v7, v110, v8);
  if ( v9 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2695LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v9);
  }
  v10 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 72);
  v110 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v109, L"1", 2u, 1u);
  v11 = v110;
  v108 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"SkipCheckCanFullSizeFit", 0x18u, 0x17u);
  v12 = KeyboardHosting::TabTipAdapter::SetShellPreference(v10, v108, v11);
  if ( v12 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2696LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v12);
  }
  v13 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 72);
  v110 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v109, L"1", 2u, 1u);
  v14 = v110;
  v108 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"Paste_Disabled", 0xFu, 0xEu);
  v15 = KeyboardHosting::TabTipAdapter::SetShellPreference(v13, v108, v14);
  if ( v15 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2699LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v15);
  }
  v16 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 72);
  v110 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v109, L"0", 2u, 1u);
  v17 = v110;
  v108 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"MultiUserAware", 0xFu, 0xEu);
  v18 = KeyboardHosting::TabTipAdapter::SetShellPreference(v16, v108, v17);
  if ( v18 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2702LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v18);
  }
  v19 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 72);
  v110 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v109, L"1", 2u, 1u);
  v20 = v110;
  v108 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"AddInputPanelGutter", 0x14u, 0x13u);
  v21 = KeyboardHosting::TabTipAdapter::SetShellPreference(v19, v108, v20);
  if ( v21 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2705LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v21);
  }
  v22 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 72);
  v110 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v109, L"1", 2u, 1u);
  v23 = v110;
  v108 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"NarrowTwoRowCandidateBar", 0x19u, 0x18u);
  v24 = KeyboardHosting::TabTipAdapter::SetShellPreference(v22, v108, v23);
  if ( v24 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2708LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v24);
  }
  v25 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 72);
  v110 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v109, L"1", 2u, 1u);
  v26 = v110;
  v108 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"FloatingCandidateWindowEnabled",
    0x1Fu,
    0x1Eu);
  v27 = KeyboardHosting::TabTipAdapter::SetShellPreference(v25, v108, v26);
  if ( v27 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2711LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v27);
  }
  v28 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 72);
  v110 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v109, L"0", 2u, 1u);
  v29 = v110;
  v108 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"SuppressPositionSettingWhenOnly1ItemIsAvailable",
    0x30u,
    0x2Fu);
  v30 = KeyboardHosting::TabTipAdapter::SetShellPreference(v28, v108, v29);
  if ( v30 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2713LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v30);
  }
  v31 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 72);
  v110 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v109, L"1", 2u, 1u);
  v32 = v110;
  v108 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"NarrowScalingEnabled", 0x15u, 0x14u);
  v33 = KeyboardHosting::TabTipAdapter::SetShellPreference(v31, v108, v32);
  if ( v33 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2716LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v33);
  }
  v34 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 72);
  v110 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v109, L"1", 2u, 1u);
  v35 = v110;
  v108 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"WideScalingEnabled", 0x13u, 0x12u);
  v36 = KeyboardHosting::TabTipAdapter::SetShellPreference(v34, v108, v35);
  if ( v36 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2719LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v36);
  }
  v37 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 72);
  v110 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v109, L"1", 2u, 1u);
  v38 = v110;
  v108 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"IsToolBarEnabled", 0x11u, 0x10u);
  v39 = KeyboardHosting::TabTipAdapter::SetShellPreference(v37, v108, v38);
  if ( v39 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2722LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v39);
  }
  v40 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 72);
  v110 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v109, L"ms-settings:regionlanguage", 0x1Bu, 0x1Au);
  v41 = v110;
  v108 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"KeyboardSettingsLauncherTargetUri",
    0x22u,
    0x21u);
  v42 = KeyboardHosting::TabTipAdapter::SetShellPreference(v40, v108, v41);
  if ( v42 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2724LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v42);
  }
  v43 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 72);
  v110 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v109, L"1", 2u, 1u);
  v44 = v110;
  v108 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"KeyboardSettingsDevice_IsTypingLauncherPageAvailable",
    0x35u,
    0x34u);
  v45 = KeyboardHosting::TabTipAdapter::SetShellPreference(v43, v108, v44);
  if ( v45 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2725LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v45);
  }
  v46 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 72);
  v47 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, &DefaultKeyboardMode)[1].Reserved.Reserved1;
  v110 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v109, L"DefaultKeyboardMode", 0x14u, 0x13u);
  v48 = KeyboardHosting::TabTipAdapter::SetShellPreference(v46, v110, v47);
  if ( v48 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2729LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v48);
  }
  v49 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 72);
  v110 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v109, L"0", 2u, 1u);
  v50 = v110;
  v108 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"FuzzyKeyLookupEnabled", 0x16u, 0x15u);
  v51 = KeyboardHosting::TabTipAdapter::SetShellPreference(v49, v108, v50);
  if ( v51 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2732LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v51);
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SystemLightTheme>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_SystemLightTheme>::GetImpl'::`2'::impl,
    1u,
    v52);
  v53 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 72);
  v110 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v109, L"1", 2u, 1u);
  v54 = v110;
  v108 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"SupportsThemeChanges", 0x15u, 0x14u);
  v55 = KeyboardHosting::TabTipAdapter::SetShellPreference(v53, v108, v54);
  if ( v55 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2737LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v55);
  }
  v56 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 72);
  v110 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v109, L"Desktop", 8u, 7u);
  v57 = v110;
  v108 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"SuggestionUIShell", 0x12u, 0x11u);
  v58 = KeyboardHosting::TabTipAdapter::SetShellPreference(v56, v108, v57);
  if ( v58 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2741LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v58);
  }
  v59 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 72);
  v110 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v109, L"1", 2u, 1u);
  v60 = v110;
  v108 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"SuggestionUI", 0xDu, 0xCu);
  v61 = KeyboardHosting::TabTipAdapter::SetShellPreference(v59, v108, v60);
  if ( v61 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2742LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v61);
  }
  v62 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 72);
  v110 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v109, L"1", 2u, 1u);
  v63 = v110;
  v108 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"SuggestionUIClipboardHistory",
    0x1Du,
    0x1Cu);
  v64 = KeyboardHosting::TabTipAdapter::SetShellPreference(v62, v108, v63);
  if ( v64 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2744LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v64);
  }
  v65 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 72);
  v110 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v109, L"1", 2u, 1u);
  v66 = v110;
  v108 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"GifSuggestion", 0xEu, 0xDu);
  v67 = KeyboardHosting::TabTipAdapter::SetShellPreference(v65, v108, v66);
  if ( v67 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2745LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v67);
  }
  v68 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 72);
  v110 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v109, L"1", 2u, 1u);
  v69 = v110;
  v108 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"SIPSuggestionUI", 0x10u, 0xFu);
  v70 = KeyboardHosting::TabTipAdapter::SetShellPreference(v68, v108, v69);
  if ( v70 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2747LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v70);
  }
  v71 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 72);
  v110 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v109, L"ModernUX", 9u, 8u);
  v72 = v110;
  v108 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"VisualStyle", 0xCu, 0xBu);
  v73 = KeyboardHosting::TabTipAdapter::SetShellPreference(v71, v108, v72);
  if ( v73 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2748LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v73);
  }
  v74 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 72);
  v110 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v109, L"1", 2u, 1u);
  v75 = v110;
  v108 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"SuggestionUI_PasteAsPlainText",
    0x1Eu,
    0x1Du);
  v76 = KeyboardHosting::TabTipAdapter::SetShellPreference(v74, v108, v75);
  if ( v76 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2750LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v76);
  }
  v77 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 72);
  v110 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v109, L"1", 2u, 1u);
  v78 = v110;
  v108 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"EnableTransparentAreaInKeyboard",
    0x20u,
    0x1Fu);
  v79 = KeyboardHosting::TabTipAdapter::SetShellPreference(v77, v108, v78);
  if ( v79 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2752LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v79);
  }
  v105 = 0.0;
  if ( (unsigned int)GetMonitorSizeOverride(&v105) && v105 >= 5.0 && v105 <= 100.0 )
  {
    std::to_wstring((wchar_t *)&hstringHeader, v105);
    v80 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 72);
    p_hstringHeader = (const WCHAR *)&hstringHeader;
    if ( (unsigned __int64)v108 > 7 )
    {
      p_hstringHeader = (const WCHAR *)hstringHeader.Reserved.Reserved1;
    }
    DefaultKeyboardMode = p_hstringHeader;
    v82 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v111, &DefaultKeyboardMode)[1].Reserved.Reserved1;
    v110 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v109, L"OverrideMonitorSize", 0x14u, 0x13u);
    v83 = KeyboardHosting::TabTipAdapter::SetShellPreference(v80, v110, v82);
    if ( v83 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        2761LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
        (const char *)(unsigned int)v83);
    }
    v84 = (const WCHAR *)&hstringHeader;
    if ( (unsigned __int64)v108 > 7 )
    {
      v84 = (const WCHAR *)hstringHeader.Reserved.Reserved1;
    }
    DefaultKeyboardMode = v84;
    TouchKeyboardExperienceTelemetryLogger::OverriddenMonitorSizeFound<unsigned short const *>(&DefaultKeyboardMode);
    std::wstring::_Tidy_deallocate((__int64)&hstringHeader);
  }
  v85 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 72);
  v110 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v109, L"ModernUX", 9u, 8u);
  v86 = v110;
  v108 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"FrameStyle", 0xBu, 0xAu);
  v87 = KeyboardHosting::TabTipAdapter::SetShellPreference(v85, v108, v86);
  if ( v87 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2766LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v87);
  }
  v88 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 72);
  v110 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v109, L"ModernUX", 9u, 8u);
  v89 = v110;
  v108 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"DropShadowStyle", 0x10u, 0xFu);
  v90 = KeyboardHosting::TabTipAdapter::SetShellPreference(v88, v108, v89);
  if ( v90 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2769LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v90);
  }
  v91 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 72);
  v110 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v109,
    L"ms-settings:personalization-textinput",
    0x26u,
    0x25u);
  v92 = v110;
  v108 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"PersonalizationSettingsPageUri",
    0x1Fu,
    0x1Eu);
  v93 = KeyboardHosting::TabTipAdapter::SetShellPreference(v91, v108, v92);
  if ( v93 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2772LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v93);
  }
  v94 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 72);
  v110 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v109, L"1", 2u, 1u);
  v95 = v110;
  v108 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"PersonalizationThemeEnabled",
    0x1Cu,
    0x1Bu);
  v96 = KeyboardHosting::TabTipAdapter::SetShellPreference(v94, v108, v95);
  if ( v96 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2775LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v96);
  }
  v97 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 72);
  v110 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v109, L"1", 2u, 1u);
  v98 = v110;
  v108 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"SystemIndependentFontSizeCHS",
    0x1Du,
    0x1Cu);
  v99 = KeyboardHosting::TabTipAdapter::SetShellPreference(v97, v108, v98);
  if ( v99 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2777LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v99);
  }
  v100 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 72);
  v110 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v109, L"1", 2u, 1u);
  v101 = v110;
  v108 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"CloudSuggestionUpdateEnabled",
    0x1Du,
    0x1Cu);
  v102 = KeyboardHosting::TabTipAdapter::SetShellPreference(v100, v108, v101);
  if ( v102 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2780LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v102);
  }
}
