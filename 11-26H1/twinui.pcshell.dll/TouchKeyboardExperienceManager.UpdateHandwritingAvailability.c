/*
 * XREFs of ?UpdateHandwritingAvailability@TouchKeyboardExperienceManager@@AEAAXXZ
 * Callers:
 *     ?PerformDelayedInitialization@TouchKeyboardExperienceManager@@UEAAJXZ
 *     wistd::__function::__func__lambda_0160c1676dac5054a5ed0e512f7ab1af__void___cdecl(void)_::operator()
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetMdmPolicyValue@TextInputMdmPolicyHelper@KeyboardHosting@@SA?AW4MdmAvailabilityPolicy@2@PEBGW432@@Z
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z
 *     ?SetShellPreference@TabTipAdapter@KeyboardHosting@@QEAAJPEAUHSTRING__@@0@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=4
void __fastcall TouchKeyboardExperienceManager::UpdateHandwritingAvailability(TouchKeyboardExperienceManager *this)
{
  int MdmPolicyValue; // esi
  KeyboardHosting::TabTipAdapter *v3; // r14
  HRESULT v4; // eax
  HSTRING v5; // rbx
  HRESULT v6; // eax
  int v7; // eax
  KeyboardHosting::TabTipAdapter *v8; // rbx
  HRESULT v9; // eax
  HSTRING v10; // rdi
  HRESULT v11; // eax
  int v12; // eax
  HRESULT v13; // eax
  HSTRING v14; // rsi
  HRESULT v15; // eax
  int v16; // eax
  KeyboardHosting::TabTipAdapter *v17; // rdi
  HRESULT v18; // eax
  HSTRING v19; // rbx
  HRESULT v20; // eax
  int v21; // eax
  HSTRING_HEADER hstringHeader; // [rsp+20h] [rbp-50h] BYREF
  HSTRING string; // [rsp+38h] [rbp-38h] BYREF
  HSTRING_HEADER v24; // [rsp+40h] [rbp-30h] BYREF
  HSTRING v25; // [rsp+58h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  MdmPolicyValue = KeyboardHosting::TextInputMdmPolicyHelper::GetMdmPolicyValue((__int64)L"TouchKeyboardHandwritingModeAvailability");
  v3 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 72);
  string = 0LL;
  v4 = WindowsCreateStringReference(L"0", 1u, &hstringHeader, &string);
  if ( v4 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v4);
  }
  v5 = string;
  v25 = 0LL;
  v6 = WindowsCreateStringReference(L"KeyboardModeEnabled_handwritinglinenarrow", 0x29u, &v24, &v25);
  if ( v6 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v6);
  }
  v7 = KeyboardHosting::TabTipAdapter::SetShellPreference(v3, v25, v5);
  if ( v7 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2176LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v7);
  }
  v8 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 72);
  v25 = 0LL;
  if ( MdmPolicyValue == 2 )
  {
    v9 = WindowsCreateStringReference(L"0", 1u, &v24, &v25);
    if ( v9 < 0 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v9);
    }
    v10 = v25;
    string = 0LL;
    v11 = WindowsCreateStringReference(L"KeyboardModeEnabled_handwritingline", 0x23u, &hstringHeader, &string);
    if ( v11 < 0 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v11);
    }
    v12 = KeyboardHosting::TabTipAdapter::SetShellPreference(v8, string, v10);
    if ( v12 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        2181LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
        (const char *)(unsigned int)v12);
    }
  }
  else
  {
    v13 = WindowsCreateStringReference(L"1", 1u, &v24, &v25);
    if ( v13 < 0 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v13);
    }
    v14 = v25;
    string = 0LL;
    v15 = WindowsCreateStringReference(L"KeyboardModeEnabled_handwritingline", 0x23u, &hstringHeader, &string);
    if ( v15 < 0 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v15);
    }
    v16 = KeyboardHosting::TabTipAdapter::SetShellPreference(v8, string, v14);
    if ( v16 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        2185LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
        (const char *)(unsigned int)v16);
    }
    v17 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 72);
    v25 = 0LL;
    v18 = WindowsCreateStringReference(L"handwritingline", 0xFu, &v24, &v25);
    if ( v18 < 0 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v18);
    }
    v19 = v25;
    string = 0LL;
    v20 = WindowsCreateStringReference(L"DefaultPenKeyboardMode", 0x16u, &hstringHeader, &string);
    if ( v20 < 0 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v20);
    }
    v21 = KeyboardHosting::TabTipAdapter::SetShellPreference(v17, string, v19);
    if ( v21 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        2186LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
        (const char *)(unsigned int)v21);
    }
  }
}
