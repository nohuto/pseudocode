/*
 * XREFs of ?InitRunDlg@CRunDlg@@AEAAXPEAUHWND__@@@Z @ 0x180312B88
 * Callers:
 *     ?RunDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x180212F60 (-RunDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180017474 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     SetWindowSubclass @ 0x1800BD81C (SetWindowSubclass.c)
 *     EnumMRUListW @ 0x18016FB38 (EnumMRUListW.c)
 *     FreeMRUList @ 0x1801DF554 (FreeMRUList.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ?ExchangeWindowPos@@YAXPEAUHWND__@@0@Z @ 0x180310BBC (-ExchangeWindowPos@@YAXPEAUHWND__@@0@Z.c)
 *     ?InitThemeData@CRunDlg@@AEAAXPEAUHWND__@@@Z @ 0x18031315C (-InitThemeData@CRunDlg@@AEAAXPEAUHWND__@@@Z.c)
 *     ?OpenRunDlgMRU@@YAPEAXXZ @ 0x180314628 (-OpenRunDlgMRU@@YAPEAXXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_57437827@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1803170BC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_57437827@@@details@wil@@QEAA_NW4R.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_57437827@@@details@wil@@QEAA_NXZ @ 0x180317120 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_57437827@@@details@wil@@QEAA_NXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_59270880@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1803171E8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_59270880@@@details@wil@@QEAA_NW4R.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_59270880@@@details@wil@@QEAA_NXZ @ 0x18031724C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_59270880@@@details@wil@@QEAA_NXZ.c)
 *     EnableOKButtonFromID @ 0x18053AB24 (EnableOKButtonFromID.c)
 *     LoadIconMetric @ 0x18057B634 (LoadIconMetric.c)
 */

void __fastcall CRunDlg::InitRunDlg(CRunDlg *this, HWND a2)
{
  __int64 v4; // rcx
  __int64 v5; // rdx
  HINSTANCE v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  const WCHAR *v9; // rdx
  const WCHAR *v10; // r8
  WPARAM v11; // rbx
  HWND DlgItem; // rax
  HICON v13; // rbx
  HWND v14; // rax
  HWND v15; // rbx
  HWND v16; // rax
  HWND v17; // rax
  HWND v18; // rax
  HWND v19; // r15
  void *v20; // rax
  __int64 v21; // r14
  signed int v22; // ebx
  int v23; // r12d
  PWSTR v24; // rax
  HWND v25; // rax
  HANDLE Thread; // rbx
  HWND v27; // rax
  HWND v28; // rbx
  int v29; // eax
  HWND v30; // rax
  HWND Window; // rbx
  HICON phico; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD v33[3]; // [rsp+38h] [rbp-C8h] BYREF
  tagCOMBOBOXINFO pcbi; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR pszStart[264]; // [rsp+90h] [rbp-70h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2D8h] [rbp+1D8h]

  SetWindowLongPtrW(a2, 16, (LONG_PTR)this);
  CRunDlg::InitThemeData(this, a2);
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_59270880>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_59270880>::GetImpl'::`2'::impl) )
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_59270880>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_59270880>::GetImpl'::`2'::impl);
    v4 = *((_QWORD *)this + 2);
    LODWORD(phico) = *((_DWORD *)this + 22) | 0xFF000000;
    v33[1] = &phico;
    v33[0] = 35LL;
    v33[2] = 4LL;
    SetWindowCompositionAttribute(v4, v33);
  }
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_59270880>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_59270880>::GetImpl'::`2'::impl)
    && __CFSHR__(*((_DWORD *)this + 16), 5) )
  {
    LOBYTE(v5) = 1;
    AllowDarkModeForWindowWithParentFallback(a2, v5, v7, v8);
  }
  v9 = (const WCHAR *)*((_QWORD *)this + 5);
  if ( v9 )
    SetWindowTextW(a2, v9);
  v10 = (const WCHAR *)*((_QWORD *)this + 6);
  if ( v10 )
    SetDlgItemTextW(a2, 12289, v10);
  v11 = *((_QWORD *)this + 3);
  if ( v11 )
  {
    DlgItem = GetDlgItem(a2, 12297);
    SendMessageW(DlgItem, 0x170u, v11, 0LL);
  }
  if ( *((_DWORD *)this + 28) )
  {
    phico = 0LL;
    if ( LoadIconMetric(v6, (PCWSTR)0x4E, 0, &phico) >= 0 )
    {
      v13 = phico;
      v14 = GetDlgItem(a2, 12326);
      SendMessageW(v14, 0x170u, (WPARAM)v13, 0LL);
    }
  }
  if ( (*((_BYTE *)this + 56) & 1) != 0 )
  {
    v15 = GetDlgItem(a2, 12288);
    v16 = GetDlgItem(a2, 2);
    ExchangeWindowPos(v15, v16);
    v17 = GetDlgItem(a2, 1);
    ExchangeWindowPos(v15, v17);
    ShowWindow(v15, 0);
  }
  if ( (*((_BYTE *)this + 56) & 8) != 0 )
  {
    v18 = GetDlgItem(a2, 12305);
    ShowWindow(v18, 0);
  }
  v19 = GetDlgItem(a2, 12298);
  SendMessageW(v19, 0x141u, 0x103uLL, 0LL);
  v20 = OpenRunDlgMRU();
  v21 = (__int64)v20;
  if ( v20 )
  {
    v22 = 0;
    v23 = EnumMRUListW((__int64)v20, 0xFFFFFFFF, 0LL, 0);
    if ( v23 > 0 )
    {
      do
      {
        if ( (int)EnumMRUListW(v21, v22, (__int64)pszStart, 0x106u) > 0 )
        {
          v24 = StrRChrW(pszStart, 0LL, 0x5Cu);
          if ( v24 )
            *v24 = 0;
          SendMessageW(v19, 0x143u, 0LL, (LPARAM)pszStart);
        }
        ++v22;
      }
      while ( v22 < v23 );
    }
    FreeMRUList(v21);
  }
  if ( (*((_BYTE *)this + 56) & 2) == 0 )
    SendMessageW(v19, 0x14Eu, 0LL, 0LL);
  SendMessageW(a2, 0x111u, 0x1300AuLL, (LPARAM)v19);
  EnableOKButtonFromID(a2);
  if ( (*((_BYTE *)this + 56) & 0x20) != 0 )
  {
    v25 = GetDlgItem(a2, 12306);
    ShowWindow(v25, 0);
  }
  else
  {
    Thread = 0LL;
    g_hCheckNow = CreateEventW(0LL, 1, 0, 0LL);
    if ( g_hCheckNow
      && (LODWORD(phico) = 0,
          g_bCheckRunInSep = 1,
          Thread = CreateThread(0LL, 0LL, (LPTHREAD_START_ROUTINE)CheckRunInSeparateThreadProc, a2, 0, (LPDWORD)&phico),
          g_hCheckNow)
      && g_bCheckRunInSep
      && Thread
      || (CheckDlgButton(a2, 12306, 1u), v27 = GetDlgItem(a2, 12306), EnableWindow(v27, 1), g_bCheckRunInSep = 0, Thread) )
    {
      CloseHandle(Thread);
    }
    if ( g_hCheckNow )
      SetEvent(g_hCheckNow);
  }
  v28 = GetDlgItem(a2, 12298);
  if ( v28 )
  {
    memset_0(&pcbi, 0, sizeof(pcbi));
    pcbi.cbSize = 64;
    if ( GetComboBoxInfo(v28, &pcbi) && pcbi.hwndItem )
      SetInputScope(pcbi.hwndItem, IS_FILE_FULLFILEPATH);
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_59270880>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_59270880>::GetImpl'::`2'::impl) )
    {
      v29 = SetWindowSubclass(v28, RunDlgComboBoxSubclassProc, 0LL, 0LL);
      *((_DWORD *)this + 16) = (v29 << 6) ^ (*((_DWORD *)this + 16) ^ (v29 << 6)) & 0xFFFFFFBF;
    }
  }
  v30 = GetDlgItem(a2, 12298);
  Window = GetWindow(v30, 5u);
  if ( !SetWindowSubclass(Window, (SUBCLASSPROC)AccessibleSubWndProc_RunDlgEditAccessible_, 0LL, (DWORD_PTR)Window) )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x50B,
      (int)"shell\\shell32\\rundlg.cpp",
      (const char *)0x80004005LL);
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_57437827>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_57437827>::GetImpl'::`2'::impl) )
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_57437827>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_57437827>::GetImpl'::`2'::impl);
    if ( Window )
      SetWindowSubclass(Window, s_RunDlgAMSIScanProc, 0LL, (DWORD_PTR)this);
  }
}
