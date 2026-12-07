/*
 * XREFs of ?UpdateLinguisticDataAvailability@TouchKeyboardExperienceManager@@AEAAXXZ
 * Callers:
 *     ?PerformDelayedInitialization@TouchKeyboardExperienceManager@@UEAAJXZ
 *     wistd::__function::__func__lambda_881d65feb2be65a54f7a8ffb02cc23bd__void___cdecl(void)_::operator()
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z
 *     ?SetShellPreference@TabTipAdapter@KeyboardHosting@@QEAAJPEAUHSTRING__@@0@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=4
void __fastcall TouchKeyboardExperienceManager::UpdateLinguisticDataAvailability(TouchKeyboardExperienceManager *this)
{
  int PolicyInt; // eax
  KeyboardHosting::TabTipAdapter *v3; // rbx
  HRESULT v4; // eax
  HSTRING v5; // rdi
  HRESULT v6; // eax
  int v7; // eax
  HRESULT v8; // eax
  HSTRING v9; // rdi
  HRESULT v10; // eax
  int v11; // eax
  int v12; // [rsp+20h] [rbp-50h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+28h] [rbp-48h] BYREF
  HSTRING string; // [rsp+40h] [rbp-30h] BYREF
  HSTRING_HEADER v15; // [rsp+48h] [rbp-28h] BYREF
  HSTRING v16; // [rsp+60h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]

  v12 = 1;
  PolicyInt = PolicyManager_GetPolicyInt(
                (__int64)L"TextInput",
                (__int64)L"AllowLinguisticDataCollection",
                (__int64)&v12);
  if ( PolicyInt < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2321LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)PolicyInt);
  }
  v3 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 72);
  if ( v12 != 1 )
  {
    string = 0LL;
    v4 = WindowsCreateStringReference(L"0", 1u, &hstringHeader, &string);
    if ( v4 < 0 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v4);
    }
    else
    {
      v5 = string;
      v16 = 0LL;
      v6 = WindowsCreateStringReference(L"LinguisticDataCollectionEnabled", 0x1Fu, &v15, &v16);
      if ( v6 >= 0 )
      {
        v7 = KeyboardHosting::TabTipAdapter::SetShellPreference(v3, v16, v5);
        if ( v7 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            2327LL,
            (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
            (const char *)(unsigned int)v7);
        }
        return;
      }
    }
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v6);
    goto LABEL_16;
  }
  v16 = 0LL;
  v8 = WindowsCreateStringReference(L"1", 1u, &v15, &v16);
  if ( v8 < 0 )
  {
LABEL_16:
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v8);
    goto LABEL_17;
  }
  v9 = v16;
  string = 0LL;
  v10 = WindowsCreateStringReference(L"LinguisticDataCollectionEnabled", 0x1Fu, &hstringHeader, &string);
  if ( v10 < 0 )
  {
LABEL_17:
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v10);
    JUMPOUT(0x1800D597BLL);
  }
  v11 = KeyboardHosting::TabTipAdapter::SetShellPreference(v3, string, v9);
  if ( v11 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2331LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v11);
  }
}
