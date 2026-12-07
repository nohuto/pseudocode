/*
 * XREFs of ?InitRunDlg@CRunDlg@@AEAAXPEAUHWND__@@@Z
 * Callers:
 *     ?RunDlgProc@@YA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_57437827@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_57437827@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_59270880@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_59270880@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ExchangeWindowPos@@YAXPEAUHWND__@@0@Z
 *     ?InitThemeData@CRunDlg@@AEAAXPEAUHWND__@@@Z
 *     ?OpenRunDlgMRU@@YAPEAXXZ
 *     __security_check_cookie
 *     EnableOKButtonFromID
 *     EnumMRUListW
 *     FreeMRUList
 *     LoadIconMetric
 *     memset_0
 *     SetWindowSubclass
 */

void __fastcall CRunDlg::InitRunDlg(CRunDlg *this, HWND a2)
{
  __int64 v4; // rcx
  __int64 v5; // rdx
  HINSTANCE v6; // rcx
  const WCHAR *v7; // rdx
  const WCHAR *v8; // r8
  WPARAM v9; // rbx
  HWND DlgItem; // rax
  HICON v11; // rbx
  HWND v12; // rax
  HWND v13; // rbx
  HWND v14; // rax
  HWND v15; // rax
  HWND v16; // rax
  HWND v17; // r15
  FARPROC v18; // rax
  __int64 v19; // r14
  signed int v20; // ebx
  int v21; // r12d
  PWSTR v22; // rax
  HWND v23; // rax
  HANDLE Thread; // rbx
  HWND v25; // rax
  HWND v26; // rbx
  int v27; // eax
  HWND v28; // rax
  HWND Window; // rbx
  HICON phico; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD v31[3]; // [rsp+38h] [rbp-C8h] BYREF
  tagCOMBOBOXINFO pcbi; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR pszStart[264]; // [rsp+90h] [rbp-70h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2D8h] [rbp+1D8h]

  SetWindowLongPtrW(a2, 16, (LONG_PTR)this);
  CRunDlg::InitThemeData(this, a2);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_59270880>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_59270880>::GetImpl'::`2'::impl) )
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_59270880>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_59270880>::GetImpl'::`2'::impl);
    v4 = *((_QWORD *)this + 2);
    LODWORD(phico) = *((_DWORD *)this + 22) | 0xFF000000;
    v31[1] = &phico;
    v31[0] = 35LL;
    v31[2] = 4LL;
    SetWindowCompositionAttribute(v4, (__int64)v31);
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_59270880>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_59270880>::GetImpl'::`2'::impl)
    && __CFSHR__(*((_DWORD *)this + 16), 5) )
  {
    LOBYTE(v5) = 1;
    AllowDarkModeForWindowWithParentFallback((__int64)a2, v5);
  }
  v7 = (const WCHAR *)*((_QWORD *)this + 5);
  if ( v7 )
  {
    SetWindowTextW(a2, v7);
  }
  v8 = (const WCHAR *)*((_QWORD *)this + 6);
  if ( v8 )
  {
    SetDlgItemTextW(a2, 12289, v8);
  }
  v9 = *((_QWORD *)this + 3);
  if ( v9 )
  {
    DlgItem = GetDlgItem(a2, 12297);
    SendMessageW(DlgItem, 0x170u, v9, 0LL);
  }
  if ( *((_DWORD *)this + 28) )
  {
    phico = 0LL;
    if ( LoadIconMetric(v6, (PCWSTR)0x4E, 0, &phico) >= 0 )
    {
      v11 = phico;
      v12 = GetDlgItem(a2, 12326);
      SendMessageW(v12, 0x170u, (WPARAM)v11, 0LL);
    }
  }
  if ( (*((_BYTE *)this + 56) & 1) != 0 )
  {
    v13 = GetDlgItem(a2, 12288);
    v14 = GetDlgItem(a2, 2);
    ExchangeWindowPos(v13, v14);
    v15 = GetDlgItem(a2, 1);
    ExchangeWindowPos(v13, v15);
    ShowWindow(v13, 0);
  }
  if ( (*((_BYTE *)this + 56) & 8) != 0 )
  {
    v16 = GetDlgItem(a2, 12305);
    ShowWindow(v16, 0);
  }
  v17 = GetDlgItem(a2, 12298);
  SendMessageW(v17, 0x141u, 0x103uLL, 0LL);
  v18 = OpenRunDlgMRU();
  v19 = (__int64)v18;
  if ( v18 )
  {
    v20 = 0;
    v21 = EnumMRUListW((__int64)v18, 0xFFFFFFFF, 0LL, 0);
    if ( v21 > 0 )
    {
      do
      {
        if ( (int)EnumMRUListW(v19, v20, (__int64)pszStart, 0x106u) > 0 )
        {
          v22 = StrRChrW(pszStart, 0LL, 0x5Cu);
          if ( v22 )
          {
            *v22 = 0;
          }
          SendMessageW(v17, 0x143u, 0LL, (LPARAM)pszStart);
        }
        ++v20;
      }
      while ( v20 < v21 );
    }
    FreeMRUList(v19);
  }
  if ( (*((_BYTE *)this + 56) & 2) == 0 )
  {
    SendMessageW(v17, 0x14Eu, 0LL, 0LL);
  }
  SendMessageW(a2, 0x111u, 0x1300AuLL, (LPARAM)v17);
  EnableOKButtonFromID(a2, 12298);
  if ( (*((_BYTE *)this + 56) & 0x20) != 0 )
  {
    v23 = GetDlgItem(a2, 12306);
    ShowWindow(v23, 0);
  }
  else
  {
    Thread = 0LL;
    g_hCheckNow = CreateEventW(0LL, 1, 0, 0LL);
    if ( g_hCheckNow
      && (LODWORD(phico) = 0,
          g_bCheckRunInSep = 1,
          Thread = CreateThread(0LL, 0LL, CheckRunInSeparateThreadProc, a2, 0, (LPDWORD)&phico),
          g_hCheckNow)
      && g_bCheckRunInSep
      && Thread
      || (CheckDlgButton(a2, 12306, 1u), v25 = GetDlgItem(a2, 12306), EnableWindow(v25, 1), g_bCheckRunInSep = 0, Thread) )
    {
      CloseHandle(Thread);
    }
    if ( g_hCheckNow )
    {
      SetEvent(g_hCheckNow);
    }
  }
  v26 = GetDlgItem(a2, 12298);
  if ( v26 )
  {
    memset_0(&pcbi, 0, sizeof(pcbi));
    pcbi.cbSize = 64;
    if ( GetComboBoxInfo(v26, &pcbi) && pcbi.hwndItem )
    {
      SetInputScope(pcbi.hwndItem, IS_FILE_FULLFILEPATH);
    }
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_59270880>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_59270880>::GetImpl'::`2'::impl) )
    {
      v27 = SetWindowSubclass(v26, RunDlgComboBoxSubclassProc, 0LL, 0LL);
      *((_DWORD *)this + 16) = (v27 << 6) ^ (*((_DWORD *)this + 16) ^ (v27 << 6)) & 0xFFFFFFBF;
    }
  }
  v28 = GetDlgItem(a2, 12298);
  Window = GetWindow(v28, 5u);
  if ( !SetWindowSubclass(Window, AccessibleSubWndProc_RunDlgEditAccessible_, 0LL, (DWORD_PTR)Window) )
  {
    wil::details::in1diag3::_Log_Hr(retaddr, 1291LL, (__int64)"shell\\shell32\\rundlg.cpp", (const char *)0x80004005LL);
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_57437827>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_57437827>::GetImpl'::`2'::impl) )
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_57437827>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_57437827>::GetImpl'::`2'::impl);
    if ( Window )
    {
      SetWindowSubclass(Window, s_RunDlgAMSIScanProc, 0LL, (DWORD_PTR)this);
    }
  }
}
