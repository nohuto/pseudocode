/*
 * XREFs of ?UpdateOobeRunningState@TouchKeyboardExperienceManager@@AEAAXXZ
 * Callers:
 *     ?OobeCompletedCallback@TouchKeyboardExperienceManager@@CAXPEAX@Z
 *     ?PerformDelayedInitialization@TouchKeyboardExperienceManager@@UEAAJXZ
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?AddOne@HStringReference@Wrappers@WRL@Microsoft@@CAII@Z
 *     ?IsAnyOOBE@@YA_NXZ
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z
 *     ?SetShellPreference@TabTipAdapter@KeyboardHosting@@QEAAJPEAUHSTRING__@@0@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=4
void __fastcall TouchKeyboardExperienceManager::UpdateOobeRunningState(TouchKeyboardExperienceManager *this)
{
  const WCHAR *v2; // rsi
  const WCHAR *v3; // r14
  KeyboardHosting::TabTipAdapter *v4; // r12
  unsigned __int64 v5; // rbx
  unsigned __int64 v6; // rdi
  unsigned int v7; // eax
  UINT32 v8; // edx
  HRESULT v9; // eax
  HSTRING v10; // rdi
  HRESULT v11; // eax
  int v12; // eax
  wil::details::in1diag3 *v13; // rcx
  KeyboardHosting::TabTipAdapter *v14; // r14
  unsigned __int64 v15; // rdi
  unsigned int v16; // eax
  UINT32 v17; // edx
  HRESULT v18; // eax
  HSTRING v19; // rdi
  HRESULT v20; // eax
  int v21; // eax
  KeyboardHosting::TabTipAdapter *v22; // rdi
  unsigned int v23; // eax
  UINT32 v24; // edx
  HRESULT v25; // eax
  HSTRING v26; // rbx
  HRESULT v27; // eax
  int v28; // eax
  HSTRING_HEADER hstringHeader; // [rsp+20h] [rbp-50h] BYREF
  HSTRING string; // [rsp+38h] [rbp-38h] BYREF
  HSTRING_HEADER v31; // [rsp+40h] [rbp-30h] BYREF
  HSTRING v32; // [rsp+58h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  v2 = L"1";
  v3 = L"0";
  if ( !IsAnyOOBE() )
  {
    v3 = L"1";
  }
  v4 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 72);
  string = 0LL;
  v5 = -1LL;
  v6 = -1LL;
  do
  {
    ++v6;
  }
  while ( v3[v6] );
  if ( v6 <= 0xFFFFFFFF )
  {
    v7 = Microsoft::WRL::Wrappers::HStringReference::AddOne(v6);
    v8 = v7 - 1;
    if ( (unsigned int)v6 < v7 )
    {
      v8 = v6;
    }
    v9 = WindowsCreateStringReference(v3, v8, &hstringHeader, &string);
    if ( v9 < 0 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v9);
    }
    else
    {
      v10 = string;
      v32 = 0LL;
      v11 = WindowsCreateStringReference(L"IsOobeCompleted", 0xFu, &v31, &v32);
      if ( v11 >= 0 )
      {
        v12 = KeyboardHosting::TabTipAdapter::SetShellPreference(v4, v32, v10);
        v13 = retaddr;
        v4 = (KeyboardHosting::TabTipAdapter *)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp";
        if ( v12 >= 0 )
        {
          goto LABEL_11;
        }
        goto LABEL_34;
      }
    }
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v11);
LABEL_38:
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v18);
    goto LABEL_39;
  }
  Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0x80070216LL);
LABEL_34:
  wil::details::in1diag3::_Log_Hr(v13, 2620LL, (__int64)v4, (const char *)(unsigned int)v12);
LABEL_11:
  if ( !IsAnyOOBE() )
  {
    v2 = L"0";
  }
  v14 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 72);
  v32 = 0LL;
  v15 = -1LL;
  do
  {
    ++v15;
  }
  while ( v2[v15] );
  if ( v15 > 0xFFFFFFFF )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0x80070216LL);
    __debugbreak();
  }
  v16 = Microsoft::WRL::Wrappers::HStringReference::AddOne(v15);
  v17 = v16 - 1;
  if ( (unsigned int)v15 < v16 )
  {
    v17 = v15;
  }
  v18 = WindowsCreateStringReference(v2, v17, &v31, &v32);
  if ( v18 < 0 )
  {
    goto LABEL_38;
  }
  v19 = v32;
  string = 0LL;
  v20 = WindowsCreateStringReference(L"ToolBar\\AlwaysShow", 0x12u, &hstringHeader, &string);
  if ( v20 < 0 )
  {
LABEL_39:
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v20);
LABEL_40:
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v25);
    goto LABEL_41;
  }
  v21 = KeyboardHosting::TabTipAdapter::SetShellPreference(v14, string, v19);
  if ( v21 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(retaddr, 2624LL, (__int64)v4, (const char *)(unsigned int)v21);
  }
  v22 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 72);
  v32 = 0LL;
  do
  {
    ++v5;
  }
  while ( v2[v5] );
  if ( v5 > 0xFFFFFFFF )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0x80070216LL);
    __debugbreak();
  }
  v23 = Microsoft::WRL::Wrappers::HStringReference::AddOne(v5);
  v24 = v23 - 1;
  if ( (unsigned int)v5 < v23 )
  {
    v24 = v5;
  }
  v25 = WindowsCreateStringReference(v2, v24, &v31, &v32);
  if ( v25 < 0 )
  {
    goto LABEL_40;
  }
  v26 = v32;
  string = 0LL;
  v27 = WindowsCreateStringReference(L"ToolBar\\MinifiedMode", 0x14u, &hstringHeader, &string);
  if ( v27 < 0 )
  {
LABEL_41:
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v27);
    JUMPOUT(0x1800D6521LL);
  }
  v28 = KeyboardHosting::TabTipAdapter::SetShellPreference(v22, string, v26);
  if ( v28 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(retaddr, 2625LL, (__int64)v4, (const char *)(unsigned int)v28);
  }
}
