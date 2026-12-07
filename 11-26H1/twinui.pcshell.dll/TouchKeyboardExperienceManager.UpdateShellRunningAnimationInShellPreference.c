/*
 * XREFs of ?UpdateShellRunningAnimationInShellPreference@TouchKeyboardExperienceManager@@AEAAXIPEBG_N@Z
 * Callers:
 *     ?AnimateInputView@TouchKeyboardExperienceManager@@AEAAJPEAUKBViewInfo@@PEAUHWND__@@_N@Z
 *     ?DestroyView@TouchKeyboardExperienceManager@@AEAAJPEAUKBViewInfo@@@Z
 *     ?HideInputView@TouchKeyboardExperienceManager@@AEAAJI_N@Z
 *     ?OnStoryboardCompleted@TouchKeyboardExperienceManager@@UEAAXXZ
 * Callees:
 *     ??$_Construct@$00PEBG@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXQEBG_K@Z
 *     ??$_Integral_to_string@GI@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@I@Z
 *     ??$UpdateRunningAnimation@AEAIAEAPEBGAEA_N@TouchKeyboardExperienceTelemetryLogger@@SAXAEAIAEAPEBGAEA_N@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?AddOne@HStringReference@Wrappers@WRL@Microsoft@@CAII@Z
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@@Z
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z
 *     ?SetShellPreference@TabTipAdapter@KeyboardHosting@@QEAAJPEAUHSTRING__@@0@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=4
void __fastcall TouchKeyboardExperienceManager::UpdateShellRunningAnimationInShellPreference(
        TouchKeyboardExperienceManager *this,
        unsigned int a2,
        WCHAR *a3,
        char a4)
{
  unsigned __int64 v8; // rax
  const void *v9; // rcx
  unsigned __int64 v10; // rax
  unsigned __int64 v11; // rax
  void *v12; // rcx
  KeyboardHosting::TabTipAdapter *v13; // r15
  const WCHAR *v14; // rsi
  unsigned __int64 v15; // rdi
  unsigned __int64 v16; // rbx
  unsigned int v17; // eax
  UINT32 v18; // edx
  HRESULT v19; // eax
  HSTRING v20; // rsi
  const WCHAR *v21; // rbx
  unsigned int v22; // eax
  UINT32 v23; // edx
  HRESULT v24; // eax
  int v25; // eax
  char v26[8]; // [rsp+20h] [rbp-69h] BYREF
  unsigned int v27[4]; // [rsp+28h] [rbp-61h] BYREF
  WCHAR *v28; // [rsp+38h] [rbp-51h] BYREF
  PCWSTR sourceString[2]; // [rsp+40h] [rbp-49h] BYREF
  __int128 v30; // [rsp+50h] [rbp-39h]
  HSTRING_HEADER v31; // [rsp+60h] [rbp-29h] BYREF
  HSTRING v32; // [rsp+78h] [rbp-11h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+80h] [rbp-9h] BYREF
  HSTRING string; // [rsp+98h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  v27[0] = a2;
  v28 = a3;
  v26[0] = a4;
  TouchKeyboardExperienceTelemetryLogger::UpdateRunningAnimation<unsigned int &,unsigned short const * &,bool &>(
    (int *)v27,
    (const WCHAR **)&v28,
    v26);
  *(_OWORD *)sourceString = 0LL;
  v30 = 0LL;
  v8 = std::_WChar_traits<wchar_t>::length((__int64)L"ShellRunningAnimation_");
  std::wstring::_Construct<1,unsigned short const *>((char **)sourceString, v9, v8);
  v10 = std::_WChar_traits<wchar_t>::length((__int64)a3);
  std::wstring::append(sourceString, a3, v10);
  v11 = std::_WChar_traits<wchar_t>::length((__int64)L"_");
  std::wstring::append(sourceString, v12, v11);
  std::_Integral_to_string<unsigned short,unsigned int>((__int64)&v31, a2);
  std::wstring::append(sourceString, &v31);
  std::wstring::_Tidy_deallocate((__int64)&v31);
  v13 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 72);
  v14 = L"1";
  if ( !a4 )
  {
    v14 = L"0";
  }
  string = 0LL;
  v15 = -1LL;
  v16 = -1LL;
  do
  {
    ++v16;
  }
  while ( v14[v16] );
  if ( v16 > 0xFFFFFFFF )
  {
LABEL_23:
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0x80070216LL);
    JUMPOUT(0x1800ED8E9LL);
  }
  v17 = Microsoft::WRL::Wrappers::HStringReference::AddOne(v16);
  v18 = v17 - 1;
  if ( (unsigned int)v16 < v17 )
  {
    v18 = v16;
  }
  v19 = WindowsCreateStringReference(v14, v18, &hstringHeader, &string);
  if ( v19 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v19);
  }
  v20 = string;
  v21 = (const WCHAR *)sourceString;
  if ( *((_QWORD *)&v30 + 1) > 7uLL )
  {
    v21 = sourceString[0];
  }
  v32 = 0LL;
  do
  {
    ++v15;
  }
  while ( v21[v15] );
  if ( v15 > 0xFFFFFFFF )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0x80070216LL);
    goto LABEL_23;
  }
  v22 = Microsoft::WRL::Wrappers::HStringReference::AddOne(v15);
  v23 = v22 - 1;
  if ( (unsigned int)v15 < v22 )
  {
    v23 = v15;
  }
  v24 = WindowsCreateStringReference(v21, v23, &v31, &v32);
  if ( v24 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v24);
  }
  v25 = KeyboardHosting::TabTipAdapter::SetShellPreference(v13, v32, v20);
  if ( v25 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      5822LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v25);
  }
  std::wstring::_Tidy_deallocate((__int64)sourceString);
}
