/*
 * XREFs of ?OnRudeWindowStateChange@TouchKeyboardExperienceManager@@UEAAJPEAUIImmersiveMonitor@@W4RudeWindowStateChangeFlags@@PEAUHWND__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?AddOne@HStringReference@Wrappers@WRL@Microsoft@@CAII@Z
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z
 *     ?SetShellPreference@TabTipAdapter@KeyboardHosting@@QEAAJPEAUHSTRING__@@0@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall TouchKeyboardExperienceManager::OnRudeWindowStateChange(__int64 a1, __int64 a2, char a3)
{
  KeyboardHosting::TabTipAdapter *v3; // rsi
  const WCHAR *v4; // rdi
  unsigned __int64 v5; // rbx
  unsigned int v6; // eax
  UINT32 v7; // edx
  HRESULT v8; // eax
  HSTRING v9; // rbx
  HRESULT v10; // eax
  int v11; // eax
  wil::details::in1diag3 *v12; // rcx
  HSTRING_HEADER hstringHeader; // [rsp+20h] [rbp-58h] BYREF
  HSTRING string; // [rsp+38h] [rbp-40h] BYREF
  HSTRING_HEADER v16; // [rsp+40h] [rbp-38h] BYREF
  HSTRING v17; // [rsp+58h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v3 = *(KeyboardHosting::TabTipAdapter **)(a1 + 408);
  if ( v3 )
  {
    v4 = L"1";
    if ( (a3 & 1) == 0 )
    {
      v4 = L"0";
    }
    string = 0LL;
    v5 = -1LL;
    do
    {
      ++v5;
    }
    while ( v4[v5] );
    if ( v5 <= 0xFFFFFFFF )
    {
      v6 = Microsoft::WRL::Wrappers::HStringReference::AddOne(v5);
      v7 = v6 - 1;
      if ( (unsigned int)v5 < v6 )
      {
        v7 = v5;
      }
      v8 = WindowsCreateStringReference(v4, v7, &hstringHeader, &string);
      if ( v8 < 0 )
      {
        Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v8);
      }
      else
      {
        v9 = string;
        v17 = 0LL;
        v10 = WindowsCreateStringReference(L"FullScreenMode", 0xEu, &v16, &v17);
        if ( v10 >= 0 )
        {
          v11 = KeyboardHosting::TabTipAdapter::SetShellPreference(v3, v17, v9);
          v12 = retaddr;
          if ( v11 >= 0 )
          {
            return 0LL;
          }
LABEL_14:
          wil::details::in1diag3::_Log_Hr(
            v12,
            5106LL,
            (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
            (const char *)(unsigned int)v11);
          return 0LL;
        }
      }
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v10);
      JUMPOUT(0x1800D6669LL);
    }
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0x80070216LL);
    goto LABEL_14;
  }
  return 0LL;
}
