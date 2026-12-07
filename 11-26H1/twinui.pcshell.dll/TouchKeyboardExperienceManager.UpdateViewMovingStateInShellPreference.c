/*
 * XREFs of ?UpdateViewMovingStateInShellPreference@TouchKeyboardExperienceManager@@AEAAXI_N@Z
 * Callers:
 *     _lambda_3108a828ccc78e8ee1f992a9f1631750_::operator()
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$_Integral_to_string@GI@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@I@Z
 *     ??$UpdateViewMovingState@AEAIAEA_N@TouchKeyboardExperienceTelemetryLogger@@SAXAEAIAEA_N@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@@Z
 *     ?SetShellPreference@TabTipAdapter@KeyboardHosting@@QEAAJPEAUHSTRING__@@0@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=4
void __fastcall TouchKeyboardExperienceManager::UpdateViewMovingStateInShellPreference(
        TouchKeyboardExperienceManager *this,
        unsigned int a2,
        char a3)
{
  KeyboardHosting::TabTipAdapter *v6; // rdi
  const WCHAR *v7; // rax
  HSTRING Reserved1; // rbx
  const WCHAR *v9; // rax
  HSTRING_HEADER *v10; // rax
  int v11; // eax
  char v12[8]; // [rsp+20h] [rbp-39h] BYREF
  const WCHAR *v13; // [rsp+28h] [rbp-31h] BYREF
  unsigned int v14; // [rsp+30h] [rbp-29h] BYREF
  _QWORD Src[4]; // [rsp+38h] [rbp-21h] BYREF
  HSTRING_HEADER v16; // [rsp+58h] [rbp-1h] BYREF
  HSTRING_HEADER v17; // [rsp+78h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  v14 = a2;
  v12[0] = a3;
  TouchKeyboardExperienceTelemetryLogger::UpdateViewMovingState<unsigned int &,bool &>((int *)&v14, v12);
  std::wstring::wstring((__int64)Src, (__int64)L"ViewEnteredMoveSize_");
  std::_Integral_to_string<unsigned short,unsigned int>((__int64)&v16, a2);
  std::wstring::append(Src, &v16);
  std::wstring::_Tidy_deallocate((__int64)&v16);
  v6 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 72);
  v7 = L"1";
  if ( !a3 )
  {
    v7 = L"0";
  }
  v13 = v7;
  Reserved1 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v16, &v13)[1].Reserved.Reserved1;
  v9 = (const WCHAR *)Src;
  if ( Src[3] > 7uLL )
  {
    v9 = (const WCHAR *)Src[0];
  }
  v13 = v9;
  v10 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v17, &v13);
  v11 = KeyboardHosting::TabTipAdapter::SetShellPreference(v6, (HSTRING)v10[1].Reserved.Reserved1, Reserved1);
  if ( v11 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      5832LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v11);
  }
  std::wstring::_Tidy_deallocate((__int64)Src);
}
