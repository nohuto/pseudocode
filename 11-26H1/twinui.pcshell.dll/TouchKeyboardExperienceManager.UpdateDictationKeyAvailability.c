/*
 * XREFs of ?UpdateDictationKeyAvailability@TouchKeyboardExperienceManager@@AEAAXXZ
 * Callers:
 *     ?UpdateDictationAvailability@TouchKeyboardExperienceManager@@AEAAXXZ
 *     wistd::__function::__func__lambda_b1438445f7414afdc94808c175150de5__void___cdecl(void)_::operator()
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?AddOne@HStringReference@Wrappers@WRL@Microsoft@@CAII@Z
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z
 *     ?SetShellPreference@TabTipAdapter@KeyboardHosting@@QEAAJPEAUHSTRING__@@0@Z
 *     ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@H@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=3
void __fastcall TouchKeyboardExperienceManager::UpdateDictationKeyAvailability(TouchKeyboardExperienceManager *this)
{
  int PolicyInt; // eax
  signed int v3; // edx
  KeyboardHosting::TabTipAdapter *v4; // rsi
  const WCHAR *v5; // rdi
  unsigned __int64 v6; // rbx
  unsigned int v7; // eax
  UINT32 v8; // edx
  HRESULT v9; // eax
  HSTRING v10; // rbx
  HRESULT v11; // eax
  int v12; // eax
  const char *v13; // r9
  signed int v14; // [rsp+20h] [rbp-78h] BYREF
  PCWSTR sourceString[4]; // [rsp+28h] [rbp-70h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+48h] [rbp-50h] BYREF
  HSTRING string; // [rsp+60h] [rbp-38h] BYREF
  HSTRING_HEADER v18; // [rsp+68h] [rbp-30h] BYREF
  HSTRING v19; // [rsp+80h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v14 = 0;
  PolicyInt = PolicyManager_GetPolicyInt(
                (__int64)L"TextInput",
                (__int64)L"TouchKeyboardDictationButtonAvailability",
                (__int64)&v14);
  v3 = 0;
  if ( PolicyInt >= 0 )
  {
    v3 = v14;
  }
  try
  {
    std::to_wstring((__int64)sourceString, v3);
    v4 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 72);
    v5 = (const WCHAR *)sourceString;
    if ( sourceString[3] > (PCWSTR)7 )
    {
      v5 = sourceString[0];
    }
    string = 0LL;
    v6 = -1LL;
    do
    {
      ++v6;
    }
    while ( v5[v6] );
    if ( v6 > 0xFFFFFFFF )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0x80070216LL);
    }
    else
    {
      v7 = Microsoft::WRL::Wrappers::HStringReference::AddOne(v6);
      v8 = v7 - 1;
      if ( (unsigned int)v6 < v7 )
      {
        v8 = v6;
      }
      v9 = WindowsCreateStringReference(v5, v8, &hstringHeader, &string);
      if ( v9 < 0 )
      {
        Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v9);
      }
      v10 = string;
      v19 = 0LL;
      v11 = WindowsCreateStringReference(L"TouchKeyboardDictationButtonAvailability", 0x28u, &v18, &v19);
      if ( v11 < 0 )
      {
        Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v11);
      }
      v12 = KeyboardHosting::TabTipAdapter::SetShellPreference(v4, v19, v10);
      if ( v12 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          2281LL,
          (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
          (const char *)(unsigned int)v12);
      }
      std::wstring::_Tidy_deallocate((__int64)sourceString);
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x8EB,
      (unsigned int)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      v13);
  }
}
