/*
 * XREFs of ?_OnListViewCreate@CAutoComplete@@IEAAXXZ
 * Callers:
 *     ?_DropDownWndProc@CAutoComplete@@IEAA_JI_K_J@Z
 * Callees:
 *     ??0ThreadErrorContext@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_59270880@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?_UpdateGrip@CAutoComplete@@IEAAXXZ
 *     ?_UpdateScrollbar@CAutoComplete@@IEAAXXZ
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z
 *     __security_check_cookie
 *     _lambda_88721af450b62835997854b93c8b5b59_::operator()
 *     DelayLoadCC
 *     SetWindowSubclass
 *     SHActivateContext
 *     SHDeactivateContext
 */

// Hidden C++ exception states: #wind=1
void __fastcall CAutoComplete::_OnListViewCreate(CAutoComplete *this)
{
  HINSTANCE hInstance; // rdi
  HWND hWndParent; // rsi
  HWND Window; // rdi
  LPARAM v5; // r9
  HWND v6; // rax
  __int64 v7; // rsi
  __int64 v8; // rdx
  HINSTANCE v9; // rdi
  HWND v10; // rsi
  int nHeight; // r14d
  HWND v12; // rdi
  HINSTANCE v13; // rdi
  HWND v14; // rsi
  int v15; // r14d
  HWND v16; // rdi
  int v17; // eax
  ULONG_PTR ulCookie; // [rsp+60h] [rbp-59h] BYREF
  int v19; // [rsp+6Ch] [rbp-4Dh]
  ULONG_PTR v20; // [rsp+70h] [rbp-49h] BYREF
  unsigned int v21[2]; // [rsp+78h] [rbp-41h] BYREF
  const char *v22; // [rsp+80h] [rbp-39h]
  const char *v23; // [rsp+88h] [rbp-31h]
  __int16 v24; // [rsp+90h] [rbp-29h]
  LPARAM lParam[2]; // [rsp+98h] [rbp-21h] BYREF
  __int128 v26; // [rsp+A8h] [rbp-11h]
  __int128 v27; // [rsp+B8h] [rbp-1h]
  __int64 v28; // [rsp+C8h] [rbp+Fh]
  _UNKNOWN *retaddr; // [rsp+118h] [rbp+5Fh]

  hInstance = g_hinst;
  hWndParent = (HWND)*((_QWORD *)this + 160);
  ulCookie = 0LL;
  if ( SHActivateContext(&ulCookie) )
  {
    if ( g_hActCtx != (HANDLE)-3LL )
    {
      DelayLoadCC();
    }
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
    {
      SendMessageW(Window, 0x1001u, 0LL, *((unsigned int *)this + 363));
    }
    if ( SetPropW(*((HWND *)this + 161), L"CAutoComplete_This", this) )
    {
      *((_QWORD *)this + 146) = SetWindowLongPtrW(*((HWND *)this + 161), -4, (LONG_PTR)CAutoComplete::s_ListViewWndProc);
    }
    v5 = 65640LL;
    if ( *((_QWORD *)this + 192) )
    {
      v6 = (HWND)SendMessageW(*((HWND *)this + 161), 0x104Eu, 0LL, 0LL);
      v7 = (__int64)v6;
      if ( v6 )
      {
        SetWindowPos(v6, HWND_MESSAGE|0x2LL, 0, 0, 0, 0, 0x13u);
      }
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_59270880>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_59270880>::GetImpl'::`2'::impl) )
      {
        v5 = 82024LL;
        if ( *((_DWORD *)this + 356) && v7 && *((_BYTE *)this + 1449) )
        {
          LOBYTE(v8) = 1;
          AllowDarkModeForWindowWithParentFallback(v7, v8);
          v5 = 82024LL;
        }
      }
      else
      {
        v5 = 82024LL;
      }
    }
    SendMessageW(*((HWND *)this + 161), 0x1036u, 0LL, v5);
    v26 = 0LL;
    v27 = 0LL;
    v28 = 0LL;
    lParam[0] = 3LL;
    lParam[1] = 30000LL;
    SendMessageW(*((HWND *)this + 161), 0x1061u, 0LL, (LPARAM)lParam);
    *((_QWORD *)this + 164) = 0LL;
    v9 = g_hinst;
    v10 = (HWND)*((_QWORD *)this + 160);
    nHeight = *((_DWORD *)this + 353);
    ulCookie = 0LL;
    if ( SHActivateContext(&ulCookie) )
    {
      if ( g_hActCtx != (HANDLE)-3LL )
      {
        DelayLoadCC();
      }
      v12 = CreateWindowExW(0, L"ScrollBar", 0LL, 0x40000005u, 0, 0, 20, nHeight, v10, 0LL, v9, 0LL);
      SHDeactivateContext(ulCookie);
    }
    else
    {
      v12 = 0LL;
    }
    *((_QWORD *)this + 162) = v12;
    v13 = g_hinst;
    v14 = (HWND)*((_QWORD *)this + 160);
    v15 = *((_DWORD *)this + 353);
    v20 = 0LL;
    if ( SHActivateContext(&v20) )
    {
      if ( g_hActCtx != (HANDLE)-3LL )
      {
        DelayLoadCC();
      }
      v16 = CreateWindowExW(0, L"ScrollBar", 0LL, 0x5000000Cu, 0, 0, 20, v15, v14, 0LL, v13, 0LL);
      SHDeactivateContext(v20);
    }
    else
    {
      v16 = 0LL;
    }
    *((_QWORD *)this + 163) = v16;
    if ( v16 )
    {
      SetWindowTheme(*((HWND *)this + 161), L"Explorer", 0LL);
      v20 = (ULONG_PTR)this;
      *(_QWORD *)v21 = retaddr;
      v22 = "shell\\shell32\\autocomp.cpp";
      v23 = "AutoComp_ScrollInit";
      v24 = 4301;
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::__private_IsEnabledPreCheck(
        `wil::Feature<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::GetImpl'::`2'::impl,
        3u);
      wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)&ulCookie);
      v17 = lambda_88721af450b62835997854b93c8b5b59_::operator()((__int64)&v20);
      if ( v17 < 0 )
      {
        wil::details::ReportFeatureError(
          (wil::details *)(unsigned int)v17,
          (__int64)&ulCookie,
          (struct wil::ThreadErrorContext *)0x9EA665,
          (__int64)v21);
      }
      if ( ulCookie )
      {
        *(_DWORD *)(ulCookie + 16) = v19;
      }
      SetWindowSubclass(*((HWND *)this + 163), CAutoComplete::s_GripperWndProc, 0LL, (DWORD_PTR)this);
      CAutoComplete::_UpdateGrip(this);
      CAutoComplete::_UpdateScrollbar(this);
    }
  }
}
