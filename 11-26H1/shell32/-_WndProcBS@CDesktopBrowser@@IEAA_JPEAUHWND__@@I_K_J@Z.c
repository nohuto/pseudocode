/*
 * XREFs of ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800EFE48
 * Callers:
 *     ?s_DesktopWndProc@CDesktopBrowser@@SA_JPEAUHWND__@@I_K_J@Z @ 0x1800EFD60 (-s_DesktopWndProc@CDesktopBrowser@@SA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180017474 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?WatchCurrentThread@DesktopWallpaperTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z @ 0x180019D64 (-WatchCurrentThread@DesktopWallpaperTelemetry@@SA-AVActivityThreadWatcher@wil@@PEBD@Z.c)
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x18001A148 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     ?_EnsureAutoColorization@CDesktopBrowser@@IEAAX_N@Z @ 0x18008A63C (-_EnsureAutoColorization@CDesktopBrowser@@IEAAX_N@Z.c)
 *     ?QueryService@CDesktopBrowser@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800E4140 (-QueryService@CDesktopBrowser@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?OnDisplayChanged@CMultimonWallpaperState@@QEAAXPEA_N@Z @ 0x1800E8D8C (-OnDisplayChanged@CMultimonWallpaperState@@QEAAXPEA_N@Z.c)
 *     ?_HandleSlideshowEnableDisable@CDesktopBrowser@@IEAAXXZ @ 0x1800F7920 (-_HandleSlideshowEnableDisable@CDesktopBrowser@@IEAAXXZ.c)
 *     ?_LoadWallpaper@CDesktopBrowser@@IEAAXXZ @ 0x1800F7E68 (-_LoadWallpaper@CDesktopBrowser@@IEAAXXZ.c)
 *     ?Invalidate@CWallpaperRenderer@@QEAAX_N0@Z @ 0x1800F8508 (-Invalidate@CWallpaperRenderer@@QEAAX_N0@Z.c)
 *     ?_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z @ 0x1800F8A4C (-_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z.c)
 *     ?_UpdateWallpaperWindow@CDesktopBrowser@@IEAAJXZ @ 0x1800F8E8C (-_UpdateWallpaperWindow@CDesktopBrowser@@IEAAJXZ.c)
 *     ?PaintWallpaper@CDesktopBrowser@@UEAAJPEAUHWND__@@PEAUHDC__@@@Z @ 0x1800F8FA0 (-PaintWallpaper@CDesktopBrowser@@UEAAJPEAUHWND__@@PEAUHDC__@@@Z.c)
 *     ?_OnSystemParametersChanged@CDesktopBrowser@@IEAAXI_K_J@Z @ 0x1800F912C (-_OnSystemParametersChanged@CDesktopBrowser@@IEAAXI_K_J@Z.c)
 *     ?_GetListview@CDesktopBrowser@@IEAAPEAUHWND__@@PEAU2@@Z @ 0x1800F9418 (-_GetListview@CDesktopBrowser@@IEAAPEAUHWND__@@PEAU2@@Z.c)
 *     ?UpdateViewSize@CDesktopBrowser@@IEAAJ_NPEAUHWND__@@@Z @ 0x1800F94DC (-UpdateViewSize@CDesktopBrowser@@IEAAJ_NPEAUHWND__@@@Z.c)
 *     ?_PaintDesktopWatermarkText@CDesktopBrowser@@IEAAXPEAUHWND__@@PEAUHDC__@@@Z @ 0x1800F9630 (-_PaintDesktopWatermarkText@CDesktopBrowser@@IEAAXPEAUHWND__@@PEAUHDC__@@@Z.c)
 *     ?_EnsureDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ @ 0x1800F9778 (-_EnsureDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ.c)
 *     ?_IsDesktopWallpaperInitialized@CDesktopBrowser@@IEAA_NXZ @ 0x1800FA63C (-_IsDesktopWallpaperInitialized@CDesktopBrowser@@IEAA_NXZ.c)
 *     ?SessionChanged@CSlideshow@@QEAAX_K@Z @ 0x18010503C (-SessionChanged@CSlideshow@@QEAAX_K@Z.c)
 *     ?Release@CDesktopBrowser@@UEAAKXZ @ 0x18010D830 (-Release@CDesktopBrowser@@UEAAKXZ.c)
 *     McTemplateU0q_EtwEventWriteTransfer @ 0x180131674 (McTemplateU0q_EtwEventWriteTransfer.c)
 *     ?_EnsureSlideshow@CDesktopWallpaper@@AEAA_NXZ @ 0x18013B908 (-_EnsureSlideshow@CDesktopWallpaper@@AEAA_NXZ.c)
 *     ?WallpaperUpdatedViaUpdateImageToSystemSetting@DesktopPersonalizationTelemetry@@SAXXZ @ 0x180141FCC (-WallpaperUpdatedViaUpdateImageToSystemSetting@DesktopPersonalizationTelemetry@@SAXXZ.c)
 *     ?UpdateImage@CWallpaperRenderer@@QEAAXXZ @ 0x1801420D0 (-UpdateImage@CWallpaperRenderer@@QEAAXXZ.c)
 *     ?Tick@CSlideshow@@QEAAJ_J@Z @ 0x18015EE5C (-Tick@CSlideshow@@QEAAJ_J@Z.c)
 *     ??$_MakeAndInitializeOnSTAThread@VLocalSTAServerWrapper@@UIUnknown@@V_lambda_e117d82d43412a9c0c2e4cf3c5211455_@@@ComTaskPool@Internal@Windows@@CAJW4TaskOptions@12@KPEAPEAUIUnknown@@AEBV_lambda_e117d82d43412a9c0c2e4cf3c5211455_@@@Z @ 0x180173F5C (--$_MakeAndInitializeOnSTAThread@VLocalSTAServerWrapper@@UIUnknown@@V_lambda_e117d82d43412a9c0c2.c)
 *     ?_InitMonitors@CDesktopBrowser@@IEAAXXZ @ 0x1801A4A90 (-_InitMonitors@CDesktopBrowser@@IEAAXXZ.c)
 *     ?_OnDeviceBroadcast@@YAXPEAUHWND__@@_KPEBU_DEV_BROADCAST_HDR@@@Z @ 0x1801AF0D4 (-_OnDeviceBroadcast@@YAXPEAUHWND__@@_KPEBU_DEV_BROADCAST_HDR@@@Z.c)
 *     ?_OnAddToRecent@CDesktopBrowser@@IEAAXPEAXK@Z @ 0x1801BAD64 (-_OnAddToRecent@CDesktopBrowser@@IEAAXPEAXK@Z.c)
 *     ?_OnCommand@CDesktopBrowser@@IEAA_J_K_J@Z @ 0x1801BC5F4 (-_OnCommand@CDesktopBrowser@@IEAA_J_K_J@Z.c)
 *     ?_SaveState@CDesktopBrowser@@IEAAXXZ @ 0x1801BC734 (-_SaveState@CDesktopBrowser@@IEAAXXZ.c)
 *     ?SHWaitOp_OperateInternal@@YAPEAXKPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1801D5B34 (-SHWaitOp_OperateInternal@@YAPEAXKPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_OnFinalInitialize@CDesktopBrowser@@IEAAX_J@Z @ 0x1801D6580 (-_OnFinalInitialize@CDesktopBrowser@@IEAAX_J@Z.c)
 *     ?_ShowHideAppStartingCursor@CAppCursorManager@@IEAAXPEAUIUnknown@@_NW4APPCURSORCONTEXT@@@Z @ 0x1801DE16C (-_ShowHideAppStartingCursor@CAppCursorManager@@IEAAXPEAUIUnknown@@_NW4APPCURSORCONTEXT@@@Z.c)
 *     ?HandleSlideshowMessage@CDesktopWallpaper@@QEAA_JI_K_J@Z @ 0x1801E99DC (-HandleSlideshowMessage@CDesktopWallpaper@@QEAA_JI_K_J@Z.c)
 *     CDesktopBrowser::BroadcastSettingsChanged$_ResumeCoro$1 @ 0x1801F66E0 (CDesktopBrowser--BroadcastSettingsChanged$_ResumeCoro$1.c)
 *     ?CreateSavedWindowsRestoreTabs@CDesktopBrowser@@KAJXZ @ 0x1801F90BC (-CreateSavedWindowsRestoreTabs@CDesktopBrowser@@KAJXZ.c)
 *     ?UpdateWallpaperGlobals@@YAXXZ @ 0x180215628 (-UpdateWallpaperGlobals@@YAXXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_39071906@@@details@wil@@QEAA_NXZ @ 0x18021F088 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_39071906@@@details@wil@@QEAA_NXZ.c)
 *     ?_CreateAndFadeWallpaper@CDesktopBrowser@@IEAAJXZ @ 0x180223D08 (-_CreateAndFadeWallpaper@CDesktopBrowser@@IEAAJXZ.c)
 *     ?_OnCreateApiSurface@CDesktopBrowser@@IEAAX_K_J@Z @ 0x18022532C (-_OnCreateApiSurface@CDesktopBrowser@@IEAAX_K_J@Z.c)
 *     ?RegisterWindow@CDesktopBrowser@@UEAAJHH@Z @ 0x1802255A0 (-RegisterWindow@CDesktopBrowser@@UEAAJHH@Z.c)
 *     ?HandleDisplayChangeMessage@CDesktopWallpaper@@QEAA_JXZ @ 0x180226338 (-HandleDisplayChangeMessage@CDesktopWallpaper@@QEAA_JXZ.c)
 *     ?IsEnabled@DesktopPersonalizationTelemetry@@SA_NE_K@Z @ 0x18022CCF8 (-IsEnabled@DesktopPersonalizationTelemetry@@SA_NE_K@Z.c)
 *     ?ShowShellInfrastuctureCriticalFailureDialog@@YAX_K@Z @ 0x18022E590 (-ShowShellInfrastuctureCriticalFailureDialog@@YAX_K@Z.c)
 *     ?_SaveViewState@CDesktopBrowser@@IEAAJXZ @ 0x180230B04 (-_SaveViewState@CDesktopBrowser@@IEAAJXZ.c)
 *     ??$MakeAndInitialize@VLocalServerWrapper@@UIUnknown@@AEAH@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@AEAH@Z @ 0x180236098 (--$MakeAndInitialize@VLocalServerWrapper@@UIUnknown@@AEAH@Details@WRL@Microsoft@@YAJPEAPEAUIUnkn.c)
 *     ?_InitScheduler@CDesktopBrowser@@IEAAJXZ @ 0x180236C84 (-_InitScheduler@CDesktopBrowser@@IEAAJXZ.c)
 *     ?PropagateMessageCrossProcSafe@CDesktopBrowser@@IEAAXI_K_J@Z @ 0x180239FB0 (-PropagateMessageCrossProcSafe@CDesktopBrowser@@IEAAXI_K_J@Z.c)
 *     ?IsXamlDesktopControllerEnabled@CDesktopBrowser@@IEAA_NXZ @ 0x180244C54 (-IsXamlDesktopControllerEnabled@CDesktopBrowser@@IEAA_NXZ.c)
 *     ?OnDesktopControllerEnableChanged@CDesktopBrowser@@IEAAX_N@Z @ 0x1802A2A18 (-OnDesktopControllerEnableChanged@CDesktopBrowser@@IEAAX_N@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSettingsBackupRestoreHandler@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180342DBC (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSettingsBackupRestoreHandler@@@det.c)
 *     ??$RestoreViewSettings@H_KK@DesktopWallpaperTelemetry@@SAX$$QEAH$$QEA_K$$QEAK@Z @ 0x1804D1D80 (--$RestoreViewSettings@H_KK@DesktopWallpaperTelemetry@@SAX$$QEAH$$QEA_K$$QEAK@Z.c)
 *     ?OnGamingExperienceActiveChanged@CDesktopBrowser@@IEAAXXZ @ 0x1804D5B14 (-OnGamingExperienceActiveChanged@CDesktopBrowser@@IEAAXXZ.c)
 *     ?Repaint@DesktopWallpaperTelemetry@@SAXXZ @ 0x1804D5F44 (-Repaint@DesktopWallpaperTelemetry@@SAXXZ.c)
 *     ?RestoreMessageRecieved@DesktopWallpaperTelemetry@@SAXXZ @ 0x1804D61DC (-RestoreMessageRecieved@DesktopWallpaperTelemetry@@SAXXZ.c)
 *     ?_OnCreate@CDesktopBrowser@@IEAAJPEBUtagCREATESTRUCTW@@@Z @ 0x1804D7388 (-_OnCreate@CDesktopBrowser@@IEAAJPEBUtagCREATESTRUCTW@@@Z.c)
 *     ?_OnDestroy@CDesktopBrowser@@IEAAJXZ @ 0x1804D7568 (-_OnDestroy@CDesktopBrowser@@IEAAJXZ.c)
 *     ?_OnFocusMsg@CDesktopBrowser@@IEAAJI_K_J@Z @ 0x1804D7738 (-_OnFocusMsg@CDesktopBrowser@@IEAAJI_K_J@Z.c)
 *     ?_OnRaise@CDesktopBrowser@@IEAAX_K_J@Z @ 0x1804D779C (-_OnRaise@CDesktopBrowser@@IEAAX_K_J@Z.c)
 *     ?_OnShowDesktopVisuals@CDesktopBrowser@@IEAAX_K_J@Z @ 0x1804D7804 (-_OnShowDesktopVisuals@CDesktopBrowser@@IEAAX_K_J@Z.c)
 *     ?_SetupAppRan@CDesktopBrowser@@IEAAX_K_J@Z @ 0x1804D7C58 (-_SetupAppRan@CDesktopBrowser@@IEAAX_K_J@Z.c)
 *     ?__private_GetVariant@?$FeatureImpl@U__WilFeatureTraits_Feature_39071906@@@details@wil@@QEAA?AW4Variant_39071906@@W4VariantReportingKind@3@_N@Z @ 0x1804D8164 (-__private_GetVariant@-$FeatureImpl@U__WilFeatureTraits_Feature_39071906@@@details@wil@@QEAA-AW4.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_59927077@@@details@wil@@QEAA_NXZ @ 0x1804D833C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_59927077@@@details@wil@@QEAA_NXZ.c)
 *     ?FindAndSetForegroundWindow@@YAHI@Z @ 0x1804D9D78 (-FindAndSetForegroundWindow@@YAHI@Z.c)
 *     DDEHandleMsgs @ 0x1804E0680 (DDEHandleMsgs.c)
 *     DDEHandleTimeout @ 0x1804E07B0 (DDEHandleTimeout.c)
 *     ?HandlePowerBroadcastMessage@CDesktopWallpaper@@QEAA_J_K_J@Z @ 0x180507224 (-HandlePowerBroadcastMessage@CDesktopWallpaper@@QEAA_J_K_J@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=25
__int64 __fastcall CDesktopBrowser::_WndProcBS(
        CDesktopBrowser *this,
        HWND hWnd,
        unsigned int a3,
        WPARAM wParam,
        const struct _DEV_BROADCAST_HDR *lParam)
{
  HDC v5; // r14
  HWND v7; // rsi
  const struct _DEV_BROADCAST_HDR *v9; // r15
  WPARAM v10; // r8
  __int64 v11; // rbx
  int v12; // r13d
  bool v13; // dl
  __int64 v14; // rcx
  int v15; // r8d
  __int64 v16; // rcx
  HWND v17; // rcx
  const struct _DEV_BROADCAST_HDR *v18; // r9
  UINT v19; // edx
  COLORREF v20; // ebx
  HBRUSH StockObject; // rax
  HWND v22; // rcx
  HWND v23; // rcx
  HWND Listview; // rax
  bool v25; // dl
  const struct tagCREATESTRUCTW *v26; // rdx
  bool v27; // zf
  DWORD dbch_devicetype; // ecx
  __int64 v29; // rcx
  HDC DC; // rcx
  HDC CompatibleDC; // rax
  HGDIOBJ v32; // rbx
  __int64 v33; // rdx
  unsigned __int64 v34; // rdx
  unsigned __int8 v35; // cl
  int v36; // eax
  HDPA *v37; // rcx
  __int64 v38; // rcx
  HWND v39; // rcx
  HWND v40; // rcx
  HWND v41; // rcx
  HWND v42; // rcx
  const struct _DEV_BROADCAST_HDR *v43; // r9
  UINT v44; // edx
  HWND v45; // rcx
  LRESULT v46; // rax
  __int64 v47; // rcx
  unsigned int v48; // eax
  unsigned int v49; // eax
  CSlideshow **v50; // rbx
  HWND v51; // rcx
  int v52; // eax
  int v53; // eax
  wil::details::in1diag3 *v54; // rcx
  __int64 v55; // rdx
  __int64 *v56; // rbx
  HRESULT AgileReference; // eax
  HDC v58; // rcx
  DWORD (__cdecl *v59)(LPVOID); // rcx
  char *v60; // rax
  void *v61; // rsi
  int updated; // eax
  _QWORD *v63; // rax
  __int64 v64; // rcx
  bool IsXamlDesktopControllerEnabled; // al
  HWND hWnda; // [rsp+30h] [rbp-A1h]
  CSlideshow **p_h; // [rsp+38h] [rbp-99h] BYREF
  HDC hdc; // [rsp+40h] [rbp-91h]
  HANDLE hObject; // [rsp+48h] [rbp-89h]
  HDC v71; // [rsp+50h] [rbp-81h] BYREF
  HGDIOBJ h; // [rsp+58h] [rbp-79h] BYREF
  void *ppvBits; // [rsp+60h] [rbp-71h] BYREF
  tagRECT rect; // [rsp+68h] [rbp-69h] BYREF
  BITMAPINFO pbmi; // [rsp+80h] [rbp-51h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+57h]

  v5 = (HDC)wParam;
  v7 = hWnd;
  hWnda = hWnd;
  v9 = lParam;
  v10 = 0LL;
  v11 = 0LL;
  v12 = 0;
  if ( a3 > 0x3E3 )
  {
    if ( a3 > 0x45C )
    {
      if ( a3 > 0x530 )
      {
        if ( a3 != 1329 && a3 != 1330 )
        {
          switch ( a3 )
          {
            case 0x533u:
              ShowShellInfrastuctureCriticalFailureDialog(wParam);
              goto LABEL_67;
            case 0x534u:
            case 0x535u:
              goto LABEL_66;
            case 0x536u:
              IsXamlDesktopControllerEnabled = CDesktopBrowser::IsXamlDesktopControllerEnabled(this);
              CDesktopBrowser::OnDesktopControllerEnableChanged(this, IsXamlDesktopControllerEnabled);
              goto LABEL_67;
            case 0x537u:
              CDesktopBrowser::OnGamingExperienceActiveChanged(this);
              goto LABEL_67;
          }
          if ( a3 != 1336 )
            goto LABEL_65;
          goto LABEL_289;
        }
      }
      else if ( a3 != 1328 )
      {
        switch ( a3 )
        {
          case 0x45Du:
            UpdateWindow(hWnd);
            goto LABEL_67;
          case 0x45Eu:
            CDesktopBrowser::_OnCreateApiSurface(this, wParam, (LPARAM)lParam);
            goto LABEL_67;
          case 0x460u:
            v18 = lParam;
            v10 = (WPARAM)v5;
            v19 = 1190;
            v17 = (HWND)*((_QWORD *)this + 19);
            goto LABEL_33;
          case 0x462u:
            LOBYTE(hWnd) = 1;
            wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSettingsBackupRestoreHandler>::ReportUsage(
              &`wil::Feature<__WilFeatureTraits_Feature_DesktopSettingsBackupRestoreHandler>::GetImpl'::`2'::impl,
              hWnd);
            DesktopWallpaperTelemetry::RestoreMessageRecieved();
            SetLastError(0);
            SendMessageW(*((HWND *)this + 19), 0x4B6u, (WPARAM)v5, (LPARAM)lParam);
            LODWORD(h) = GetLastError();
            p_h = (CSlideshow **)*((_QWORD *)this + 19);
            LODWORD(v71) = 0;
            DesktopWallpaperTelemetry::RestoreViewSettings<int,unsigned __int64,unsigned long>(&v71, &p_h, &h);
            SetLastError(0);
            SendMessageW(*((HWND *)this + 18), 0x111u, 0xA220uLL, 0LL);
            LODWORD(v71) = GetLastError();
            p_h = (CSlideshow **)*((_QWORD *)this + 18);
            LODWORD(h) = 1;
            DesktopWallpaperTelemetry::RestoreViewSettings<int,unsigned __int64,unsigned long>(&h, &p_h, &v71);
            goto LABEL_50;
          case 0x466u:
            DesktopWallpaperTelemetry::WatchCurrentThread((__int64)&pbmi, (__int64)"Repaint");
            DesktopWallpaperTelemetry::Repaint();
            if ( CDesktopBrowser::_EnsureDesktopWallpaper(this) )
            {
              v64 = *((_QWORD *)this + 94);
              if ( v64 )
                (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v64 + 40LL))(v64, 0LL);
            }
            v11 = 1LL;
            wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)&pbmi);
            goto LABEL_50;
          case 0x52Cu:
            v11 = (int)CDesktopBrowser::_OnWallpaperUpdate(this, wParam, (__int64)lParam);
            goto LABEL_67;
        }
        if ( a3 != 1325 && a3 - 1326 > 1 )
          goto LABEL_65;
      }
      if ( !CDesktopBrowser::_EnsureDesktopWallpaper(this) )
        goto LABEL_67;
      v46 = CDesktopWallpaper::HandleSlideshowMessage(
              *((CDesktopWallpaper **)this + 54),
              a3,
              (unsigned __int64)v5,
              (__int64)lParam);
      goto LABEL_183;
    }
    if ( a3 == 1116 )
    {
      CDesktopBrowser::_OnShowDesktopVisuals(this, wParam, (__int64)lParam);
      goto LABEL_67;
    }
    if ( a3 > 0x44B )
    {
      switch ( a3 )
      {
        case 0x44Cu:
          *((_BYTE *)this + 775) = wParam != 0;
          goto LABEL_66;
        case 0x44Du:
          CDesktopBrowser::_SaveState(this);
          goto LABEL_67;
        case 0x453u:
          CDesktopBrowser::_OnRaise(this, wParam, (__int64)lParam);
          goto LABEL_67;
        case 0x455u:
          CDesktopBrowser::CreateSavedWindowsRestoreTabs();
          goto LABEL_67;
        case 0x458u:
        case 0x459u:
          CDesktopBrowser::_OnFocusMsg(this, a3, wParam, wParam);
          goto LABEL_67;
        case 0x45Au:
          CDesktopBrowser::_SetupAppRan(this, (unsigned __int64)hWnd, 0LL);
          goto LABEL_67;
        case 0x45Bu:
          CDesktopBrowser::_OnFinalInitialize(this, (__int64)lParam);
          goto LABEL_67;
      }
      goto LABEL_65;
    }
    switch ( a3 )
    {
      case 0x44Bu:
        *((_BYTE *)this + 294) = wParam != 0;
        v9 = 0LL;
        v5 = 0LL;
        CDesktopBrowser::_InitMonitors(this);
        if ( CDesktopBrowser::_EnsureDesktopWallpaper(this) )
        {
          updated = CDesktopBrowser::_UpdateWallpaperWindow(this);
          if ( updated < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x1129,
              (int)"shell\\shell32\\unicpp\\desktop.cpp",
              (const char *)(unsigned int)updated);
          v11 = CDesktopWallpaper::HandleDisplayChangeMessage(*((CDesktopWallpaper **)this + 54));
        }
        goto LABEL_242;
      case 0x3E4u:
      case 0x3E5u:
      case 0x3E6u:
      case 0x3E7u:
      case 0x3E8u:
LABEL_177:
        v46 = DDEHandleMsgs(*((HWND *)this + 18));
        goto LABEL_183;
      case 0x412u:
        CDesktopBrowser::_OnAddToRecent(this, (void *)wParam, (unsigned int)lParam);
        goto LABEL_67;
      case 0x413u:
        v60 = (char *)SHLockShared((HANDLE)wParam, (DWORD)lParam);
        v61 = v60;
        if ( v60 )
        {
          *((_DWORD *)v60 + 3) = (unsigned int)SHWaitOp_OperateInternal(
                                                 *((_DWORD *)v60 + 1),
                                                 (const struct _ITEMIDLIST_ABSOLUTE *)(v60 + 20));
          SHUnlockShared(v61);
        }
        goto LABEL_50;
    }
    if ( a3 != 1046 )
    {
      if ( a3 != 1048 )
        goto LABEL_65;
      LODWORD(h) = (_DWORD)lParam;
      if ( (unsigned int)lParam <= 0x14 )
      {
        if ( wParam )
        {
          if ( !*((_QWORD *)this + (int)lParam + 56) )
          {
            v71 = 0LL;
            if ( *((_BYTE *)&unk_1807233A0 + 24 * (int)lParam) )
            {
              v53 = Microsoft::WRL::Details::MakeAndInitialize<LocalServerWrapper,IUnknown,int &>(&v71, &h);
              v54 = retaddr;
              if ( v53 >= 0 )
                goto LABEL_208;
              v55 = 4499LL;
            }
            else
            {
              p_h = (CSlideshow **)&h;
              v53 = Windows::Internal::ComTaskPool::_MakeAndInitializeOnSTAThread<LocalSTAServerWrapper,IUnknown,_lambda_e117d82d43412a9c0c2e4cf3c5211455_>(
                      &unk_1807233A0,
                      hWnd,
                      &v71,
                      &p_h);
              v54 = retaddr;
              if ( v53 >= 0 )
                goto LABEL_208;
              v55 = 4503LL;
            }
            wil::details::in1diag3::_Log_Hr(
              v54,
              (void *)v55,
              (int)"shell\\shell32\\unicpp\\desktop.cpp",
              (const char *)(unsigned int)v53);
LABEL_208:
            if ( v71 )
            {
              v56 = (__int64 *)((char *)this + 8 * (int)h);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v56 + 56);
              AgileReference = RoGetAgileReference(
                                 AGILEREFERENCE_DELAYEDMARSHAL,
                                 &IID_IUnknown,
                                 (IUnknown *)v71,
                                 (IAgileReference **)v56 + 56);
              if ( AgileReference < 0 )
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  (void *)0x119E,
                  (int)"shell\\shell32\\unicpp\\desktop.cpp",
                  (const char *)(unsigned int)AgileReference);
            }
            v58 = v71;
            if ( v71 )
            {
              v71 = 0LL;
              (*(void (__fastcall **)(HDC))(*(_QWORD *)v58 + 16LL))(v58);
            }
          }
        }
        else
        {
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + (int)lParam + 56);
        }
      }
      v11 = 1LL;
      goto LABEL_50;
    }
    if ( wParam )
    {
      switch ( wParam )
      {
        case 1uLL:
LABEL_225:
          v43 = 0LL;
          v44 = 1379;
          goto LABEL_180;
        case 2uLL:
          if ( (unsigned int)FindAndSetForegroundWindow(2uLL) )
            goto LABEL_67;
          v59 = (DWORD (__cdecl *)(LPVOID))lambda_ed7adb8822251162338ef5e1df3b2bd6_::_lambda_invoker_cdecl_;
          break;
        case 3uLL:
          v43 = 0LL;
          v44 = 1379;
          v10 = 2LL;
          goto LABEL_180;
        case 4uLL:
        case 5uLL:
          v43 = 0LL;
          v44 = 1379;
          v10 = 1LL;
          goto LABEL_180;
        case 6uLL:
          goto LABEL_225;
        case 7uLL:
          if ( (unsigned int)FindAndSetForegroundWindow(1uLL) )
            goto LABEL_67;
          v59 = (DWORD (__cdecl *)(LPVOID))lambda_88ce2f2e15fe8a737b1ae6b2a654ef52_::_lambda_invoker_cdecl_;
          break;
        case 8uLL:
          goto LABEL_225;
        default:
          goto LABEL_66;
      }
    }
    else
    {
      if ( (unsigned int)FindAndSetForegroundWindow(0LL) )
        goto LABEL_67;
      v59 = lambda_856f828d9b2937e4e82d7bd7c54ee067_::_lambda_invoker_cdecl_;
    }
    SHCreateThread(v59, 0LL, 8u, 0LL);
    goto LABEL_67;
  }
  if ( a3 == 995 )
    goto LABEL_177;
  if ( a3 <= 0x82 )
  {
    if ( a3 == 130 )
    {
      CDesktopBrowser::RegisterWindow((CDesktopBrowser *)((char *)this + 64), 1, -1);
      RemovePropW(v7, L"pszDesktopTitleW");
      v41 = (HWND)*((_QWORD *)this + 30);
      if ( v41 && IsWindow(v41) )
        PostMessageW(*((HWND *)this + 30), 0x12u, 0LL, 0LL);
      SafeRelease<IUpdatableItemSet>((__int64 *)this + 28);
      CDesktopBrowser::Release(this);
      PostQuitMessage(0);
      goto LABEL_67;
    }
    if ( a3 <= 0x1A )
    {
      if ( a3 != 26 )
      {
        switch ( a3 )
        {
          case 1u:
            SendMessageW(hWnd, 0x127u, 3uLL, 0LL);
            if ( LoadStringW(g_hinst, 0x1042u, (LPWSTR)this + 308, 64) )
              SetPropW(hWnda, L"pszDesktopTitleW", (char *)this + 616);
            if ( (int)CDesktopBrowser::_OnCreate(this, v26) >= 0 )
            {
              v12 = 1;
            }
            else
            {
              CDesktopBrowser::_OnDestroy(this);
              v11 = -1LL;
            }
            UpdateWallpaperGlobals();
            break;
          case 2u:
            CDesktopBrowser::_OnDestroy(this);
            goto LABEL_67;
          case 5u:
            if ( wParam == 1 )
              ShowWindow(*((HWND *)this + 18), 9);
            Listview = CDesktopBrowser::_GetListview(this, *((HWND *)this + 19));
            CDesktopBrowser::UpdateViewSize(this, v25, Listview);
            break;
          case 6u:
            if ( !(_WORD)wParam )
            {
              SendMessageW(hWnd, 0x127u, 0x30001uLL, 0LL);
              if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_59927077>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_59927077>::GetImpl'::`2'::impl) )
              {
                v23 = (HWND)*((_QWORD *)this + 19);
                if ( v23 )
                  SendMessageW(v23, 6u, (WPARAM)v5, (LPARAM)lParam);
              }
            }
LABEL_71:
            v12 = 1;
            goto LABEL_67;
          case 7u:
            v22 = (HWND)*((_QWORD *)this + 19);
            if ( v22 )
            {
              SetFocus(v22);
              goto LABEL_67;
            }
            goto LABEL_66;
          case 0x10u:
            v18 = 0LL;
            v19 = 1366;
            v17 = (HWND)*((_QWORD *)this + 30);
            goto LABEL_33;
          case 0x14u:
            if ( *((_BYTE *)this + 788) )
            {
              rect = 0LL;
              GetClipBox((HDC)wParam, &rect);
              v20 = SetDCBrushColor(v5, 0);
              StockObject = (HBRUSH)GetStockObject(18);
              FillRect(v5, &rect, StockObject);
              SetDCBrushColor(v5, v20);
              CDesktopBrowser::_PaintDesktopWatermarkText(this, v7, v5);
            }
            else
            {
              CDesktopBrowser::PaintWallpaper((CDesktopBrowser *)((char *)this + 72), hWnd, (HDC)wParam);
            }
LABEL_31:
            v11 = 1LL;
            goto LABEL_67;
          case 0x15u:
            if ( CDesktopBrowser::_IsDesktopWallpaperInitialized(this) )
            {
              CWallpaperRenderer::Invalidate((CWallpaperRenderer *)(*(_QWORD *)(v14 + 432) + 88LL), v13, v15);
              v15 = 0;
            }
            if ( *((_DWORD *)this + 62) == v15 )
            {
              v16 = *((_QWORD *)this + 94);
              if ( v16 )
              {
                if ( g_wallpaperAnimationEnabled == (_BYTE)v15
                  || !(*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v16 + 64LL))(v16) )
                {
                  (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 94) + 40LL))(
                    *((_QWORD *)this + 94),
                    0LL);
                }
                else
                {
                  CDesktopBrowser::_CreateAndFadeWallpaper(this);
                }
              }
            }
            v17 = (HWND)*((_QWORD *)this + 19);
            if ( v17 )
            {
              v18 = lParam;
              v10 = (WPARAM)v5;
              v19 = 21;
LABEL_33:
              SendMessageW(v17, v19, v10, (LPARAM)v18);
              goto LABEL_67;
            }
            goto LABEL_67;
          case 0x16u:
            if ( wParam )
            {
              (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 93) + 48LL))(*((_QWORD *)this + 93), 0LL);
              DestroyWindow(v7);
              goto LABEL_67;
            }
            goto LABEL_66;
          default:
            goto LABEL_65;
        }
LABEL_50:
        v7 = hWnda;
        goto LABEL_67;
      }
      if ( wParam == 20 )
      {
LABEL_243:
        v63 = operator new(0x70uLL);
        v63[13] = this;
        *v63 = CDesktopBrowser::BroadcastSettingsChanged__ResumeCoro_1;
        *((_DWORD *)v63 + 2) = 65538;
        *((_BYTE *)v63 + 96) = 0;
        CDesktopBrowser::BroadcastSettingsChanged__ResumeCoro_1(v63);
        goto LABEL_50;
      }
LABEL_242:
      CDesktopBrowser::_OnSystemParametersChanged(this, a3, (unsigned __int64)v5, (__int64)v9);
      goto LABEL_243;
    }
    if ( a3 == 32 )
    {
      v12 = 1;
      if ( (unsigned __int16)lParam == 10
        || (unsigned __int16)lParam == 11
        || (unsigned __int16)lParam == 12
        || (unsigned __int16)lParam == 13
        || (unsigned __int16)lParam == 14
        || (unsigned __int16)lParam == 15
        || (unsigned int)(unsigned __int16)lParam - 16 < 2 )
      {
        goto LABEL_66;
      }
      v71 = 0LL;
      if ( (int)CDesktopBrowser::QueryService(
                  (IUnknown *)this + 2,
                  &IID_IWaitCursorManager,
                  &GUID_fc992f1f_debb_4596_b355_50c7a6dd1222,
                  (void **)&v71) >= 0
        && !(*(unsigned int (__fastcall **)(HDC))(*(_QWORD *)v71 + 32LL))(v71) )
      {
        v11 = 1LL;
        v12 = 0;
      }
      if ( v71 )
        (*(void (__fastcall **)(HDC))(*(_QWORD *)v71 + 16LL))(v71);
      goto LABEL_50;
    }
    if ( a3 == 43 || a3 == 44 )
    {
      v40 = (HWND)*((_QWORD *)this + 19);
      if ( v40 && SendMessageW(v40, a3, wParam, (LPARAM)lParam) )
        goto LABEL_67;
      goto LABEL_71;
    }
    if ( a3 != 52 )
    {
      if ( a3 == 70 )
      {
        lParam[1].dbch_devicetype = GetSystemMetrics(76);
        lParam[1].dbch_reserved = GetSystemMetrics(77);
        lParam[2].dbch_size = GetSystemMetrics(78);
        lParam[2].dbch_devicetype = GetSystemMetrics(79);
        goto LABEL_71;
      }
      if ( a3 != 71 )
      {
        if ( a3 == 78 )
        {
          dbch_devicetype = lParam[1].dbch_devicetype;
          if ( dbch_devicetype + 10 <= 1 )
          {
            LOBYTE(v10) = dbch_devicetype == -9;
            CAppCursorManager::_ShowHideAppStartingCursor(
              (char *)this + 136,
              ((unsigned __int64)this + 16) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64),
              v10);
          }
          v11 = 0LL;
          goto LABEL_50;
        }
        if ( a3 == 80 )
        {
          v27 = wParam == 0;
          goto LABEL_164;
        }
      }
LABEL_65:
      v12 = 1;
LABEL_66:
      v7 = hWnd;
      goto LABEL_67;
    }
    switch ( wParam )
    {
      case 4uLL:
        if ( CDesktopBrowser::_EnsureDesktopWallpaper(this) )
        {
          v33 = *((_QWORD *)this + 54);
          if ( lParam )
          {
            v37 = *(HDPA **)(v33 + 104);
            if ( v37 )
              CMultimonWallpaperState::OnDisplayChanged(v37, (bool *)(v33 + 139));
            if ( !*((_DWORD *)this + 62) )
            {
              v38 = *((_QWORD *)this + 94);
              if ( v38 )
                (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v38 + 40LL))(v38, 0LL, 0LL);
            }
            break;
          }
          CWallpaperRenderer::UpdateImage((CWallpaperRenderer *)(v33 + 88));
          if ( DesktopPersonalizationTelemetry::IsEnabled(v35, v34) )
            DesktopPersonalizationTelemetry::WallpaperUpdatedViaUpdateImageToSystemSetting();
        }
        if ( !g_wallpaperAnimationEnabled || !*((_DWORD *)this + 62) )
          CDesktopBrowser::_EnsureAutoColorization(this);
        CDesktopBrowser::_HandleSlideshowEnableDisable(this);
        CDesktopBrowser::_OnSystemParametersChanged(this, 0x1Au, 0x14uLL, 0LL);
        v36 = *((_DWORD *)this + 192);
        if ( v36 )
          *((_DWORD *)this + 192) = v36 - 1;
        else
          PostMessageW(*((HWND *)this + 18), 0x532u, 2uLL, 0LL);
        break;
      case 5uLL:
        CDesktopBrowser::_LoadWallpaper(this);
        break;
      case 6uLL:
        rect = 0LL;
        GetClientRect(hWnd, &rect);
        if ( 4 * (rect.right - rect.left) * (rect.bottom - rect.top) == (_DWORD)lParam )
        {
          hObject = OpenFileMappingW(0xF001Fu, 0, L"Local\\Microsoft-Windows-DesktopBackground");
          if ( hObject )
          {
            DC = GetDC(v7);
            hdc = DC;
            if ( DC )
            {
              memset(&pbmi.bmiHeader.biSizeImage, 0, 24);
              pbmi.bmiHeader.biSize = 40;
              pbmi.bmiHeader.biWidth = rect.right - rect.left;
              pbmi.bmiHeader.biHeight = rect.bottom - rect.top;
              *(_QWORD *)&pbmi.bmiHeader.biPlanes = 2097153LL;
              ppvBits = 0LL;
              h = CreateDIBSection(DC, &pbmi, 0, &ppvBits, hObject, 0);
              if ( h )
              {
                CompatibleDC = CreateCompatibleDC(hdc);
                v71 = CompatibleDC;
                if ( CompatibleDC )
                {
                  v32 = SelectObject(CompatibleDC, h);
                  CDesktopBrowser::PaintWallpaper((CDesktopBrowser *)((char *)this + 72), hWnda, v71);
                  SelectObject(v71, v32);
                  DeleteDC(v71);
                  v11 = 1LL;
                }
                DeleteObject(h);
              }
              ReleaseDC(hWnda, hdc);
            }
            CloseHandle(hObject);
          }
        }
        break;
    }
    v39 = (HWND)*((_QWORD *)this + 19);
    if ( v39 )
      SendMessageW(v39, 0x34u, (WPARAM)v5, (LPARAM)lParam);
    goto LABEL_50;
  }
  if ( a3 > 0x2B1 )
  {
    if ( a3 == 736 )
    {
      v52 = CDesktopBrowser::_SaveViewState(this);
      if ( v52 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0xB96,
          (int)"shell\\shell32\\unicpp\\desktop.cpp",
          (const char *)(unsigned int)v52);
      goto LABEL_67;
    }
    if ( a3 == 783 || a3 == 785 )
    {
      v51 = (HWND)*((_QWORD *)this + 19);
      if ( !v51 )
        goto LABEL_65;
      v46 = SendMessageW(v51, a3, wParam, (LPARAM)lParam);
      goto LABEL_183;
    }
    if ( a3 != 786 )
    {
      if ( a3 == 798 )
      {
        UpdateWallpaperGlobals();
        CDesktopBrowser::_UpdateWallpaperWindow(this);
        goto LABEL_67;
      }
      if ( a3 != 992 && a3 - 993 > 1 )
        goto LABEL_65;
      goto LABEL_177;
    }
    v10 = wParam + 500;
    v43 = lParam;
    v44 = 786;
LABEL_180:
    v45 = (HWND)*((_QWORD *)this + 30);
    goto LABEL_139;
  }
  switch ( a3 )
  {
    case 0x2B1u:
      if ( !CDesktopBrowser::_EnsureDesktopWallpaper(this) )
        goto LABEL_67;
      v50 = (CSlideshow **)*((_QWORD *)this + 54);
      if ( CDesktopWallpaper::_EnsureSlideshow((CDesktopWallpaper *)v50) )
        CSlideshow::SessionChanged(v50[84], (unsigned __int64)v5);
      goto LABEL_31;
    case 0x111u:
      CDesktopBrowser::_OnCommand(this, wParam, (LPARAM)lParam);
      goto LABEL_67;
    case 0x112u:
      if ( (wParam & 0xFFF0) == 0xF020 )
        goto LABEL_66;
      v27 = (wParam & 0xFFF0) == 61536;
LABEL_164:
      v7 = hWnd;
      if ( v27 )
        goto LABEL_67;
      goto LABEL_71;
    case 0x113u:
      switch ( wParam )
      {
        case 1uLL:
          DDEHandleTimeout(*((_QWORD *)this + 18));
          goto LABEL_67;
        case 2uLL:
          KillTimer(*((HWND *)this + 18), 2uLL);
          if ( (int)CDesktopBrowser::_InitScheduler(this) >= 0 )
          {
            v71 = 0LL;
            if ( (int)CTaskEnumHKCR_Create(&v71) >= 0 )
            {
              (*(void (__fastcall **)(_QWORD, HDC, GUID *, _QWORD, int))(**((_QWORD **)this + 55) + 24LL))(
                *((_QWORD *)this + 55),
                v71,
                &CLSID_QueryAssociations,
                0LL,
                0x10000000);
              (*(void (__fastcall **)(HDC))(*(_QWORD *)v71 + 16LL))(v71);
            }
          }
          goto LABEL_67;
        case 4uLL:
          if ( WTSRegisterSessionNotification(hWnd, 0) || (v49 = *((_DWORD *)this + 195), v49 > 3) )
            KillTimer(*((HWND *)this + 18), 4uLL);
          else
            *((_DWORD *)this + 195) = v49 + 1;
          goto LABEL_67;
        case 0xBuLL:
          if ( !CDesktopBrowser::_EnsureDesktopWallpaper(this) )
            goto LABEL_67;
          p_h = (CSlideshow **)*((_QWORD *)this + 54);
          if ( CDesktopWallpaper::_EnsureSlideshow((CDesktopWallpaper *)p_h) )
            v48 = CSlideshow::Tick(p_h[84], 1LL);
          else
            v48 = -2147467259;
          if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
            McTemplateU0q_EtwEventWriteTransfer(v47, &Shell32_CDesktopBrowser_Slideshow_Tick_Timer_Info, v48);
          goto LABEL_50;
      }
      goto LABEL_65;
    case 0x117u:
LABEL_142:
      v17 = (HWND)*((_QWORD *)this + 19);
      if ( !v17 )
        goto LABEL_66;
      goto LABEL_143;
  }
  if ( a3 != 296 )
  {
    if ( a3 != 529 && a3 != 530 )
    {
      if ( a3 != 536 )
      {
        if ( a3 != 537 )
          goto LABEL_65;
        v42 = (HWND)*((_QWORD *)this + 19);
        if ( v42 )
          SendMessageW(v42, 0x219u, wParam, (LPARAM)lParam);
        _OnDeviceBroadcast(v42, (unsigned __int64)v5, lParam);
        v12 = 1;
        if ( v5 != (HDC)24 && v5 != (HDC)32772 && v5 != (HDC)0x8000 )
          goto LABEL_67;
        v43 = 0LL;
        v10 = 0LL;
        v44 = 1099;
        v45 = (HWND)*((_QWORD *)this + 18);
LABEL_139:
        PostMessageW(v45, v44, v10, (LPARAM)v43);
        goto LABEL_67;
      }
      if ( !CDesktopBrowser::_EnsureDesktopWallpaper(this) )
        goto LABEL_67;
      v46 = CDesktopWallpaper::HandlePowerBroadcastMessage(
              *((CDesktopWallpaper **)this + 54),
              (unsigned __int64)v5,
              (__int64)lParam);
LABEL_183:
      v11 = v46;
      goto LABEL_67;
    }
    goto LABEL_142;
  }
LABEL_289:
  if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_39071906>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_39071906>::GetImpl'::`2'::impl) )
    goto LABEL_71;
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_39071906>::__private_GetVariant(&`wil::Feature<__WilFeatureTraits_Feature_39071906>::GetImpl'::`2'::impl) == 2 )
  {
    CDesktopBrowser::PropagateMessageCrossProcSafe(this, a3, (unsigned __int64)v5, (__int64)lParam);
    goto LABEL_67;
  }
  v17 = (HWND)*((_QWORD *)this + 19);
  if ( v17 )
  {
LABEL_143:
    v18 = lParam;
    v10 = (WPARAM)v5;
    v19 = a3;
    goto LABEL_33;
  }
LABEL_67:
  if ( a3 == *((_DWORD *)this + 200) )
  {
    v29 = *((_QWORD *)this + 99);
    if ( v29 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v29 + 64LL))(v29, (unsigned int)v5);
  }
  else if ( v12 )
  {
    return SHDefWindowProc(v7, a3, v5, v9);
  }
  return v11;
}
