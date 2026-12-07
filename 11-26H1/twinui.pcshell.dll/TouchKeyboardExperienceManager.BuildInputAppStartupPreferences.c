/*
 * XREFs of ?BuildInputAppStartupPreferences@TouchKeyboardExperienceManager@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ
 * Callers:
 *     _lambda_1c134bb8aab71495696398efed337363_::operator()
 * Callees:
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall TouchKeyboardExperienceManager::BuildInputAppStartupPreferences(__int64 a1, __int64 a2)
{
  *(_OWORD *)a2 = 0LL;
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_QWORD *)(a2 + 24) = 7LL;
  *(_WORD *)a2 = 0;
  std::wstring::append(a2, (__int64)L"MultiViewMode");
  std::wstring::append(a2, (__int64)L" ");
  std::wstring::append(a2, (__int64)L"Desktop");
  std::wstring::append(a2, (__int64)L" ");
  std::wstring::append(a2, (__int64)L"BlankDefaultViewEnabled");
  std::wstring::append(a2, (__int64)L" ");
  std::wstring::append(a2, (__int64)L"StandardViewsEnabled");
  std::wstring::append(a2, (__int64)L" ");
  std::wstring::append(a2, (__int64)L"ToolBarEnabled");
  std::wstring::append(a2, (__int64)L" ");
  std::wstring::append(a2, (__int64)L"ModernUX");
  std::wstring::append(a2, (__int64)L" ");
  std::wstring::append(a2, (__int64)L"SuggestionUIEnabled");
  std::wstring::append(a2, (__int64)L" ");
  return a2;
}
