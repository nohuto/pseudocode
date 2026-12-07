/*
 * XREFs of ?OnDesktopControllerEnableChanged@CDesktopBrowser@@IEAAX_N@Z
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?_CreateDesktopView@CDesktopBrowser@@IEAAJXZ
 *     ?_GetListview@CDesktopBrowser@@IEAAPEAUHWND__@@PEAU2@@Z
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_OnSystemParametersChanged@CDesktopBrowser@@IEAAXI_K_J@Z
 *     ?_ShowWindowWithoutHourglass@CDesktopBrowser@@IEAAXXZ
 *     ?_UpdateWallpaperWindow@CDesktopBrowser@@IEAAJXZ
 *     ?clear@?$_Hash@V?$_Umap_traits@PEAUHMONITOR__@@UXamlExplorerHostChildWindow_WASDK@XamlExplorerHost@Shell@Internal@Windows@winrt@@V?$_Uhash_compare@PEAUHMONITOR__@@U?$hash@PEAUHMONITOR__@@@std@@U?$equal_to@PEAUHMONITOR__@@@3@@std@@V?$allocator@U?$pair@QEAUHMONITOR__@@UXamlExplorerHostChildWindow_WASDK@XamlExplorerHost@Shell@Internal@Windows@winrt@@@std@@@9@$0A@@std@@@std@@QEAAXXZ
 *     ?Close@?$consume_Windows_Foundation_IClosable@UXamlExplorerHostChildWindow_WASDK@XamlExplorerHost@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?InitializeXamlApplication@CDesktopBrowser@@IEAAJXZ
 *     ?IsXamlDesktopControllerEnabled@CDesktopBrowser@@IEAA_NXZ
 *     ?UpdateViewSize@CDesktopBrowser@@IEAAJ_N@Z
 *     __security_check_cookie
 */

void __fastcall CDesktopBrowser::OnDesktopControllerEnableChanged(__int64 **this, char a2)
{
  char v2; // r14
  CDesktopBrowser *v3; // rsi
  _QWORD *v4; // r15
  __int64 *v5; // rdi
  __int64 *v6; // rbx
  __int64 v7; // rdx
  __int64 v8; // r8
  const char *v9; // r9
  int v10; // eax
  int DesktopView; // eax
  const char *v12; // r9
  CDesktopBrowser *v13; // rcx
  HWND Listview; // rax
  CDesktopBrowser *v15; // rcx
  HWND v16; // rax
  IDropTarget *v17; // rdx
  UINT cbSize; // [rsp+20h] [rbp-58h]
  __int64 *v19; // [rsp+38h] [rbp-40h]
  char *v20; // [rsp+40h] [rbp-38h]
  tagGESTURECONFIG pGestureConfig; // [rsp+48h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v2 = a2;
  v3 = (CDesktopBrowser *)this;
  *(_QWORD *)&pGestureConfig.dwID = this;
  if ( !a2 )
  {
    v4 = this + 107;
    v20 = (char *)(this + 107);
    v5 = this[108];
    v6 = (__int64 *)*v5;
    v19 = v5;
    while ( v6 != v5 )
    {
      try
      {
        winrt::impl::consume_Windows_Foundation_IClosable<winrt::Windows::Internal::Shell::XamlExplorerHost::XamlExplorerHostChildWindow_WASDK>::Close((__int64 (__fastcall ****)(_QWORD, void *, __int64 *))v6 + 3);
      }
      catch ( ... )
      {
        wil::details::in1diag3::Log_CaughtException(
          retaddr,
          (void *)0x5D7,
          (unsigned int)"shell\\shell32\\unicpp\\desktop.cpp",
          v12);
        v2 = 0;
        v5 = v19;
        v4 = v20;
        v3 = *(CDesktopBrowser **)&pGestureConfig.dwID;
      }
      v6 = (__int64 *)*v6;
    }
    std::_Hash<std::_Umap_traits<HMONITOR__ *,winrt::Windows::Internal::Shell::XamlExplorerHost::XamlExplorerHostChildWindow_WASDK,std::_Uhash_compare<HMONITOR__ *,std::hash<HMONITOR__ *>,std::equal_to<HMONITOR__ *>>,std::allocator<std::pair<HMONITOR__ * const,winrt::Windows::Internal::Shell::XamlExplorerHost::XamlExplorerHostChildWindow_WASDK>>,0>>::clear(v4);
  }
  if ( IsWindow(*((HWND *)v3 + 19)) )
  {
    if ( !DestroyWindow(*((HWND *)v3 + 19)) )
    {
      wil::details::in1diag3::_Log_GetLastError(
        retaddr,
        (void *)0x5DF,
        (__int64)"shell\\shell32\\unicpp\\desktop.cpp",
        v9);
    }
    *((_QWORD *)v3 + 19) = 0LL;
  }
  if ( v2 )
  {
    v10 = CDesktopBrowser::InitializeXamlApplication(v3, v7, v8, v9);
    if ( v10 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1511LL,
        (__int64)"shell\\shell32\\unicpp\\desktop.cpp",
        (const char *)(unsigned int)v10);
    }
  }
  DesktopView = CDesktopBrowser::_CreateDesktopView(v3);
  if ( DesktopView < 0 )
  {
    wil::details::in1diag3::FailFast_Hr(
      retaddr,
      1515LL,
      (__int64)"shell\\shell32\\unicpp\\desktop.cpp",
      (const char *)(unsigned int)DesktopView,
      cbSize);
  }
  if ( !CDesktopBrowser::IsXamlDesktopControllerEnabled(v3) )
  {
    Listview = (HWND)CDesktopBrowser::_GetListview(v13, *((HWND *)v3 + 19));
    *(_QWORD *)&pGestureConfig.dwID = 3LL;
    pGestureConfig.dwBlock = 1;
    SetGestureConfig(Listview, 0, 1u, &pGestureConfig, 0xCu);
  }
  CDesktopBrowser::UpdateViewSize((HWND *)v3);
  CDesktopBrowser::_UpdateWallpaperWindow(v3);
  CDesktopBrowser::_OnSystemParametersChanged((HWND *)v3, 0x1Au, 20LL, 0LL);
  v16 = (HWND)CDesktopBrowser::_GetListview(v15, *((HWND *)v3 + 19));
  InvalidateRect(v16, 0LL, 1);
  if ( !v2 )
  {
    if ( *((_BYTE *)v3 + 772) )
    {
      if ( *((_BYTE *)v3 + 775) )
      {
        SendMessageW(*((HWND *)v3 + 18), 0x111u, 0xA220uLL, 0LL);
        CDesktopBrowser::_ShowWindowWithoutHourglass((HWND *)v3);
        v17 = (IDropTarget *)*((_QWORD *)v3 + 23);
        if ( v17 )
        {
          if ( RegisterDragDrop(*((HWND *)v3 + 18), v17) >= 0 )
          {
            *((_DWORD *)v3 + 48) = 1;
          }
        }
      }
    }
  }
}
