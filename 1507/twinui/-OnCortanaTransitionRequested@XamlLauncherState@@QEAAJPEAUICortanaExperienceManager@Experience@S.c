/*
 * XREFs of ?OnCortanaTransitionRequested@XamlLauncherState@@QEAAJPEAUICortanaExperienceManager@Experience@Shell@Internal@Windows@@PEAUIInspectable@@@Z @ 0x1803704E0
 * Callers:
 *     <none>
 * Callees:
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x18004DDF0 (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800749E8 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJPEBGI@Z @ 0x1802321A4 (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJPEBGI@Z.c)
 *     ??$OnCortanaTransitionRequested@AEBW4InternalState@XamlLauncherState@@AEAW412@@OneStartTelemetry@@SAXAEBW4InternalState@XamlLauncherState@@AEAW412@@Z @ 0x18036F1D0 (--$OnCortanaTransitionRequested@AEBW4InternalState@XamlLauncherState@@AEAW412@@OneStartTelemetry.c)
 *     ?ShowCortanaFromOpenStart@XamlLauncherState@@AEAAJPEAUHSTRING__@@@Z @ 0x180370B30 (-ShowCortanaFromOpenStart@XamlLauncherState@@AEAAJPEAUHSTRING__@@@Z.c)
 */

__int64 __fastcall XamlLauncherState::OnCortanaTransitionRequested(
        XamlLauncherState *this,
        struct Windows::Internal::Shell::Experience::ICortanaExperienceManager *a2,
        struct IInspectable *a3)
{
  int *v4; // rsi
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // rdx
  HRESULT v8; // eax
  __int64 v9; // rdx
  HSTRING string[2]; // [rsp+20h] [rbp-50h] BYREF
  __int128 v12; // [rsp+30h] [rbp-40h] BYREF
  char v13; // [rsp+40h] [rbp-30h]
  HSTRING_HEADER hstringHeader; // [rsp+48h] [rbp-28h] BYREF
  HSTRING v15; // [rsp+60h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]

  v4 = (int *)((char *)this + 56);
  LODWORD(string[0]) = *((_DWORD *)this + 14);
  string[1] = (HSTRING)this;
  v12 = *(_OWORD *)string;
  switch ( LODWORD(string[0]) )
  {
    case 1:
      *v4 = 18;
      goto LABEL_23;
    case 2:
      *v4 = 19;
      goto LABEL_23;
    case 3:
      *v4 = 20;
      goto LABEL_23;
    case 4:
      *v4 = 21;
      goto LABEL_23;
    case 5:
      v15 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(
        &hstringHeader,
        (PCWSTR)L"StartMode=AppTransition",
        0x18u,
        0x17u);
      v5 = XamlLauncherState::ShowCortanaFromOpenStart(this, v15);
      v6 = v5;
      if ( v5 < 0 )
      {
        v7 = 1766LL;
        goto LABEL_18;
      }
LABEL_23:
      v6 = 0;
      goto LABEL_24;
  }
  if ( LODWORD(string[0]) != 7 )
  {
    if ( LODWORD(string[0]) == 12 )
    {
      v15 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(
        &hstringHeader,
        (PCWSTR)L"StartMode=AppTransition",
        0x18u,
        0x17u);
      string[0] = v15;
      v5 = Microsoft::WRL::Wrappers::HString::Set((HSTRING *)this + 118, string);
      v6 = v5;
      if ( v5 < 0 )
      {
        v7 = 1776LL;
LABEL_18:
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)v7,
          (__int64)"shell\\twinui\\launcher\\valance\\lib\\xamllauncherstate.cpp",
          (const char *)(unsigned int)v5);
        goto LABEL_24;
      }
    }
    goto LABEL_23;
  }
  string[0] = 0LL;
  v8 = Microsoft::WRL::Wrappers::HString::Set(string, (const WCHAR *)L"StartMode=AppTransition", 0x17u);
  v6 = v8;
  if ( v8 >= 0 )
  {
    v8 = (*(__int64 (__fastcall **)(_QWORD, HSTRING, __int64))(**((_QWORD **)this + 10) + 56LL))(
           *((_QWORD *)this + 10),
           string[0],
           1LL);
    v6 = v8;
    if ( v8 >= 0 )
    {
      WindowsDeleteString(string[0]);
      goto LABEL_23;
    }
    v9 = 1760LL;
  }
  else
  {
    v9 = 1759LL;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v9,
    (__int64)"shell\\twinui\\launcher\\valance\\lib\\xamllauncherstate.cpp",
    (const char *)(unsigned int)v8);
  WindowsDeleteString(string[0]);
LABEL_24:
  v13 = 0;
  OneStartTelemetry::OnCortanaTransitionRequested<enum XamlLauncherState::InternalState const &,enum XamlLauncherState::InternalState &>(
    (int *)&v12,
    v4);
  return v6;
}
