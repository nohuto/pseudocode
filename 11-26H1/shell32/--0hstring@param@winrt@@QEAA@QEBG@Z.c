/*
 * XREFs of ??0hstring@param@winrt@@QEAA@QEBG@Z @ 0x18016DC78
 * Callers:
 *     ?OnEvent@CStatusBarModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x18017AFC0 (-OnEvent@CStatusBarModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?SetDesktopXamlIslandWorkAreas@CDesktopBrowser@@IEAAJXZ @ 0x1801FB64C (-SetDesktopXamlIslandWorkAreas@CDesktopBrowser@@IEAAJXZ.c)
 *     ?GetDesktopSpotlightExtension@@YA?AUDesktopSpotlightExtension@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@XZ @ 0x1801FF608 (-GetDesktopSpotlightExtension@@YA-AUDesktopSpotlightExtension@DesktopSpotlight@Shell@UI@WindowsU.c)
 *     ?EnsureBlurBrush@CWallpaperWindow@@IEAAXXZ @ 0x180201DCC (-EnsureBlurBrush@CWallpaperWindow@@IEAAXXZ.c)
 *     ?UpdateBlurredWallpaper@CDesktopWallpaper@@QEAAJAEAUCompositionEffectBrush@Composition@UI@Windows@winrt@@@Z @ 0x1802021AC (-UpdateBlurredWallpaper@CDesktopWallpaper@@QEAAJAEAUCompositionEffectBrush@Composition@UI@Window.c)
 *     ?FadeIn@CWallpaperWindow@@UEAAJPEAUIWallpaperWindow@@KUIMMERSIVE_COLOR_PREFERENCE@@@Z @ 0x180216F80 (-FadeIn@CWallpaperWindow@@UEAAJPEAUIWallpaperWindow@@KUIMMERSIVE_COLOR_PREFERENCE@@@Z.c)
 *     ?PromptUser@CProximityParams@@QEAAJPEBG@Z @ 0x180222ADC (-PromptUser@CProximityParams@@QEAAJPEBG@Z.c)
 *     TryCreateAutoPlayExtension @ 0x180222F94 (TryCreateAutoPlayExtension.c)
 *     ?IsStoreAvailable2@@YA_NXZ @ 0x1803039EC (-IsStoreAvailable2@@YA_NXZ.c)
 *     ?DragEnter@CDVDropTarget@@QEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1803373D8 (-DragEnter@CDVDropTarget@@QEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?DragEnter@PassThroughDropTarget@@QEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180337644 (-DragEnter@PassThroughDropTarget@@QEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?DragOver@PassThroughDropTarget@@QEAAJKU_POINTL@@PEAK@Z @ 0x180337854 (-DragOver@PassThroughDropTarget@@QEAAJKU_POINTL@@PEAK@Z.c)
 *     ?PromptUserWinUI@CAutoPlayParams@@AEAAJKPEAUHWND__@@AEA_NAEBU_GUID@@@Z @ 0x1803530B4 (-PromptUserWinUI@CAutoPlayParams@@AEAAJKPEAUHWND__@@AEA_NAEBU_GUID@@@Z.c)
 *     s_ProcessWinUIDeviceArrival @ 0x180357360 (s_ProcessWinUIDeviceArrival.c)
 *     ?InvokeDragTrayHostProcess@DragTrayShellHostHandler@@AEAAXAEBUValueSet@Collections@Foundation@Windows@winrt@@@Z @ 0x18049520C (-InvokeDragTrayHostProcess@DragTrayShellHostHandler@@AEAAXAEBUValueSet@Collections@Foundation@Wi.c)
 *     DragTrayShellHostHandler::InvokeDragTrayViaConversation$_ResumeCoro$1 @ 0x180495520 (DragTrayShellHostHandler--InvokeDragTrayViaConversation$_ResumeCoro$1.c)
 *     DragTrayShellHostHandler::ProcessDragEventAsync$_ResumeCoro$1 @ 0x180496400 (DragTrayShellHostHandler--ProcessDragEventAsync$_ResumeCoro$1.c)
 *     DragTrayShellHostHandler::ProcessDropEventAsync$_ResumeCoro$1 @ 0x1804967B0 (DragTrayShellHostHandler--ProcessDropEventAsync$_ResumeCoro$1.c)
 *     ?GetDebugVisualsForDesktopRoot@@YA?AUFrameworkElement@Xaml@UI@Microsoft@winrt@@PEAUHMONITOR__@@@Z @ 0x1804D4A3C (-GetDebugVisualsForDesktopRoot@@YA-AUFrameworkElement@Xaml@UI@Microsoft@winrt@@PEAUHMONITOR__@@@.c)
 *     ?SendNonSecureBootToast@SecureBootToastHelper@@CAXXZ @ 0x1804D641C (-SendNonSecureBootToast@SecureBootToastHelper@@CAXXZ.c)
 *     ?DesktopSpotlightReportAction@@YAJUDesktopSpotlightExtension@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@PEBG@Z @ 0x1804FA7D4 (-DesktopSpotlightReportAction@@YAJUDesktopSpotlightExtension@DesktopSpotlight@Shell@UI@WindowsUd.c)
 *     _lambda_e340bc872843be5add5eb8897912160b_::operator() @ 0x1805057CC (_lambda_e340bc872843be5add5eb8897912160b_--operator().c)
 * Callees:
 *     <none>
 */

winrt::param::hstring *__fastcall winrt::param::hstring::hstring(
        winrt::param::hstring *this,
        const unsigned __int16 *const a2)
{
  __int64 v2; // r8
  char *v3; // rax

  v2 = -1LL;
  do
    ++v2;
  while ( a2[v2] );
  if ( (_DWORD)v2 )
  {
    if ( a2[(unsigned int)v2] )
      abort();
    v3 = (char *)this + 8;
    *((_DWORD *)this + 3) = v2;
    *((_DWORD *)this + 2) = 1;
    *((_QWORD *)this + 3) = a2;
  }
  else
  {
    v3 = 0LL;
  }
  *(_QWORD *)this = v3;
  return this;
}
