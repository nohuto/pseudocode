/*
 * XREFs of ?UpdateNarrowLayoutAvailability@TouchKeyboardExperienceManager@@AEAAXXZ
 * Callers:
 *     ?PerformDelayedInitialization@TouchKeyboardExperienceManager@@UEAAJXZ
 *     wistd::__function::__func__lambda_1c1d9d604a06d58e211af7dfd46b8574__void___cdecl(void)_::operator()
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetMdmPolicyValue@TextInputMdmPolicyHelper@KeyboardHosting@@SA?AW4MdmAvailabilityPolicy@2@PEBGW432@@Z
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z
 *     ?SetShellPreference@TabTipAdapter@KeyboardHosting@@QEAAJPEAUHSTRING__@@0@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=4
void __fastcall TouchKeyboardExperienceManager::UpdateNarrowLayoutAvailability(TouchKeyboardExperienceManager *this)
{
  int MdmPolicyValue; // eax
  KeyboardHosting::TabTipAdapter *v3; // rdi
  HRESULT v4; // eax
  HSTRING v5; // r12
  HRESULT v6; // eax
  int v7; // eax
  KeyboardHosting::TabTipAdapter *v8; // r12
  HRESULT v9; // eax
  HSTRING v10; // r13
  HRESULT v11; // eax
  int v12; // eax
  KeyboardHosting::TabTipAdapter *v13; // r14
  HRESULT v14; // eax
  HSTRING v15; // rsi
  HRESULT v16; // eax
  int v17; // eax
  HRESULT v18; // eax
  HSTRING v19; // r12
  HRESULT v20; // eax
  int v21; // eax
  KeyboardHosting::TabTipAdapter *v22; // r12
  HRESULT v23; // eax
  HSTRING v24; // r13
  HRESULT v25; // eax
  int v26; // eax
  KeyboardHosting::TabTipAdapter *v27; // r14
  HRESULT v28; // eax
  HSTRING v29; // rsi
  HRESULT v30; // eax
  int v31; // eax
  HSTRING_HEADER hstringHeader; // [rsp+20h] [rbp-50h] BYREF
  HSTRING string; // [rsp+38h] [rbp-38h] BYREF
  HSTRING_HEADER v34; // [rsp+40h] [rbp-30h] BYREF
  HSTRING v35; // [rsp+58h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  MdmPolicyValue = KeyboardHosting::TextInputMdmPolicyHelper::GetMdmPolicyValue((__int64)L"TouchKeyboardNarrowModeAvailability");
  v3 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 72);
  if ( MdmPolicyValue == 2 )
  {
    string = 0LL;
    v4 = WindowsCreateStringReference(L"0", 1u, &hstringHeader, &string);
    if ( v4 < 0 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v4);
    }
    v5 = string;
    v35 = 0LL;
    v6 = WindowsCreateStringReference(L"KeyboardModeEnabled_narrow", 0x1Au, &v34, &v35);
    if ( v6 < 0 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v6);
    }
    v7 = KeyboardHosting::TabTipAdapter::SetShellPreference(v3, v35, v5);
    if ( v7 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        2158LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
        (const char *)(unsigned int)v7);
    }
    v8 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 72);
    v35 = 0LL;
    v9 = WindowsCreateStringReference(L"0", 1u, &v34, &v35);
    if ( v9 < 0 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v9);
    }
    v10 = v35;
    string = 0LL;
    v11 = WindowsCreateStringReference(L"KeyboardModeEnabled_narrow12key", 0x1Fu, &hstringHeader, &string);
    if ( v11 < 0 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v11);
    }
    v12 = KeyboardHosting::TabTipAdapter::SetShellPreference(v8, string, v10);
    if ( v12 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        2159LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
        (const char *)(unsigned int)v12);
    }
    v13 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 72);
    v35 = 0LL;
    v14 = WindowsCreateStringReference(L"0", 1u, &v34, &v35);
    if ( v14 < 0 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v14);
    }
    v15 = v35;
    string = 0LL;
    v16 = WindowsCreateStringReference(L"KeyboardModeEnabled_stroke", 0x1Au, &hstringHeader, &string);
    if ( v16 < 0 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v16);
    }
    v17 = KeyboardHosting::TabTipAdapter::SetShellPreference(v13, string, v15);
    if ( v17 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        2160LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
        (const char *)(unsigned int)v17);
    }
  }
  else
  {
    v35 = 0LL;
    v18 = WindowsCreateStringReference(L"1", 1u, &v34, &v35);
    if ( v18 < 0 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v18);
    }
    v19 = v35;
    string = 0LL;
    v20 = WindowsCreateStringReference(L"KeyboardModeEnabled_narrow", 0x1Au, &hstringHeader, &string);
    if ( v20 < 0 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v20);
    }
    v21 = KeyboardHosting::TabTipAdapter::SetShellPreference(v3, string, v19);
    if ( v21 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        2164LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
        (const char *)(unsigned int)v21);
    }
    v22 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 72);
    v35 = 0LL;
    v23 = WindowsCreateStringReference(L"1", 1u, &v34, &v35);
    if ( v23 < 0 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v23);
    }
    v24 = v35;
    string = 0LL;
    v25 = WindowsCreateStringReference(L"KeyboardModeEnabled_narrow12key", 0x1Fu, &hstringHeader, &string);
    if ( v25 < 0 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v25);
    }
    v26 = KeyboardHosting::TabTipAdapter::SetShellPreference(v22, string, v24);
    if ( v26 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        2165LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
        (const char *)(unsigned int)v26);
    }
    v27 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 72);
    v35 = 0LL;
    v28 = WindowsCreateStringReference(L"1", 1u, &v34, &v35);
    if ( v28 < 0 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v28);
    }
    v29 = v35;
    string = 0LL;
    v30 = WindowsCreateStringReference(L"KeyboardModeEnabled_stroke", 0x1Au, &hstringHeader, &string);
    if ( v30 < 0 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v30);
    }
    v31 = KeyboardHosting::TabTipAdapter::SetShellPreference(v27, string, v29);
    if ( v31 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        2166LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
        (const char *)(unsigned int)v31);
    }
  }
}
