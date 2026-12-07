/*
 * XREFs of ?ReadSnapshotFromRegistry@TextUIThemeManager@KeyboardHosting@@CA?AUSnapshot@12@XZ
 * Callers:
 *     ?RefreshFromRegistryAndPublish@TextUIThemeManager@KeyboardHosting@@QEAA?AUTextUIThemeRefreshResult@2@XZ
 * Callees:
 *     ??$value_or@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$optional@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@QEHAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@$$QEAV21@@Z
 *     ??0Snapshot@TextUIThemeManager@KeyboardHosting@@QEAA@XZ
 *     ??1?$_Optional_destruct_base@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$0A@@std@@QEAA@XZ
 *     ??1?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@QEAA@XZ
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ??4StringPair@Snapshot@TextUIThemeManager@KeyboardHosting@@QEAAAEAU0123@$$QEAU0123@@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?ReadThemeBoolPair@TextUIThemeManager@KeyboardHosting@@CA?AV?$optional@UBoolPair@Snapshot@TextUIThemeManager@KeyboardHosting@@@std@@PEBG@Z
 *     ?ReadThemeDwordPair@TextUIThemeManager@KeyboardHosting@@CA?AV?$optional@UDwordPair@Snapshot@TextUIThemeManager@KeyboardHosting@@@std@@PEBGKK@Z
 *     ?ReadThemeStringPair@TextUIThemeManager@KeyboardHosting@@CA?AUStringPair@Snapshot@12@PEBG@Z
 *     ?TryReadBool@KeyboardHosting@@YA?AV?$optional@_N@std@@PEAUHKEY__@@PEBG1@Z
 *     ?TryReadDword@KeyboardHosting@@YA?AV?$optional@K@std@@PEAUHKEY__@@PEBG1@Z
 *     ?TryReadString@KeyboardHosting@@YA?AV?$optional@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@PEAUHKEY__@@PEBG1@Z
 *     __security_check_cookie
 */

__int64 __fastcall KeyboardHosting::TextUIThemeManager::ReadSnapshotFromRegistry(__int64 a1)
{
  __int64 v2; // rdx
  __int64 v3; // rdx
  __int64 v4; // rdx
  __int64 v5; // rdx
  bool *Bool; // rax
  __int64 v7; // rdx
  char v8; // cl
  __int64 String; // rax
  __int64 v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 ThemeStringPair; // rax
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 v20; // rax
  __int64 v21; // rax
  __int64 v22; // rax
  __int64 v23; // rax
  __int64 v24; // rax
  __int64 v25; // rax
  __int64 v26; // rax
  __int64 v27; // rax
  __int64 v28; // rax
  __int64 v29; // rax
  __int64 ThemeDwordPair; // rax
  __int64 v31; // rax
  __int64 v32; // rax
  __int64 v33; // rdx
  __int64 ThemeBoolPair; // rax
  char v35; // cl
  __int64 result; // rax
  bool v37[8]; // [rsp+28h] [rbp-59h] BYREF
  _QWORD v38[3]; // [rsp+30h] [rbp-51h] BYREF
  _BYTE v39[64]; // [rsp+48h] [rbp-39h] BYREF
  __int128 v40; // [rsp+88h] [rbp+7h] BYREF
  __m128i si128; // [rsp+98h] [rbp+17h]
  _BYTE v42[32]; // [rsp+A8h] [rbp+27h] BYREF

  KeyboardHosting::TextUIThemeManager::Snapshot::Snapshot((KeyboardHosting::TextUIThemeManager::Snapshot *)a1);
  KeyboardHosting::TryReadDword((__int64)v38, v2, L"SOFTWARE\\Microsoft\\TabletTip\\1.7", L"KeyboardTheme_Updating");
  if ( BYTE4(v38[0]) && LODWORD(v38[0]) <= 1 )
  {
    *(_QWORD *)a1 = v38[0];
  }
  KeyboardHosting::TryReadDword((__int64)v38, v3, L"SOFTWARE\\Microsoft\\TabletTip\\1.7", L"UserKeyboardScalingFactor");
  if ( BYTE4(v38[0]) && (unsigned int)(LODWORD(v38[0]) - 1) <= 0x3E7 )
  {
    *(_QWORD *)(a1 + 8) = v38[0];
  }
  *(_QWORD *)(a1 + 16) = *(_QWORD *)KeyboardHosting::TryReadDword(
                                      (__int64)v38,
                                      v4,
                                      L"SOFTWARE\\Microsoft\\TabletTip\\1.7",
                                      L"ThemeDataVersion");
  KeyboardHosting::TryReadDword((__int64)v38, v5, L"SOFTWARE\\Microsoft\\TabletTip\\1.7", L"KeyLabelSize");
  if ( BYTE4(v38[0]) && LODWORD(v38[0]) <= 2 )
  {
    *(_QWORD *)(a1 + 24) = v38[0];
  }
  Bool = KeyboardHosting::TryReadBool(
           v37,
           HKEY_CURRENT_USER,
           L"SOFTWARE\\Microsoft\\TabletTip\\1.7",
           L"IsKeyBackgroundEnabled");
  v8 = !Bool[1] || *Bool;
  v37[0] = v8;
  v37[1] = 1;
  *(_WORD *)(a1 + 32) = *(_WORD *)v37;
  String = KeyboardHosting::TryReadString(
             (__int64)v39,
             v7,
             L"SOFTWARE\\Microsoft\\TabletTip\\1.7",
             L"SelectedThemeName");
  v40 = 0LL;
  LOWORD(v40) = 0;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  v10 = std::optional<std::wstring>::value_or<std::wstring>(String, (__int64)v42, (__int64)&v40);
  std::wstring::operator=((_OWORD *)(a1 + 40), v10);
  std::wstring::_Tidy_deallocate((__int64)v42);
  std::wstring::_Tidy_deallocate((__int64)&v40);
  std::_Optional_destruct_base<std::wstring,0>::~_Optional_destruct_base<std::wstring,0>((__int64)v39);
  v12 = KeyboardHosting::TryReadString(
          (__int64)v39,
          v11,
          L"SOFTWARE\\Microsoft\\TabletTip\\1.7",
          L"ChineseSimplifiedImeHeightType");
  v40 = 0LL;
  LOWORD(v40) = 0;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  v13 = std::optional<std::wstring>::value_or<std::wstring>(v12, (__int64)v42, (__int64)&v40);
  std::wstring::operator=((_OWORD *)(a1 + 72), v13);
  std::wstring::_Tidy_deallocate((__int64)v42);
  std::wstring::_Tidy_deallocate((__int64)&v40);
  std::_Optional_destruct_base<std::wstring,0>::~_Optional_destruct_base<std::wstring,0>((__int64)v39);
  ThemeStringPair = KeyboardHosting::TextUIThemeManager::ReadThemeStringPair(
                      (__int64)v39,
                      L"KeyboardBackgroundImagePath");
  KeyboardHosting::TextUIThemeManager::Snapshot::StringPair::operator=((_OWORD *)(a1 + 104), ThemeStringPair);
  std::pair<std::wstring const,std::wstring>::~pair<std::wstring const,std::wstring>((__int64)v39);
  v15 = KeyboardHosting::TextUIThemeManager::ReadThemeStringPair((__int64)v39, L"KeyboardBackgroundSolidColor");
  KeyboardHosting::TextUIThemeManager::Snapshot::StringPair::operator=((_OWORD *)(a1 + 168), v15);
  std::pair<std::wstring const,std::wstring>::~pair<std::wstring const,std::wstring>((__int64)v39);
  v16 = KeyboardHosting::TextUIThemeManager::ReadThemeStringPair((__int64)v39, L"AccentColor");
  KeyboardHosting::TextUIThemeManager::Snapshot::StringPair::operator=((_OWORD *)(a1 + 232), v16);
  std::pair<std::wstring const,std::wstring>::~pair<std::wstring const,std::wstring>((__int64)v39);
  v17 = KeyboardHosting::TextUIThemeManager::ReadThemeStringPair((__int64)v39, L"KeyColor");
  KeyboardHosting::TextUIThemeManager::Snapshot::StringPair::operator=((_OWORD *)(a1 + 296), v17);
  std::pair<std::wstring const,std::wstring>::~pair<std::wstring const,std::wstring>((__int64)v39);
  v18 = KeyboardHosting::TextUIThemeManager::ReadThemeStringPair((__int64)v39, L"SuggestionTextColor");
  KeyboardHosting::TextUIThemeManager::Snapshot::StringPair::operator=((_OWORD *)(a1 + 360), v18);
  std::pair<std::wstring const,std::wstring>::~pair<std::wstring const,std::wstring>((__int64)v39);
  v19 = KeyboardHosting::TextUIThemeManager::ReadThemeStringPair((__int64)v39, L"KeyLabelColor");
  KeyboardHosting::TextUIThemeManager::Snapshot::StringPair::operator=((_OWORD *)(a1 + 424), v19);
  std::pair<std::wstring const,std::wstring>::~pair<std::wstring const,std::wstring>((__int64)v39);
  v20 = KeyboardHosting::TextUIThemeManager::ReadThemeStringPair((__int64)v39, L"KeyboardBackgroundType");
  KeyboardHosting::TextUIThemeManager::Snapshot::StringPair::operator=((_OWORD *)(a1 + 488), v20);
  std::pair<std::wstring const,std::wstring>::~pair<std::wstring const,std::wstring>((__int64)v39);
  v21 = KeyboardHosting::TextUIThemeManager::ReadThemeStringPair((__int64)v39, L"KeyboardBackgroundImageStretchType");
  KeyboardHosting::TextUIThemeManager::Snapshot::StringPair::operator=((_OWORD *)(a1 + 552), v21);
  std::pair<std::wstring const,std::wstring>::~pair<std::wstring const,std::wstring>((__int64)v39);
  v22 = KeyboardHosting::TextUIThemeManager::ReadThemeStringPair((__int64)v39, L"KeyboardBackgroundGradientColorTop");
  KeyboardHosting::TextUIThemeManager::Snapshot::StringPair::operator=((_OWORD *)(a1 + 616), v22);
  std::pair<std::wstring const,std::wstring>::~pair<std::wstring const,std::wstring>((__int64)v39);
  v23 = KeyboardHosting::TextUIThemeManager::ReadThemeStringPair((__int64)v39, L"KeyboardBackgroundGradientColorBottom");
  KeyboardHosting::TextUIThemeManager::Snapshot::StringPair::operator=((_OWORD *)(a1 + 680), v23);
  std::pair<std::wstring const,std::wstring>::~pair<std::wstring const,std::wstring>((__int64)v39);
  v24 = KeyboardHosting::TextUIThemeManager::ReadThemeStringPair((__int64)v39, L"BorderColor");
  KeyboardHosting::TextUIThemeManager::Snapshot::StringPair::operator=((_OWORD *)(a1 + 744), v24);
  std::pair<std::wstring const,std::wstring>::~pair<std::wstring const,std::wstring>((__int64)v39);
  v25 = KeyboardHosting::TextUIThemeManager::ReadThemeStringPair((__int64)v39, L"ThemeOverride");
  KeyboardHosting::TextUIThemeManager::Snapshot::StringPair::operator=((_OWORD *)(a1 + 808), v25);
  std::pair<std::wstring const,std::wstring>::~pair<std::wstring const,std::wstring>((__int64)v39);
  v26 = KeyboardHosting::TextUIThemeManager::ReadThemeStringPair(
          (__int64)v39,
          L"ChineseSimplifiedImeBackgroundImageStretchType");
  KeyboardHosting::TextUIThemeManager::Snapshot::StringPair::operator=((_OWORD *)(a1 + 872), v26);
  std::pair<std::wstring const,std::wstring>::~pair<std::wstring const,std::wstring>((__int64)v39);
  v27 = KeyboardHosting::TextUIThemeManager::ReadThemeStringPair(
          (__int64)v39,
          L"ChineseSimplifiedImeBackgroundImagePath");
  KeyboardHosting::TextUIThemeManager::Snapshot::StringPair::operator=((_OWORD *)(a1 + 936), v27);
  std::pair<std::wstring const,std::wstring>::~pair<std::wstring const,std::wstring>((__int64)v39);
  v28 = KeyboardHosting::TextUIThemeManager::ReadThemeStringPair((__int64)v39, L"ChineseSimplifiedImeBackgroundColor");
  KeyboardHosting::TextUIThemeManager::Snapshot::StringPair::operator=((_OWORD *)(a1 + 1000), v28);
  std::pair<std::wstring const,std::wstring>::~pair<std::wstring const,std::wstring>((__int64)v39);
  v29 = KeyboardHosting::TextUIThemeManager::ReadThemeStringPair((__int64)v39, L"ChineseSimplifiedImeTextColor");
  KeyboardHosting::TextUIThemeManager::Snapshot::StringPair::operator=((_OWORD *)(a1 + 1064), v29);
  std::pair<std::wstring const,std::wstring>::~pair<std::wstring const,std::wstring>((__int64)v39);
  ThemeDwordPair = KeyboardHosting::TextUIThemeManager::ReadThemeDwordPair(
                     (__int64)v38,
                     L"KeyboardBackgroundImageOpacity");
  *(_QWORD *)(a1 + 1128) = *(_QWORD *)ThemeDwordPair;
  *(_DWORD *)(a1 + 1136) = *(_DWORD *)(ThemeDwordPair + 8);
  v31 = KeyboardHosting::TextUIThemeManager::ReadThemeDwordPair((__int64)v38, L"KeyTransparency");
  *(_QWORD *)(a1 + 1140) = *(_QWORD *)v31;
  *(_DWORD *)(a1 + 1148) = *(_DWORD *)(v31 + 8);
  v32 = KeyboardHosting::TextUIThemeManager::ReadThemeDwordPair(
          (__int64)v38,
          L"ChineseSimplifiedImeBackgroundImageOpacity");
  *(_QWORD *)(a1 + 1152) = *(_QWORD *)v32;
  *(_DWORD *)(a1 + 1160) = *(_DWORD *)(v32 + 8);
  ThemeBoolPair = KeyboardHosting::TextUIThemeManager::ReadThemeBoolPair((__int64)v37, v33);
  *(_WORD *)(a1 + 1164) = *(_WORD *)ThemeBoolPair;
  v35 = *(_BYTE *)(ThemeBoolPair + 2);
  result = a1;
  *(_BYTE *)(a1 + 1166) = v35;
  return result;
}
