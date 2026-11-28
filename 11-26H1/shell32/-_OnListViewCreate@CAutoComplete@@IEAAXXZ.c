/*
 * XREFs of ?_OnListViewCreate@CAutoComplete@@IEAAXXZ @ 0x1800BF268
 * Callers:
 *     ?_DropDownWndProc@CAutoComplete@@IEAA_JI_K_J@Z @ 0x1800C226C (-_DropDownWndProc@CAutoComplete@@IEAA_JI_K_J@Z.c)
 * Callees:
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18001D5C4 (-__private_IsEnabledPreCheck@-$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@d.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x18004CBB8 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x18004CCE0 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     SetWindowSubclass @ 0x1800BD81C (SetWindowSubclass.c)
 *     ?_UpdateScrollbar@CAutoComplete@@IEAAXXZ @ 0x1800BF6C4 (-_UpdateScrollbar@CAutoComplete@@IEAAXXZ.c)
 *     ?_UpdateGrip@CAutoComplete@@IEAAXXZ @ 0x1800C2B6C (-_UpdateGrip@CAutoComplete@@IEAAXXZ.c)
 *     SHActivateContext @ 0x1800C2F1C (SHActivateContext.c)
 *     SHDeactivateContext @ 0x1800C2F8C (SHDeactivateContext.c)
 *     DelayLoadCC @ 0x1800C4A84 (DelayLoadCC.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_59270880@@@details@wil@@QEAA_NXZ @ 0x18031724C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_59270880@@@details@wil@@QEAA_NXZ.c)
 *     _lambda_88721af450b62835997854b93c8b5b59_::operator() @ 0x180466C80 (_lambda_88721af450b62835997854b93c8b5b59_--operator().c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CAutoComplete::_OnListViewCreate(CAutoComplete *this)
{
  HINSTANCE hInstance; // rdi
  HWND hWndParent; // rsi
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  HWND Window; // rdi
  LPARAM v8; // r9
  HWND v9; // rax
  HWND v10; // rsi
  __int64 v11; // rdx
  __int64 v12; // r8
  HINSTANCE v13; // rdi
  HWND v14; // rsi
  int nHeight; // r14d
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  HWND v19; // rdi
  HINSTANCE v20; // rdi
  HWND v21; // rsi
  int v22; // r14d
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // r8
  HWND v26; // rdi
  bool v27; // dl
  int v28; // eax
  ULONG_PTR ulCookie; // [rsp+60h] [rbp-59h] BYREF
  int v30; // [rsp+6Ch] [rbp-4Dh]
  ULONG_PTR v31; // [rsp+70h] [rbp-49h] BYREF
  unsigned int v32[2]; // [rsp+78h] [rbp-41h] BYREF
  const char *v33; // [rsp+80h] [rbp-39h]
  const char *v34; // [rsp+88h] [rbp-31h]
  __int16 v35; // [rsp+90h] [rbp-29h]
  LPARAM lParam[2]; // [rsp+98h] [rbp-21h] BYREF
  __int128 v37; // [rsp+A8h] [rbp-11h]
  __int128 v38; // [rsp+B8h] [rbp-1h]
  __int64 v39; // [rsp+C8h] [rbp+Fh]
  _UNKNOWN *retaddr; // [rsp+118h] [rbp+5Fh]

  hInstance = g_hinst;
  hWndParent = (HWND)*((_QWORD *)this + 160);
  ulCookie = 0LL;
  if ( (unsigned int)SHActivateContext(&ulCookie) )
  {
    if ( g_hActCtx != (HANDLE)-3LL )
      DelayLoadCC(v5, v4, v6);
    Window = CreateWindowExW(
               0,
               L"SysListView32",
               L"Internet Explorer",
               0x54005405u,
               0,
               0,
               30000,
               30000,
               hWndParent,
               0LL,
               hInstance,
               0LL);
    SHDeactivateContext(ulCookie);
  }
  else
  {
    Window = 0LL;
  }
  *((_QWORD *)this + 161) = Window;
  if ( Window )
  {
    if ( *((_BYTE *)this + 1449) )
      SendMessageW(Window, 0x1001u, 0LL, *((unsigned int *)this + 363));
    if ( SetPropW(*((HWND *)this + 161), L"CAutoComplete_This", this) )
      *((_QWORD *)this + 146) = SetWindowLongPtrW(*((HWND *)this + 161), -4, (LONG_PTR)CAutoComplete::s_ListViewWndProc);
    v8 = 65640LL;
    if ( *((_QWORD *)this + 192) )
    {
      v9 = (HWND)SendMessageW(*((HWND *)this + 161), 0x104Eu, 0LL, 0LL);
      v10 = v9;
      if ( v9 )
        SetWindowPos(v9, HWND_MESSAGE|0x2LL, 0, 0, 0, 0, 0x13u);
      if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_59270880>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_59270880>::GetImpl'::`2'::impl) )
      {
        v8 = 82024LL;
        if ( *((_DWORD *)this + 356) && v10 && *((_BYTE *)this + 1449) )
        {
          LOBYTE(v11) = 1;
          AllowDarkModeForWindowWithParentFallback(v10, v11, v12, 82024LL);
          v8 = 82024LL;
        }
      }
      else
      {
        v8 = 82024LL;
      }
    }
    SendMessageW(*((HWND *)this + 161), 0x1036u, 0LL, v8);
    v37 = 0LL;
    v38 = 0LL;
    v39 = 0LL;
    lParam[0] = 3LL;
    lParam[1] = 30000LL;
    SendMessageW(*((HWND *)this + 161), 0x1061u, 0LL, (LPARAM)lParam);
    *((_QWORD *)this + 164) = 0LL;
    v13 = g_hinst;
    v14 = (HWND)*((_QWORD *)this + 160);
    nHeight = *((_DWORD *)this + 353);
    ulCookie = 0LL;
    if ( (unsigned int)SHActivateContext(&ulCookie) )
    {
      if ( g_hActCtx != (HANDLE)-3LL )
        DelayLoadCC(v17, v16, v18);
      v19 = CreateWindowExW(0, L"ScrollBar", 0LL, 0x40000005u, 0, 0, 20, nHeight, v14, 0LL, v13, 0LL);
      SHDeactivateContext(ulCookie);
    }
    else
    {
      v19 = 0LL;
    }
    *((_QWORD *)this + 162) = v19;
    v20 = g_hinst;
    v21 = (HWND)*((_QWORD *)this + 160);
    v22 = *((_DWORD *)this + 353);
    v31 = 0LL;
    if ( (unsigned int)SHActivateContext(&v31) )
    {
      if ( g_hActCtx != (HANDLE)-3LL )
        DelayLoadCC(v24, v23, v25);
      v26 = CreateWindowExW(0, L"ScrollBar", 0LL, 0x5000000Cu, 0, 0, 20, v22, v21, 0LL, v20, 0LL);
      SHDeactivateContext(v31);
    }
    else
    {
      v26 = 0LL;
    }
    *((_QWORD *)this + 163) = v26;
    if ( v26 )
    {
      SetWindowTheme(*((HWND *)this + 161), L"Explorer", 0LL);
      v31 = (ULONG_PTR)this;
      *(_QWORD *)v32 = retaddr;
      v33 = "shell\\shell32\\autocomp.cpp";
      v34 = "AutoComp_ScrollInit";
      v35 = 4301;
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::__private_IsEnabledPreCheck(
        (__int64)&`wil::Feature<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::GetImpl'::`2'::impl,
        3u);
      wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)&ulCookie, v27);
      v28 = lambda_88721af450b62835997854b93c8b5b59_::operator()(&v31);
      if ( v28 < 0 )
        wil::details::ReportFeatureError(
          (wil::details *)(unsigned int)v28,
          (__int64)&ulCookie,
          (struct wil::ThreadErrorContext *)0x9EA665,
          (__int64)v32);
      if ( ulCookie )
        *(_DWORD *)(ulCookie + 16) = v30;
      SetWindowSubclass(*((HWND *)this + 163), CAutoComplete::s_GripperWndProc, 0LL, (DWORD_PTR)this);
      CAutoComplete::_UpdateGrip(this);
      CAutoComplete::_UpdateScrollbar(this);
    }
  }
}
