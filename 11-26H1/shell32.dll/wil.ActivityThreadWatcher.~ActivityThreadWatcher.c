/*
 * XREFs of ??1ActivityThreadWatcher@wil@@QEAA@XZ
 * Callers:
 *     ??R_lambda_68629a2cfc93c9567073a2a3da4bf69e_@@QEAA@XZ
 *     ?_DeleteQueryResults@CCommonPlaceFolder@@CAJPEAUIItemCollection@@II@Z
 *     ?_LibraryAddLocation@CLibraryAddLocationTask@@QEAAXXZ
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z
 *     ?ComputeImageColorizationColor@CWallpaperRenderer@@QEAAJPEAK@Z
 *     ?CreateInstance@CreateObjectTaskServer@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
 *     ?CreateObject@CreateObjectHandler@@UEAAJAEBU_GUID@@PEAUIUnknown@@0PEAPEAX@Z
 *     ?ExpireImages@CWallpaperRenderer@@QEAAJ_J@Z
 *     ?GetImageAt@CWallpaperRenderer@@QEAAJHPEAGI@Z
 *     ?GetImageRectAt@CWallpaperRenderer@@QEAAJHPEAUtagRECT@@@Z
 *     ?GetLastUpdatedIndex@CWallpaperRenderer@@QEBAHXZ
 *     ?GetMonitorNumber@CWallpaperRenderer@@QEAAJIPEAI@Z
 *     ?GetMonitorRECT@CWallpaperRenderer@@QEAAJIPEAUtagRECT@@@Z
 *     ?GetState@CCommonPlaceFolder@@UEAAJPEAUIShellItemArray@@HPEAK@Z
 *     ?Initialize@CWallpaperRenderer@@QEAAXPEAUHWND__@@0@Z
 *     ?NavigateToAsyncComplete@CProperTreeHost@@AEAAXXZ
 *     ?PaintMonitor@CWallpaperRenderer@@QEAAXIPEAUHWND__@@PEAUHMONITOR__@@1PEAUHDC__@@PEBUtagRECT@@33@Z
 *     ?PaintWallpaperThumbnail@CWallpaperRenderer@@QEBAJPEAUHDC__@@HH@Z
 *     ?RunWallpaperHostSynchronous@CActiveDesktop@@UEAAJXZ
 *     ?s_GetTranscodedImagePath@CWallpaperRenderer@@SAPEBGXZ
 *     ?s_SetWallpaperToInternalFile@CWallpaperRenderer@@SAJXZ
 *     ?s_ValidateImageFile@CWallpaperRenderer@@SA_NPEBG@Z
 *     ?SetLastUpdatedIndex@CWallpaperRenderer@@QEAAXH@Z
 *     ?SetWallpaperPosition@CWallpaperRenderer@@QEAA_NW4DESKTOP_WALLPAPER_POSITION@@_NPEA_N@Z
 *     ?UpdateImage@CWallpaperRenderer@@QEAAJHPEBG@Z
 *     ?v_WndProc@CBasicWallpaperWindow@@EEAA_JPEAUHWND__@@I_K_J@Z
 *     _CBasicWallpaperWindow::v_WndProc_::_1_::dtor$0
 *     _CDesktopBrowser::_WndProcBS_::_1_::dtor$0
 *     _CLibraryAddLocationTask::_LibraryAddLocation_::_1_::dtor$0
 *     _CProperTreeHost::NavigateToAsyncComplete_::_1_::dtor$1
 *     _CWallpaperRenderer::PaintWallpaperThumbnail_::_1_::dtor$0
 *     _CWallpaperRenderer::s_SetWallpaperHelper_::_1_::dtor$0
 *     _CWallpaperRenderer::s_ValidateImageFile_::_1_::dtor$0
 *     _CWallpaperRenderer::SetWallpaperPosition_::_1_::dtor$0
 *     _lambda_cc1d17c730f795a5333e1d066b2a062c_::operator()
 * Callees:
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ
 */

// Hidden C++ exception states: #wind=1
void __fastcall wil::ActivityThreadWatcher::~ActivityThreadWatcher(wil::ActivityThreadWatcher *this)
{
  if ( *((_DWORD *)this + 14) )
  {
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::ActivityThreadWatcher *)((char *)this + 32));
  }
  wil::details::StoredCallContextInfo::ClearMessage(this);
}
