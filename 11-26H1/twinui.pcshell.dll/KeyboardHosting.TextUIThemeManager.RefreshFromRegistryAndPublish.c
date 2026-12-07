/*
 * XREFs of ?RefreshFromRegistryAndPublish@TextUIThemeManager@KeyboardHosting@@QEAA?AUTextUIThemeRefreshResult@2@XZ
 * Callers:
 *     ?InitializeTabTipAdapter@TouchKeyboardExperienceManager2@@AEAAJXZ
 *     ?OnTabTipRegistryChanged@TouchKeyboardExperienceManager2@@EEAAXXZ
 * Callees:
 *     ??1Snapshot@TextUIThemeManager@KeyboardHosting@@QEAA@XZ
 *     ??4Snapshot@TextUIThemeManager@KeyboardHosting@@QEAAAEAU012@$$QEAU012@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?EqualsCaseInsensitive@KeyboardHosting@@YA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0@Z
 *     ?PublishOptionalDword@TextUIThemeManager@KeyboardHosting@@AEAAXPEBGAEBV?$optional@K@std@@1_N@Z
 *     ?PublishSingleString@TextUIThemeManager@KeyboardHosting@@AEAAXPEBGAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@1@Z
 *     ?PublishThemeBools@TextUIThemeManager@KeyboardHosting@@AEAAXPEBGAEBV?$optional@UBoolPair@Snapshot@TextUIThemeManager@KeyboardHosting@@@std@@1@Z
 *     ?PublishThemeDwords@TextUIThemeManager@KeyboardHosting@@AEAAXPEBGAEBV?$optional@UDwordPair@Snapshot@TextUIThemeManager@KeyboardHosting@@@std@@1@Z
 *     ?PublishThemeStrings@TextUIThemeManager@KeyboardHosting@@AEAAXPEBGAEBUStringPair@Snapshot@12@1@Z
 *     ?ReadSnapshotFromRegistry@TextUIThemeManager@KeyboardHosting@@CA?AUSnapshot@12@XZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
char *__fastcall KeyboardHosting::TextUIThemeManager::RefreshFromRegistryAndPublish(
        KeyboardHosting::TextUIThemeManager *a1,
        char *a2)
{
  __int64 v4; // rbx
  bool v5; // r14
  char v6; // al
  char v7; // si
  const WCHAR *v8; // r15
  bool v9; // zf
  int v10; // eax
  unsigned __int8 v11; // al
  bool v12; // zf
  char v13; // dl
  int v14; // eax
  char v15; // al
  bool v16; // r15
  bool v17; // al
  __int64 v18; // rdx
  int v19; // eax
  bool v21; // [rsp+30h] [rbp-D0h]
  int v23; // [rsp+40h] [rbp-C0h] BYREF
  char v24; // [rsp+44h] [rbp-BCh]
  __int64 v25; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE v26[8]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v27[8]; // [rsp+58h] [rbp-A8h] BYREF
  char v28; // [rsp+60h] [rbp-A0h]
  _BYTE v29[39]; // [rsp+61h] [rbp-9Fh] BYREF
  _QWORD v30[4]; // [rsp+88h] [rbp-78h] BYREF
  _BYTE v31[64]; // [rsp+A8h] [rbp-58h] BYREF
  _BYTE v32[64]; // [rsp+E8h] [rbp-18h] BYREF
  _BYTE v33[64]; // [rsp+128h] [rbp+28h] BYREF
  _BYTE v34[64]; // [rsp+168h] [rbp+68h] BYREF
  _BYTE v35[64]; // [rsp+1A8h] [rbp+A8h] BYREF
  _BYTE v36[64]; // [rsp+1E8h] [rbp+E8h] BYREF
  _BYTE v37[64]; // [rsp+228h] [rbp+128h] BYREF
  _BYTE v38[64]; // [rsp+268h] [rbp+168h] BYREF
  _BYTE v39[64]; // [rsp+2A8h] [rbp+1A8h] BYREF
  _BYTE v40[64]; // [rsp+2E8h] [rbp+1E8h] BYREF
  WCHAR v41[16]; // [rsp+328h] [rbp+228h] BYREF
  WCHAR v42[16]; // [rsp+348h] [rbp+248h] BYREF
  _BYTE v43[64]; // [rsp+368h] [rbp+268h] BYREF
  _BYTE v44[64]; // [rsp+3A8h] [rbp+2A8h] BYREF
  _BYTE v45[64]; // [rsp+3E8h] [rbp+2E8h] BYREF
  _BYTE v46[64]; // [rsp+428h] [rbp+328h] BYREF
  _BYTE v47[64]; // [rsp+468h] [rbp+368h] BYREF
  _BYTE v48[12]; // [rsp+4A8h] [rbp+3A8h] BYREF
  _BYTE v49[12]; // [rsp+4B4h] [rbp+3B4h] BYREF
  _BYTE v50[12]; // [rsp+4C0h] [rbp+3C0h] BYREF
  _BYTE v51[2]; // [rsp+4CCh] [rbp+3CCh] BYREF
  char v52; // [rsp+4CEh] [rbp+3CEh]
  wil::details::in1diag3 *retaddr; // [rsp+518h] [rbp+418h]

  KeyboardHosting::TextUIThemeManager::ReadSnapshotFromRegistry((__int64)&v23);
  v4 = *((_QWORD *)a1 + 1);
  *a2 = 0;
  v5 = 0;
  v6 = *(_BYTE *)(v4 + 4);
  v7 = 1;
  v8 = L"1";
  if ( v24 && v6 )
  {
    v9 = v23 == *(_DWORD *)v4;
  }
  else
  {
    v9 = v24 == v6;
  }
  if ( !v9 )
  {
    if ( v24 )
    {
      if ( v23 == 1 )
      {
        v10 = (*(__int64 (__fastcall **)(_QWORD, const WCHAR *, const WCHAR *))(**(_QWORD **)a1 + 8LL))(
                *(_QWORD *)a1,
                L"KeyboardTheme_Updating",
                L"1");
        if ( v10 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            111LL,
            (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuithememanager.cpp",
            (const char *)(unsigned int)v10);
        }
      }
      else
      {
        v5 = 1;
      }
    }
    else if ( v6 )
    {
      v5 = *(_DWORD *)v4 == 1;
    }
  }
  KeyboardHosting::TextUIThemeManager::PublishOptionalDword(
    a1,
    (__int64)L"UserKeyboardScalingFactor",
    (__int64)&v25,
    v4 + 8,
    1);
  KeyboardHosting::TextUIThemeManager::PublishOptionalDword(
    a1,
    (__int64)L"KeyboardTheme_ThemeDataVersion",
    (__int64)v26,
    v4 + 16,
    0);
  v11 = *(_BYTE *)(v4 + 33);
  if ( v29[0] && v11 )
  {
    v12 = v28 == *(_BYTE *)(v4 + 32);
  }
  else
  {
    v12 = v29[0] == v11;
  }
  if ( !v12 )
  {
    v13 = 1;
    if ( v29[0] )
    {
      v13 = v28;
    }
    if ( !v13 )
    {
      v8 = L"0";
    }
    v14 = (*(__int64 (__fastcall **)(_QWORD, const WCHAR *, const WCHAR *, const WCHAR *))(**(_QWORD **)a1 + 8LL))(
            *(_QWORD *)a1,
            L"KeyboardTheme_IsKeyBackgroundEnabled",
            v8,
            L"0");
    if ( v14 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        145LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuithememanager.cpp",
        (const char *)(unsigned int)v14);
    }
  }
  KeyboardHosting::TextUIThemeManager::PublishOptionalDword(
    a1,
    (__int64)L"KeyboardTheme_KeyLabelSize",
    (__int64)v27,
    v4 + 24,
    1);
  KeyboardHosting::TextUIThemeManager::PublishSingleString(
    a1,
    (__int64)L"KeyboardTheme_SelectedThemeName",
    &v29[7],
    v4 + 40);
  KeyboardHosting::TextUIThemeManager::PublishThemeDwords(
    a1,
    (__int64)L"KeyboardBackgroundImageOpacity",
    (__int64)v48,
    v4 + 1128);
  KeyboardHosting::TextUIThemeManager::PublishThemeStrings(
    a1,
    L"KeyboardBackgroundImagePath",
    (const struct KeyboardHosting::TextUIThemeManager::Snapshot::StringPair *)v31,
    (const struct KeyboardHosting::TextUIThemeManager::Snapshot::StringPair *)(v4 + 104));
  KeyboardHosting::TextUIThemeManager::PublishThemeStrings(
    a1,
    L"KeyboardBackgroundSolidColor",
    (const struct KeyboardHosting::TextUIThemeManager::Snapshot::StringPair *)v32,
    (const struct KeyboardHosting::TextUIThemeManager::Snapshot::StringPair *)(v4 + 168));
  KeyboardHosting::TextUIThemeManager::PublishThemeStrings(
    a1,
    L"AccentColor",
    (const struct KeyboardHosting::TextUIThemeManager::Snapshot::StringPair *)v33,
    (const struct KeyboardHosting::TextUIThemeManager::Snapshot::StringPair *)(v4 + 232));
  KeyboardHosting::TextUIThemeManager::PublishThemeStrings(
    a1,
    L"KeyColor",
    (const struct KeyboardHosting::TextUIThemeManager::Snapshot::StringPair *)v34,
    (const struct KeyboardHosting::TextUIThemeManager::Snapshot::StringPair *)(v4 + 296));
  KeyboardHosting::TextUIThemeManager::PublishThemeStrings(
    a1,
    L"SuggestionTextColor",
    (const struct KeyboardHosting::TextUIThemeManager::Snapshot::StringPair *)v35,
    (const struct KeyboardHosting::TextUIThemeManager::Snapshot::StringPair *)(v4 + 360));
  KeyboardHosting::TextUIThemeManager::PublishThemeStrings(
    a1,
    L"KeyLabelColor",
    (const struct KeyboardHosting::TextUIThemeManager::Snapshot::StringPair *)v36,
    (const struct KeyboardHosting::TextUIThemeManager::Snapshot::StringPair *)(v4 + 424));
  KeyboardHosting::TextUIThemeManager::PublishThemeDwords(a1, (__int64)L"KeyTransparency", (__int64)v49, v4 + 1140);
  KeyboardHosting::TextUIThemeManager::PublishThemeStrings(
    a1,
    L"KeyboardBackgroundType",
    (const struct KeyboardHosting::TextUIThemeManager::Snapshot::StringPair *)v37,
    (const struct KeyboardHosting::TextUIThemeManager::Snapshot::StringPair *)(v4 + 488));
  KeyboardHosting::TextUIThemeManager::PublishThemeStrings(
    a1,
    L"KeyboardBackgroundImageStretchType",
    (const struct KeyboardHosting::TextUIThemeManager::Snapshot::StringPair *)v38,
    (const struct KeyboardHosting::TextUIThemeManager::Snapshot::StringPair *)(v4 + 552));
  KeyboardHosting::TextUIThemeManager::PublishThemeStrings(
    a1,
    L"KeyboardBackgroundGradientColorTop",
    (const struct KeyboardHosting::TextUIThemeManager::Snapshot::StringPair *)v39,
    (const struct KeyboardHosting::TextUIThemeManager::Snapshot::StringPair *)(v4 + 616));
  KeyboardHosting::TextUIThemeManager::PublishThemeStrings(
    a1,
    L"KeyboardBackgroundGradientColorBottom",
    (const struct KeyboardHosting::TextUIThemeManager::Snapshot::StringPair *)v40,
    (const struct KeyboardHosting::TextUIThemeManager::Snapshot::StringPair *)(v4 + 680));
  v15 = *(_BYTE *)(v4 + 1166);
  if ( v52 && v15 )
  {
    v16 = v51[0] != *(_BYTE *)(v4 + 1164) || v51[1] != *(_BYTE *)(v4 + 1165);
  }
  else
  {
    v16 = v52 != v15;
  }
  v21 = KeyboardHosting::EqualsCaseInsensitive(v41, (const WCHAR *)(v4 + 744));
  v17 = KeyboardHosting::EqualsCaseInsensitive(v42, (const WCHAR *)(v4 + 776));
  if ( !v16 && v21 && v17 )
  {
    v7 = 0;
  }
  *a2 = v7;
  KeyboardHosting::TextUIThemeManager::PublishThemeBools(a1, v18, v51, (_BYTE *)(v4 + 1164));
  KeyboardHosting::TextUIThemeManager::PublishThemeStrings(
    a1,
    L"BorderColor",
    (const struct KeyboardHosting::TextUIThemeManager::Snapshot::StringPair *)v41,
    (const struct KeyboardHosting::TextUIThemeManager::Snapshot::StringPair *)(v4 + 744));
  KeyboardHosting::TextUIThemeManager::PublishThemeStrings(
    a1,
    L"ThemeOverride",
    (const struct KeyboardHosting::TextUIThemeManager::Snapshot::StringPair *)v43,
    (const struct KeyboardHosting::TextUIThemeManager::Snapshot::StringPair *)(v4 + 808));
  KeyboardHosting::TextUIThemeManager::PublishSingleString(
    a1,
    (__int64)L"KeyboardTheme_ChineseSimplifiedImeHeightType",
    v30,
    v4 + 72);
  KeyboardHosting::TextUIThemeManager::PublishThemeDwords(
    a1,
    (__int64)L"ChineseSimplifiedImeBackgroundImageOpacity",
    (__int64)v50,
    v4 + 1152);
  KeyboardHosting::TextUIThemeManager::PublishThemeStrings(
    a1,
    L"ChineseSimplifiedImeBackgroundImageStretchType",
    (const struct KeyboardHosting::TextUIThemeManager::Snapshot::StringPair *)v44,
    (const struct KeyboardHosting::TextUIThemeManager::Snapshot::StringPair *)(v4 + 872));
  KeyboardHosting::TextUIThemeManager::PublishThemeStrings(
    a1,
    L"ChineseSimplifiedImeBackgroundImagePath",
    (const struct KeyboardHosting::TextUIThemeManager::Snapshot::StringPair *)v45,
    (const struct KeyboardHosting::TextUIThemeManager::Snapshot::StringPair *)(v4 + 936));
  KeyboardHosting::TextUIThemeManager::PublishThemeStrings(
    a1,
    L"ChineseSimplifiedImeBackgroundColor",
    (const struct KeyboardHosting::TextUIThemeManager::Snapshot::StringPair *)v46,
    (const struct KeyboardHosting::TextUIThemeManager::Snapshot::StringPair *)(v4 + 1000));
  KeyboardHosting::TextUIThemeManager::PublishThemeStrings(
    a1,
    L"ChineseSimplifiedImeTextColor",
    (const struct KeyboardHosting::TextUIThemeManager::Snapshot::StringPair *)v47,
    (const struct KeyboardHosting::TextUIThemeManager::Snapshot::StringPair *)(v4 + 1064));
  if ( v5 )
  {
    v19 = (*(__int64 (__fastcall **)(_QWORD, const WCHAR *, const WCHAR *))(**(_QWORD **)a1 + 8LL))(
            *(_QWORD *)a1,
            L"KeyboardTheme_Updating",
            L"0");
    if ( v19 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        191LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuithememanager.cpp",
        (const char *)(unsigned int)v19);
    }
  }
  KeyboardHosting::TextUIThemeManager::Snapshot::operator=(*((_QWORD *)a1 + 1), (__int64)&v23);
  KeyboardHosting::TextUIThemeManager::Snapshot::~Snapshot((KeyboardHosting::TextUIThemeManager::Snapshot *)&v23);
  return a2;
}
