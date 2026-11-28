/*
 * XREFs of ?OnDesktopControllerEnableChanged@CDesktopBrowser@@IEAAX_N@Z @ 0x1802A2A18
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800EFE48 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180017474 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_UpdateWallpaperWindow@CDesktopBrowser@@IEAAJXZ @ 0x1800F8E8C (-_UpdateWallpaperWindow@CDesktopBrowser@@IEAAJXZ.c)
 *     ?_OnSystemParametersChanged@CDesktopBrowser@@IEAAXI_K_J@Z @ 0x1800F912C (-_OnSystemParametersChanged@CDesktopBrowser@@IEAAXI_K_J@Z.c)
 *     ?_GetListview@CDesktopBrowser@@IEAAPEAUHWND__@@PEAU2@@Z @ 0x1800F9418 (-_GetListview@CDesktopBrowser@@IEAAPEAUHWND__@@PEAU2@@Z.c)
 *     ?_CreateDesktopView@CDesktopBrowser@@IEAAJXZ @ 0x1801B4914 (-_CreateDesktopView@CDesktopBrowser@@IEAAJXZ.c)
 *     ?_ShowWindowWithoutHourglass@CDesktopBrowser@@IEAAXXZ @ 0x1801D913C (-_ShowWindowWithoutHourglass@CDesktopBrowser@@IEAAXXZ.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180226E74 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?UpdateViewSize@CDesktopBrowser@@IEAAJ_N@Z @ 0x180244BC8 (-UpdateViewSize@CDesktopBrowser@@IEAAJ_N@Z.c)
 *     ?IsXamlDesktopControllerEnabled@CDesktopBrowser@@IEAA_NXZ @ 0x180244C54 (-IsXamlDesktopControllerEnabled@CDesktopBrowser@@IEAA_NXZ.c)
 *     ?InitializeXamlApplication@CDesktopBrowser@@IEAAJXZ @ 0x1802A2C78 (-InitializeXamlApplication@CDesktopBrowser@@IEAAJXZ.c)
 *     ?clear@?$_Hash@V?$_Umap_traits@PEAUHMONITOR__@@UXamlExplorerHostChildWindow_WASDK@XamlExplorerHost@Shell@Internal@Windows@winrt@@V?$_Uhash_compare@PEAUHMONITOR__@@U?$hash@PEAUHMONITOR__@@@std@@U?$equal_to@PEAUHMONITOR__@@@3@@std@@V?$allocator@U?$pair@QEAUHMONITOR__@@UXamlExplorerHostChildWindow_WASDK@XamlExplorerHost@Shell@Internal@Windows@winrt@@@std@@@9@$0A@@std@@@std@@QEAAXXZ @ 0x1802A2D44 (-clear@-$_Hash@V-$_Umap_traits@PEAUHMONITOR__@@UXamlExplorerHostChildWindow_WASDK@XamlExplorerHo.c)
 *     ?Close@?$consume_Windows_Foundation_IClosable@UXamlExplorerHostChildWindow_WASDK@XamlExplorerHost@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x1802A2DBC (-Close@-$consume_Windows_Foundation_IClosable@UXamlExplorerHostChildWindow_WASDK@XamlExplorerHos.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1803275C4 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

void __fastcall CDesktopBrowser::OnDesktopControllerEnableChanged(CDesktopBrowser *this, char a2)
{
  char v2; // r14
  CDesktopBrowser *v3; // rsi
  char *v4; // r15
  _QWORD **v5; // rdi
  _QWORD *v6; // rbx
  const char *v7; // r9
  int v8; // eax
  int DesktopView; // eax
  const char *v10; // r9
  CDesktopBrowser *v11; // rcx
  HWND Listview; // rax
  CDesktopBrowser *v13; // rcx
  HWND v14; // rax
  IDropTarget *v15; // rdx
  UINT cbSize; // [rsp+20h] [rbp-58h]
  _QWORD **v17; // [rsp+38h] [rbp-40h]
  char *v18; // [rsp+40h] [rbp-38h]
  tagGESTURECONFIG pGestureConfig; // [rsp+48h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v2 = a2;
  v3 = this;
  *(_QWORD *)&pGestureConfig.dwID = this;
  if ( !a2 )
  {
    v4 = (char *)this + 856;
    v18 = (char *)this + 856;
    v5 = (_QWORD **)*((_QWORD *)this + 108);
    v6 = *v5;
    v17 = v5;
    while ( v6 != v5 )
    {
      try
      {
        winrt::impl::consume_Windows_Foundation_IClosable<winrt::Windows::Internal::Shell::XamlExplorerHost::XamlExplorerHostChildWindow_WASDK>::Close(v6 + 3);
      }
      catch ( ... )
      {
        wil::details::in1diag3::Log_CaughtException(
          retaddr,
          (void *)0x5D7,
          (int)"shell\\shell32\\unicpp\\desktop.cpp",
          v10);
        v2 = 0;
        v5 = v17;
        v4 = v18;
        v3 = *(CDesktopBrowser **)&pGestureConfig.dwID;
      }
      v6 = (_QWORD *)*v6;
    }
    std::_Hash<std::_Umap_traits<HMONITOR__ *,winrt::Windows::Internal::Shell::XamlExplorerHost::XamlExplorerHostChildWindow_WASDK,std::_Uhash_compare<HMONITOR__ *,std::hash<HMONITOR__ *>,std::equal_to<HMONITOR__ *>>,std::allocator<std::pair<HMONITOR__ * const,winrt::Windows::Internal::Shell::XamlExplorerHost::XamlExplorerHostChildWindow_WASDK>>,0>>::clear(v4);
  }
  if ( IsWindow(*((HWND *)v3 + 19)) )
  {
    if ( !DestroyWindow(*((HWND *)v3 + 19)) )
      wil::details::in1diag3::_Log_GetLastError(retaddr, (void *)0x5DF, (int)"shell\\shell32\\unicpp\\desktop.cpp", v7);
    *((_QWORD *)v3 + 19) = 0LL;
  }
  if ( v2 )
  {
    v8 = CDesktopBrowser::InitializeXamlApplication(v3);
    if ( v8 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x5E7,
        (int)"shell\\shell32\\unicpp\\desktop.cpp",
        (const char *)(unsigned int)v8);
  }
  DesktopView = CDesktopBrowser::_CreateDesktopView(v3);
  if ( DesktopView < 0 )
    wil::details::in1diag3::FailFast_Hr(
      retaddr,
      (void *)0x5EB,
      (unsigned int)"shell\\shell32\\unicpp\\desktop.cpp",
      (const char *)(unsigned int)DesktopView,
      cbSize);
  if ( !CDesktopBrowser::IsXamlDesktopControllerEnabled(v3) )
  {
    Listview = (HWND)CDesktopBrowser::_GetListview(v11, *((HWND *)v3 + 19));
    *(_QWORD *)&pGestureConfig.dwID = 3LL;
    pGestureConfig.dwBlock = 1;
    SetGestureConfig(Listview, 0, 1u, &pGestureConfig, 0xCu);
  }
  CDesktopBrowser::UpdateViewSize((HWND *)v3);
  CDesktopBrowser::_UpdateWallpaperWindow((HWND *)v3);
  CDesktopBrowser::_OnSystemParametersChanged((HWND *)v3, 0x1Au, 0x14uLL, 0LL);
  v14 = (HWND)CDesktopBrowser::_GetListview(v13, *((HWND *)v3 + 19));
  InvalidateRect(v14, 0LL, 1);
  if ( !v2 )
  {
    if ( *((_BYTE *)v3 + 772) )
    {
      if ( *((_BYTE *)v3 + 775) )
      {
        SendMessageW(*((HWND *)v3 + 18), 0x111u, 0xA220uLL, 0LL);
        CDesktopBrowser::_ShowWindowWithoutHourglass((HWND *)v3);
        v15 = (IDropTarget *)*((_QWORD *)v3 + 23);
        if ( v15 )
        {
          if ( RegisterDragDrop(*((HWND *)v3 + 18), v15) >= 0 )
            *((_DWORD *)v3 + 48) = 1;
        }
      }
    }
  }
}
