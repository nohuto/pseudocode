/*
 * XREFs of ?OnTabtipRegistryChanged@TouchKeyboardExperienceManager@@AEAAJXZ
 * Callers:
 *     ?InitializeTabTipAdapter@TouchKeyboardExperienceManager@@AEAAJXZ
 *     wistd::__function::__func__lambda_6b3e8dc90f31d1f98bdc21a78fef236e__void___cdecl(enum_wil::RegistryChangeKind)_::operator()
 * Callees:
 *     ??$?0PEAG$0A@@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEAG0AEBV?$allocator@G@1@@Z
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?OnPenInvocationSettingChanged@TabTipAdapter@KeyboardHosting@@QEAAX_N@Z
 *     ?SetShellPreference@TabTipAdapter@KeyboardHosting@@QEAAJPEAUHSTRING__@@0@Z
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z
 *     ?UpdateShellPreferenceBasedOnThemeString@TouchKeyboardExperienceManager@@AEAAXQEBGAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 *     ?UpdateShellPreferencesBasedOnThemesBool@TouchKeyboardExperienceManager@@AEAAXPEBGPEA_N11@Z
 *     ?UpdateShellPreferencesBasedOnThemesDWORD@TouchKeyboardExperienceManager@@AEAAXPEBGKKPEA_NPEAK2@Z
 *     ?UpdateShellPreferencesBasedOnThemesString@TouchKeyboardExperienceManager@@AEAAXPEBGAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@1@Z
 *     ?UpdateVisibileViewsBorder@TouchKeyboardExperienceManager@@AEAAJXZ
 *     ?value@?$optional@_N@std@@QEGBAAEB_NXZ
 *     __security_check_cookie
 *     GetBooleanRegistryValue
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall TouchKeyboardExperienceManager::OnTabtipRegistryChanged(
        TouchKeyboardExperienceManager *this,
        __int64 a2,
        __int64 a3,
        unsigned int a4)
{
  KeyboardHosting::TabTipAdapter *v5; // rbx
  __int64 v6; // rdx
  const char *v7; // r9
  LSTATUS DWORD; // eax
  char v9; // cl
  char v10; // cl
  _BYTE *v11; // r9
  unsigned int v12; // r8d
  KeyboardHosting::TabTipAdapter *v13; // rdi
  const WCHAR *Reserved1; // rax
  HSTRING v15; // rbx
  int v16; // eax
  LSTATUS v17; // eax
  char v18; // cl
  unsigned int v19; // r8d
  char v20; // al
  _BYTE *v21; // r9
  KeyboardHosting::TabTipAdapter *v22; // rdi
  const WCHAR *v23; // rax
  HSTRING v24; // rbx
  int v25; // eax
  KeyboardHosting::TabTipAdapter *v26; // rdi
  HSTRING v27; // rbx
  int v28; // eax
  unsigned int v29; // r9d
  unsigned int v30; // r8d
  _BYTE *v31; // r9
  KeyboardHosting::TabTipAdapter *v32; // rdi
  const WCHAR *v33; // rax
  HSTRING v34; // rbx
  int v35; // eax
  char v36; // bl
  KeyboardHosting::TabTipAdapter *v37; // rdi
  const WCHAR *v38; // rax
  HSTRING v39; // rbx
  int v40; // eax
  LSTATUS v41; // eax
  char v42; // cl
  unsigned int v43; // r8d
  char v44; // al
  _BYTE *v45; // r9
  KeyboardHosting::TabTipAdapter *v46; // rdi
  const WCHAR *v47; // rax
  HSTRING v48; // rbx
  int v49; // eax
  KeyboardHosting::TabTipAdapter *v50; // rdi
  HSTRING v51; // rbx
  int v52; // eax
  __int64 v53; // r8
  __int64 v54; // r9
  __int64 v55; // r8
  __int64 v56; // r9
  const unsigned __int16 *v57; // rdx
  char v58; // bl
  char v59; // r13
  const WCHAR *v60; // r8
  const WCHAR *p_lpString1; // rcx
  const WCHAR *v62; // r8
  const WCHAR *v63; // rcx
  __int64 v64; // r8
  __int64 v65; // r9
  KeyboardHosting::TabTipAdapter *v66; // rdi
  HSTRING v67; // rbx
  int v68; // eax
  unsigned int v70; // [rsp+40h] [rbp-A8h] BYREF
  bool v71[4]; // [rsp+44h] [rbp-A4h] BYREF
  unsigned int v72; // [rsp+48h] [rbp-A0h] BYREF
  const WCHAR *v73; // [rsp+50h] [rbp-98h] BYREF
  HSTRING_HEADER v74; // [rsp+58h] [rbp-90h] BYREF
  HSTRING v75; // [rsp+70h] [rbp-78h]
  HSTRING_HEADER lpString1; // [rsp+78h] [rbp-70h] BYREF
  HSTRING v77; // [rsp+90h] [rbp-58h]
  HSTRING_HEADER v78; // [rsp+98h] [rbp-50h] BYREF
  _BYTE v79[6]; // [rsp+C2h] [rbp-26h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]

  if ( *((_QWORD *)this + 72) )
  {
    GetBooleanRegistryValue(v71, a2, a3, a4);
    if ( v71[1] )
    {
      v5 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 72);
      try
      {
        LOBYTE(v6) = *(_BYTE *)std::optional<bool>::value((__int64)v71);
        KeyboardHosting::TabTipAdapter::OnPenInvocationSettingChanged(v5, v6);
      }
      catch ( ... )
      {
        return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                               retaddr,
                               (void *)0x12E5,
                               (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
                               v7);
      }
    }
    v71[0] = 0;
    v70 = 0;
    DWORD = SHRegGetDWORD(HKEY_CURRENT_USER, L"SOFTWARE\\Microsoft\\TabletTip\\1.7", L"KeyboardTheme_Updating", &v70);
    v9 = *((_BYTE *)this + 2156);
    if ( DWORD < 0 )
    {
      if ( v9 && *((_DWORD *)this + 535) == 1 )
      {
        v71[0] = 1;
        *((_BYTE *)this + 2156) = 0;
      }
    }
    else
    {
      if ( !v9 || (v10 = 0, v70 != *((_DWORD *)this + 535)) )
      {
        v10 = 1;
      }
      if ( v10 && v70 <= 1 )
      {
        if ( v70 == 1 )
        {
          v11 = v79;
          v12 = 1;
          do
          {
            v11 -= 2;
            *(_WORD *)v11 = v12 % 0xA + 48;
            v12 /= 0xAu;
          }
          while ( v12 );
          std::wstring::wstring((__int64)&v74, v11, v79);
          v13 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 72);
          Reserved1 = (const WCHAR *)&v74;
          if ( (unsigned __int64)v75 > 7 )
          {
            Reserved1 = (const WCHAR *)v74.Reserved.Reserved1;
          }
          v73 = Reserved1;
          v15 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v78, &v73)[1].Reserved.Reserved1;
          v77 = 0LL;
          Microsoft::WRL::Wrappers::HStringReference::CreateReference(
            &lpString1,
            L"KeyboardTheme_Updating",
            0x17u,
            0x16u);
          v16 = KeyboardHosting::TabTipAdapter::SetShellPreference(v13, v77, v15);
          if ( v16 < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              4860LL,
              (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
              (const char *)(unsigned int)v16);
          }
          *((_DWORD *)this + 535) = v70;
          std::wstring::_Tidy_deallocate((__int64)&v74);
        }
        else
        {
          v71[0] = 1;
        }
        *((_BYTE *)this + 2156) = 1;
      }
    }
    v70 = 0;
    v17 = SHRegGetDWORD(HKEY_CURRENT_USER, L"SOFTWARE\\Microsoft\\TabletTip\\1.7", L"UserKeyboardScalingFactor", &v70);
    v18 = *((_BYTE *)this + 2159);
    if ( v17 < 0 )
    {
      if ( v18 )
      {
        v26 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 72);
        v77 = 0LL;
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(&lpString1, &pvData, 1u, 0);
        v27 = v77;
        v75 = 0LL;
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v74, L"UserKeyboardScalingFactor", 0x1Au, 0x19u);
        v28 = KeyboardHosting::TabTipAdapter::SetShellPreference(v26, v75, v27);
        if ( v28 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            4898LL,
            (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
            (const char *)(unsigned int)v28);
        }
        *((_DWORD *)this + 537) = 0;
        *((_BYTE *)this + 2159) = 0;
      }
    }
    else
    {
      v19 = v70;
      if ( !v18 || (v20 = 0, v70 != *((_DWORD *)this + 537)) )
      {
        v20 = 1;
      }
      if ( v20 && v70 - 1 <= 0x3E7 )
      {
        v21 = v79;
        do
        {
          v21 -= 2;
          *(_WORD *)v21 = v19 % 0xA + 48;
          v19 /= 0xAu;
        }
        while ( v19 );
        std::wstring::wstring((__int64)&v74, v21, v79);
        v22 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 72);
        v23 = (const WCHAR *)&v74;
        if ( (unsigned __int64)v75 > 7 )
        {
          v23 = (const WCHAR *)v74.Reserved.Reserved1;
        }
        v73 = v23;
        v24 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v78, &v73)[1].Reserved.Reserved1;
        v77 = 0LL;
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(
          &lpString1,
          L"UserKeyboardScalingFactor",
          0x1Au,
          0x19u);
        v25 = KeyboardHosting::TabTipAdapter::SetShellPreference(v22, v77, v24);
        if ( v25 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            4891LL,
            (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
            (const char *)(unsigned int)v25);
        }
        *((_DWORD *)this + 537) = v70;
        *((_BYTE *)this + 2159) = 1;
        std::wstring::_Tidy_deallocate((__int64)&v74);
      }
    }
    v72 = 0;
    if ( SHRegGetDWORD(HKEY_CURRENT_USER, L"SOFTWARE\\Microsoft\\TabletTip\\1.7", L"ThemeDataVersion", &v72) >= 0 )
    {
      v30 = v72;
      if ( v72 != *((_DWORD *)this + 534) )
      {
        v31 = v79;
        do
        {
          v31 -= 2;
          *(_WORD *)v31 = v30 % 0xA + 48;
          v30 /= 0xAu;
        }
        while ( v30 );
        std::wstring::wstring((__int64)&v74, v31, v79);
        v32 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 72);
        v33 = (const WCHAR *)&v74;
        if ( (unsigned __int64)v75 > 7 )
        {
          v33 = (const WCHAR *)v74.Reserved.Reserved1;
        }
        v73 = v33;
        v34 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v78, &v73)[1].Reserved.Reserved1;
        v77 = 0LL;
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(
          &lpString1,
          L"KeyboardTheme_ThemeDataVersion",
          0x1Fu,
          0x1Eu);
        v35 = KeyboardHosting::TabTipAdapter::SetShellPreference(v32, v77, v34);
        if ( v35 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            4919LL,
            (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
            (const char *)(unsigned int)v35);
        }
        *((_DWORD *)this + 534) = v72;
        std::wstring::_Tidy_deallocate((__int64)&v74);
      }
    }
    v70 = 0;
    v36 = 1;
    if ( (int)SHRegGetBOOLWithREGSAM(
                HKEY_CURRENT_USER,
                L"SOFTWARE\\Microsoft\\TabletTip\\1.7",
                L"IsKeyBackgroundEnabled",
                v29,
                (int *)&v70) >= 0 )
    {
      v36 = v70 != 0;
    }
    if ( !*((_BYTE *)this + 2154) || v36 != *((_BYTE *)this + 2153) )
    {
      *((_BYTE *)this + 2153) = v36;
      *((_BYTE *)this + 2154) = 1;
      v37 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 72);
      v38 = L"1";
      if ( !v36 )
      {
        v38 = L"0";
      }
      v73 = v38;
      v39 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v78, &v73)[1].Reserved.Reserved1;
      v77 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(
        &lpString1,
        L"KeyboardTheme_IsKeyBackgroundEnabled",
        0x25u,
        0x24u);
      v40 = KeyboardHosting::TabTipAdapter::SetShellPreference(v37, v77, v39);
      if ( v40 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          4938LL,
          (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
          (const char *)(unsigned int)v40);
      }
    }
    v70 = 0;
    v41 = SHRegGetDWORD(HKEY_CURRENT_USER, L"SOFTWARE\\Microsoft\\TabletTip\\1.7", L"KeyLabelSize", &v70);
    v42 = *((_BYTE *)this + 2157);
    if ( v41 < 0 )
    {
      if ( v42 )
      {
        v50 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 72);
        v77 = 0LL;
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(&lpString1, &pvData, 1u, 0);
        v51 = v77;
        v75 = 0LL;
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v74, L"KeyboardTheme_KeyLabelSize", 0x1Bu, 0x1Au);
        v52 = KeyboardHosting::TabTipAdapter::SetShellPreference(v50, v75, v51);
        if ( v52 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            4962LL,
            (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
            (const char *)(unsigned int)v52);
        }
        *((_DWORD *)this + 536) = 0;
        *((_BYTE *)this + 2157) = 0;
      }
    }
    else
    {
      v43 = v70;
      if ( !v42 || (v44 = 0, v70 != *((_DWORD *)this + 536)) )
      {
        v44 = 1;
      }
      if ( v44 && v70 <= 2 )
      {
        v45 = v79;
        do
        {
          v45 -= 2;
          *(_WORD *)v45 = v43 % 0xA + 48;
          v43 /= 0xAu;
        }
        while ( v43 );
        std::wstring::wstring((__int64)&v74, v45, v79);
        v46 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 72);
        v47 = (const WCHAR *)&v74;
        if ( (unsigned __int64)v75 > 7 )
        {
          v47 = (const WCHAR *)v74.Reserved.Reserved1;
        }
        v73 = v47;
        v48 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v78, &v73)[1].Reserved.Reserved1;
        v77 = 0LL;
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(
          &lpString1,
          L"KeyboardTheme_KeyLabelSize",
          0x1Bu,
          0x1Au);
        v49 = KeyboardHosting::TabTipAdapter::SetShellPreference(v46, v77, v48);
        if ( v49 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            4955LL,
            (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
            (const char *)(unsigned int)v49);
        }
        *((_DWORD *)this + 536) = v70;
        *((_BYTE *)this + 2157) = 1;
        std::wstring::_Tidy_deallocate((__int64)&v74);
      }
    }
    TouchKeyboardExperienceManager::UpdateShellPreferenceBasedOnThemeString(
      (__int64)this,
      L"SelectedThemeName",
      (void **)this + 259);
    TouchKeyboardExperienceManager::UpdateShellPreferencesBasedOnThemesDWORD(
      this,
      L"KeyboardBackgroundImageOpacity",
      v53,
      v54,
      (bool *)this + 2155,
      (unsigned int *)this + 383,
      (unsigned int *)this + 515);
    TouchKeyboardExperienceManager::UpdateShellPreferencesBasedOnThemesString(
      (__int64)this,
      L"KeyboardBackgroundImagePath",
      (__int64)this + 1144,
      (__int64)this + 1672);
    TouchKeyboardExperienceManager::UpdateShellPreferencesBasedOnThemesString(
      (__int64)this,
      L"KeyboardBackgroundSolidColor",
      (__int64)this + 1208,
      (__int64)this + 1736);
    TouchKeyboardExperienceManager::UpdateShellPreferencesBasedOnThemesString(
      (__int64)this,
      L"AccentColor",
      (__int64)this + 1016,
      (__int64)this + 1544);
    TouchKeyboardExperienceManager::UpdateShellPreferencesBasedOnThemesString(
      (__int64)this,
      L"KeyColor",
      (__int64)this + 1272,
      (__int64)this + 1800);
    TouchKeyboardExperienceManager::UpdateShellPreferencesBasedOnThemesString(
      (__int64)this,
      L"SuggestionTextColor",
      (__int64)this + 1336,
      (__int64)this + 1864);
    TouchKeyboardExperienceManager::UpdateShellPreferencesBasedOnThemesString(
      (__int64)this,
      L"KeyLabelColor",
      (__int64)this + 1304,
      (__int64)this + 1832);
    TouchKeyboardExperienceManager::UpdateShellPreferencesBasedOnThemesDWORD(
      this,
      L"KeyTransparency",
      v55,
      v56,
      (bool *)this + 2158,
      (unsigned int *)this + 382,
      (unsigned int *)this + 514);
    TouchKeyboardExperienceManager::UpdateShellPreferencesBasedOnThemesString(
      (__int64)this,
      L"KeyboardBackgroundType",
      (__int64)this + 1240,
      (__int64)this + 1768);
    TouchKeyboardExperienceManager::UpdateShellPreferencesBasedOnThemesString(
      (__int64)this,
      L"KeyboardBackgroundImageStretchType",
      (__int64)this + 1176,
      (__int64)this + 1704);
    TouchKeyboardExperienceManager::UpdateShellPreferencesBasedOnThemesString(
      (__int64)this,
      L"KeyboardBackgroundGradientColorTop",
      (__int64)this + 1112,
      (__int64)this + 1640);
    TouchKeyboardExperienceManager::UpdateShellPreferencesBasedOnThemesString(
      (__int64)this,
      L"KeyboardBackgroundGradientColorBottom",
      (__int64)this + 1080,
      (__int64)this + 1608);
    TouchKeyboardExperienceManager::UpdateShellPreferencesBasedOnThemesBool(
      (KeyboardHosting::TabTipAdapter **)this,
      v57,
      (bool *)this + 2152,
      (bool *)this + 1540,
      (bool *)this + 2068);
    std::wstring::wstring(&lpString1, (__int64 **)this + 131);
    std::wstring::wstring(&v74, (__int64 **)this + 197);
    v58 = *((_BYTE *)this + 1540);
    v59 = *((_BYTE *)this + 2068);
    TouchKeyboardExperienceManager::UpdateShellPreferencesBasedOnThemesString(
      (__int64)this,
      L"BorderColor",
      (__int64)this + 1048,
      (__int64)this + 1576);
    if ( *((_BYTE *)this + 1540) != v58 || *((_BYTE *)this + 2068) != v59 )
    {
      goto LABEL_86;
    }
    v60 = (const WCHAR *)((char *)this + 1048);
    if ( *((_QWORD *)this + 134) > 7uLL )
    {
      v60 = *(const WCHAR **)v60;
    }
    p_lpString1 = (const WCHAR *)&lpString1;
    if ( (unsigned __int64)v77 > 7 )
    {
      p_lpString1 = (const WCHAR *)lpString1.Reserved.Reserved1;
    }
    if ( CompareStringOrdinal(p_lpString1, -1, v60, -1, 1) != 2 )
    {
      goto LABEL_86;
    }
    v62 = (const WCHAR *)((char *)this + 1576);
    if ( *((_QWORD *)this + 200) > 7uLL )
    {
      v62 = *(const WCHAR **)v62;
    }
    v63 = (const WCHAR *)&v74;
    if ( (unsigned __int64)v75 > 7 )
    {
      v63 = (const WCHAR *)v74.Reserved.Reserved1;
    }
    if ( CompareStringOrdinal(v63, -1, v62, -1, 1) != 2 )
    {
LABEL_86:
      TouchKeyboardExperienceManager::UpdateVisibileViewsBorder((RTL_SRWLOCK *)this);
    }
    std::wstring::_Tidy_deallocate((__int64)&v74);
    std::wstring::_Tidy_deallocate((__int64)&lpString1);
    TouchKeyboardExperienceManager::UpdateShellPreferencesBasedOnThemesString(
      (__int64)this,
      L"ThemeOverride",
      (__int64)this + 1368,
      (__int64)this + 1896);
    TouchKeyboardExperienceManager::UpdateShellPreferenceBasedOnThemeString(
      (__int64)this,
      L"ChineseSimplifiedImeHeightType",
      (void **)this + 263);
    TouchKeyboardExperienceManager::UpdateShellPreferencesBasedOnThemesDWORD(
      this,
      L"ChineseSimplifiedImeBackgroundImageOpacity",
      v64,
      v65,
      (bool *)this + 2160,
      (unsigned int *)this + 384,
      (unsigned int *)this + 516);
    TouchKeyboardExperienceManager::UpdateShellPreferencesBasedOnThemesString(
      (__int64)this,
      L"ChineseSimplifiedImeBackgroundImageStretchType",
      (__int64)this + 1464,
      (__int64)this + 1992);
    TouchKeyboardExperienceManager::UpdateShellPreferencesBasedOnThemesString(
      (__int64)this,
      L"ChineseSimplifiedImeBackgroundImagePath",
      (__int64)this + 1432,
      (__int64)this + 1960);
    TouchKeyboardExperienceManager::UpdateShellPreferencesBasedOnThemesString(
      (__int64)this,
      L"ChineseSimplifiedImeBackgroundColor",
      (__int64)this + 1400,
      (__int64)this + 1928);
    TouchKeyboardExperienceManager::UpdateShellPreferencesBasedOnThemesString(
      (__int64)this,
      L"ChineseSimplifiedImeTextColor",
      (__int64)this + 1496,
      (__int64)this + 2024);
    if ( v71[0] )
    {
      v66 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 72);
      v77 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&lpString1, L"0", 2u, 1u);
      v67 = v77;
      v75 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v74, L"KeyboardTheme_Updating", 0x17u, 0x16u);
      v68 = KeyboardHosting::TabTipAdapter::SetShellPreference(v66, v75, v67);
      if ( v68 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          5074LL,
          (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
          (const char *)(unsigned int)v68);
      }
      *((_DWORD *)this + 535) = 0;
    }
  }
  return 0LL;
}
