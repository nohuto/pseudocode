/*
 * XREFs of ?CreateControl@CListViewHost@@UEAAJPEAUHWND__@@PEAUIListControlHost@@PEAUIViewSettings@@@Z @ 0x1800BC940
 * Callers:
 *     <none>
 * Callees:
 *     ?_UnregisterViewSettings@CListViewHost@@AEAAXXZ @ 0x180046C5C (-_UnregisterViewSettings@CListViewHost@@AEAAXXZ.c)
 *     ?SHComputeDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x1800BBB74 (-SHComputeDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 *     GetFontCharWidth @ 0x1800BC6A8 (GetFontCharWidth.c)
 *     ?_UpdateUnderlines@CListViewHost@@AEAAXXZ @ 0x1800BC7CC (-_UpdateUnderlines@CListViewHost@@AEAAXXZ.c)
 *     ?_RegisterViewSettings@CListViewHost@@AEAAJPEAUIViewSettings@@@Z @ 0x1800BC824 (-_RegisterViewSettings@CListViewHost@@AEAAJPEAUIViewSettings@@@Z.c)
 *     SetWindowSubclass @ 0x1800BD81C (SetWindowSubclass.c)
 *     ?OnSettingsChanged@CListViewHost@@UEAAJK@Z @ 0x1800BDD70 (-OnSettingsChanged@CListViewHost@@UEAAJK@Z.c)
 *     ?_UpdateSelectionMode@CListViewHost@@AEAAXXZ @ 0x1800BEC68 (-_UpdateSelectionMode@CListViewHost@@AEAAXXZ.c)
 *     ?_AutoSizeColumns@CListViewHost@@AEAAXXZ @ 0x1800BEE84 (-_AutoSizeColumns@CListViewHost@@AEAAXXZ.c)
 *     SHFusionCreateWindowEx @ 0x1800C2E40 (SHFusionCreateWindowEx.c)
 *     SHRegGetUSDWORDW @ 0x1801057B0 (SHRegGetUSDWORDW.c)
 *     ?IsOS_OS_TERMINALSERVER@@YAHXZ @ 0x1801DC760 (-IsOS_OS_TERMINALSERVER@@YAHXZ.c)
 *     ?_GetInitialListViewStyle@CListViewHost@@AEAAKXZ @ 0x180227460 (-_GetInitialListViewStyle@CListViewHost@@AEAAKXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_59927077@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x180244834 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_59927077@@@details@wil@@QEAA_NW4R.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?InitComCtlForListview@@YA_NXZ @ 0x18048C438 (-InitComCtlForListview@@YA_NXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CListViewHost::CreateControl(CListViewHost *this, HWND a2, IUnknown *a3, struct IViewSettings *a4)
{
  CListViewHost *v4; // rbp
  int v8; // r14d
  __int64 v9; // r8
  unsigned int InitialListViewStyle; // edi
  DWORD v11; // ebx
  HWND Window; // rax
  _QWORD *v13; // r15
  int v14; // eax
  unsigned int SystemMetrics; // edi
  unsigned int v16; // ebx
  __int64 v17; // r8
  const WCHAR *v18; // rdx
  __int64 v19; // rdi
  void (__fastcall *v20)(__int64, _QWORD); // rbx
  void *v21; // rax
  unsigned int FontCharWidth; // eax
  __int64 v23; // rcx
  __int64 v24; // rcx
  LRESULT v25; // rax
  HWND v26; // rax
  LRESULT v27; // rax
  HWND v29; // [rsp+60h] [rbp-68h] BYREF
  __int128 v30; // [rsp+68h] [rbp-60h] BYREF

  v4 = (CListViewHost *)((char *)this - 72);
  v8 = CListViewHost::_RegisterViewSettings((CListViewHost *)((char *)this - 72), a4);
  if ( v8 >= 0 )
  {
    *((_QWORD *)this + 99) = a2;
    IUnknown_Set((IUnknown **)this + 10, a3);
    v9 = *((_QWORD *)this + 133);
    *(_QWORD *)(v9 + 16) = *((_QWORD *)this + 99);
    IUnknown_Set(
      (IUnknown **)(v9 + 32),
      (IUnknown *)(((unsigned __int64)this + 56) & ((unsigned __int128)-(__int128)(unsigned __int64)v4 >> 64)));
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_59927077>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_59927077>::GetImpl'::`2'::impl) )
      InitComCtlForListview();
    CListViewHost::OnSettingsChanged((CListViewHost *)((char *)this + 8), 0x10u);
    InitialListViewStyle = CListViewHost::_GetInitialListViewStyle(v4);
    v11 = 0;
    if ( (GetWindowLongW(a2, -20) & 0x400000) != 0 && *((int *)this + 240) >= 0 )
      v11 = 0x2000;
    Window = (HWND)SHFusionCreateWindowEx(
                     v11,
                     L"SysListView32",
                     L"FolderView",
                     InitialListViewStyle | 0x46001040,
                     0,
                     0,
                     0,
                     0,
                     a2,
                     (HMENU)1,
                     g_hinst,
                     0LL);
    *((_QWORD *)this + 100) = Window;
    if ( Window
      && (SHComputeDPI(Window, (int *)this + 209, 0LL),
          v13 = (_QWORD *)((char *)this + 840),
          (unsigned int)SendMessageW(*((HWND *)this + 100), 0x10BDu, (WPARAM)&IID_IListView, (LPARAM)this + 840)) )
    {
      v8 = 0;
      (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v13 + 896LL))(
        *v13,
        ((unsigned __int64)this - 56) & ((unsigned __int128)-(__int128)(unsigned __int64)v4 >> 64));
      (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v13 + 1128LL))(
        *v13,
        ((unsigned __int64)this - 48) & ((unsigned __int128)-(__int128)(unsigned __int64)v4 >> 64));
      v14 = *((_DWORD *)this + 240);
      if ( (v14 & 0x20) != 0 )
      {
        SystemMetrics = GetSystemMetrics(80);
        v16 = 75523088;
        if ( SystemMetrics <= 1 )
          v16 = 75514896;
        if ( !(unsigned int)IsOS_OS_TERMINALSERVER()
          || !(unsigned int)SHRegGetUSDWORDW(
                              L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
                              L"NoDesktopDoubleBuffer") )
        {
          v16 = 75588624;
          if ( SystemMetrics <= 1 )
            v16 = 75580432;
        }
      }
      else
      {
        v16 = -972995568;
        if ( (v14 & 0x1000000) != 0 )
          v16 = -1006550000;
      }
      v17 = v16;
      LODWORD(v17) = v16 | 0x1000000;
      if ( (*((_BYTE *)this + 960) & 0x20) != 0 )
        v17 = v16;
      (*(void (__fastcall **)(_QWORD, __int64, __int64, _QWORD))(*(_QWORD *)*v13 + 648LL))(*v13, 0xFFFFFFFFLL, v17, 0LL);
      (*(void (__fastcall **)(_QWORD, __int64, __int64))(*(_QWORD *)*v13 + 208LL))(*v13, 1LL, 1LL);
      SendMessageW(*((HWND *)this + 100), 0x2009u, (WPARAM)a2, 0LL);
      v18 = L"Desktop";
      if ( (*((_BYTE *)this + 960) & 0x20) == 0 )
        v18 = L"Explorer";
      SetWindowTheme(*((HWND *)this + 100), v18, 0LL);
      if ( (*((_BYTE *)this + 960) & 0x20) == 0 )
        SendMessageW(*((HWND *)this + 100), 0x200Cu, 1uLL, 0LL);
      v19 = *((_QWORD *)this + 122);
      v20 = *(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v19 + 184LL);
      v21 = (void *)SendMessageW(*((HWND *)this + 100), 0x31u, 0LL, 0LL);
      FontCharWidth = GetFontCharWidth(v21);
      v20(v19, FontCharWidth);
      v23 = *v13;
      v30 = 0LL;
      if ( (*(int (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v23 + 1120LL))(v23, &v30) >= 0 )
        (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 122) + 200LL))(
          *((_QWORD *)this + 122),
          (unsigned int)(DWORD2(v30) + v30));
      v24 = *v13;
      v29 = 0LL;
      if ( (*(int (__fastcall **)(__int64, HWND *))(*(_QWORD *)v24 + 672LL))(v24, &v29) >= 0 )
        SHInitializeInfotipControl(v29);
      *((_DWORD *)this + 240) = 0;
      CListViewHost::OnSettingsChanged((CListViewHost *)((char *)this + 8), 0x393u);
      CListViewHost::_UpdateUnderlines(v4);
      CListViewHost::_UpdateSelectionMode(v4);
      SetWindowSubclass(a2, (SUBCLASSPROC)CListViewHost::s_ViewSubclassWndProc, 0LL, (DWORD_PTR)v4);
      SetWindowSubclass(
        *((HWND *)this + 100),
        (SUBCLASSPROC)CListViewHost::s_ListViewSubclassWndProc,
        0LL,
        (DWORD_PTR)v4);
      v25 = SendMessageW(*((HWND *)this + 100), 0x101Fu, 0LL, 0LL);
      SHSetWindowBits(v25, 4294967280LL, 0x10000LL);
      v26 = (HWND)SendMessageW(*((HWND *)this + 100), 0x101Fu, 0LL, 0LL);
      if ( v26 )
        SetWindowSubclass(v26, (SUBCLASSPROC)CListViewHost::s_HeaderSubclassWndProc, 0LL, (DWORD_PTR)v4);
      if ( *((_DWORD *)this + 241) != 4 && (*((_BYTE *)this + 960) & 0x20) == 0 )
      {
        v27 = SendMessageW(*((HWND *)this + 100), 0x101Fu, 0LL, 0LL);
        SHSetWindowBits(v27, 4294967280LL, 2048LL);
        CListViewHost::_AutoSizeColumns(v4);
      }
    }
    else
    {
      v8 = -2147467259;
      CListViewHost::_UnregisterViewSettings(v4);
    }
  }
  return (unsigned int)v8;
}
