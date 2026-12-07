/*
 * XREFs of ?UpdateFullLayoutAvailability@TouchKeyboardExperienceManager@@AEAAXXZ
 * Callers:
 *     ?PerformDelayedInitialization@TouchKeyboardExperienceManager@@UEAAJXZ
 *     wistd::__function::__func__lambda_2d0401a0802d62c4237ed0fa9c7fea3c__void___cdecl(void)_::operator()
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetMdmPolicyValue@TextInputMdmPolicyHelper@KeyboardHosting@@SA?AW4MdmAvailabilityPolicy@2@PEBGW432@@Z
 *     ?IsCompatibilityKeyboardEnabled@TouchKeyboardExperienceManager@@AEBA_NXZ
 *     ?IsKeyboardFilterServiceRunning@TouchKeyboardExperienceManager@@AEBA_NXZ
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z
 *     ?SetShellPreference@TabTipAdapter@KeyboardHosting@@QEAAJPEAUHSTRING__@@0@Z
 *     __security_check_cookie
 *     IsUserAssignedAccessSingleApp
 */

// Hidden C++ exception states: #wind=4
void __fastcall TouchKeyboardExperienceManager::UpdateFullLayoutAvailability(TouchKeyboardExperienceManager *this)
{
  int MdmPolicyValue; // eax
  TouchKeyboardExperienceManager *v3; // rcx
  KeyboardHosting::TabTipAdapter *v4; // r14
  HRESULT v5; // eax
  HSTRING v6; // rsi
  HRESULT v7; // eax
  int v8; // eax
  KeyboardHosting::TabTipAdapter *v9; // rdi
  HRESULT v10; // eax
  HSTRING v11; // rbx
  HRESULT v12; // eax
  int v13; // eax
  KeyboardHosting::TabTipAdapter *v14; // r14
  HRESULT v15; // eax
  HSTRING v16; // rsi
  HRESULT v17; // eax
  int v18; // eax
  KeyboardHosting::TabTipAdapter *v19; // rdi
  HRESULT v20; // eax
  HSTRING v21; // rbx
  HRESULT v22; // eax
  int v23; // eax
  HSTRING_HEADER hstringHeader; // [rsp+20h] [rbp-50h] BYREF
  HSTRING string; // [rsp+38h] [rbp-38h] BYREF
  HSTRING_HEADER v26; // [rsp+40h] [rbp-30h] BYREF
  HSTRING v27; // [rsp+58h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  MdmPolicyValue = KeyboardHosting::TextInputMdmPolicyHelper::GetMdmPolicyValue((__int64)L"TouchKeyboardFullModeAvailability");
  if ( MdmPolicyValue == 2
    || !MdmPolicyValue
    && (IsUserAssignedAccessSingleApp((void *)0xFFFFFFFFFFFFFFFCLL)
     || TouchKeyboardExperienceManager::IsKeyboardFilterServiceRunning(v3))
    && !TouchKeyboardExperienceManager::IsCompatibilityKeyboardEnabled(v3) )
  {
    v14 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 72);
    v27 = 0LL;
    v15 = WindowsCreateStringReference(L"0", 1u, &v26, &v27);
    if ( v15 < 0 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v15);
    }
    v16 = v27;
    string = 0LL;
    v17 = WindowsCreateStringReference(L"KeyboardModeEnabled_full", 0x18u, &hstringHeader, &string);
    if ( v17 < 0 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v17);
    }
    v18 = KeyboardHosting::TabTipAdapter::SetShellPreference(v14, string, v16);
    if ( v18 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        2122LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
        (const char *)(unsigned int)v18);
    }
    v19 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 72);
    v27 = 0LL;
    v20 = WindowsCreateStringReference(L"0", 1u, &v26, &v27);
    if ( v20 < 0 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v20);
    }
    v21 = v27;
    string = 0LL;
    v22 = WindowsCreateStringReference(L"KeyboardModeEnabled_full106", 0x1Bu, &hstringHeader, &string);
    if ( v22 < 0 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v22);
    }
    v23 = KeyboardHosting::TabTipAdapter::SetShellPreference(v19, string, v21);
    if ( v23 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        2123LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
        (const char *)(unsigned int)v23);
    }
  }
  else
  {
    v4 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 72);
    string = 0LL;
    v5 = WindowsCreateStringReference(L"1", 1u, &hstringHeader, &string);
    if ( v5 < 0 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v5);
    }
    v6 = string;
    v27 = 0LL;
    v7 = WindowsCreateStringReference(L"KeyboardModeEnabled_full", 0x18u, &v26, &v27);
    if ( v7 < 0 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v7);
    }
    v8 = KeyboardHosting::TabTipAdapter::SetShellPreference(v4, v27, v6);
    if ( v8 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        2127LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
        (const char *)(unsigned int)v8);
    }
    v9 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 72);
    v27 = 0LL;
    v10 = WindowsCreateStringReference(L"1", 1u, &v26, &v27);
    if ( v10 < 0 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v10);
    }
    v11 = v27;
    string = 0LL;
    v12 = WindowsCreateStringReference(L"KeyboardModeEnabled_full106", 0x1Bu, &hstringHeader, &string);
    if ( v12 < 0 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v12);
    }
    v13 = KeyboardHosting::TabTipAdapter::SetShellPreference(v9, string, v11);
    if ( v13 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        2128LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
        (const char *)(unsigned int)v13);
    }
  }
}
