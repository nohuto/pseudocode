/*
 * XREFs of SHRegSetDWORDW @ 0x1801F7B50
 * Callers:
 *     ?SetValue@CTextSizeSetting@DataModel@SystemSettings@@MEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x180025470 (-SetValue@CTextSizeSetting@DataModel@SystemSettings@@MEAAJPEAUIPropertyValue@Foundation@Windows@.c)
 *     ?SetDxpAction@CAutoplayDxpDeviceHandler@DataModel@SystemSettings@@QEAAJK@Z @ 0x180043578 (-SetDxpAction@CAutoplayDxpDeviceHandler@DataModel@SystemSettings@@QEAAJK@Z.c)
 *     ?SetValue@ShellModeConfig@ShellMode@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x180062460 (-SetValue@ShellModeConfig@ShellMode@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@.c)
 *     ?SetValue@ShellModePreference@ShellMode@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x180062660 (-SetValue@ShellModePreference@ShellMode@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windo.c)
 *     ?SetValue@ShellModeTaskbarAppsVisibility@ShellMode@SystemSettings@@UEAAJ_N@Z @ 0x180062860 (-SetValue@ShellModeTaskbarAppsVisibility@ShellMode@SystemSettings@@UEAAJ_N@Z.c)
 *     ?EnableLockScreenSlideshow@LockScreenChooseBackgroundType@Personalization@SystemSettings@@AEAAJ_N@Z @ 0x180155C50 (-EnableLockScreenSlideshow@LockScreenChooseBackgroundType@Personalization@SystemSettings@@AEAAJ_.c)
 *     ?SetValue@CSlideshowDuration@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x18015D7C0 (-SetValue@CSlideshowDuration@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectabl.c)
 *     ?SetValue@CInputTouchPadFourFingerSlideEnabled@Input@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x18017FA30 (-SetValue@CInputTouchPadFourFingerSlideEnabled@Input@SystemSettings@@UEAAJPEAUIPropertyValue@Fou.c)
 *     ?SetValue@CInputTouchPadFourFingerTapEnabled@Input@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x18017FCC0 (-SetValue@CInputTouchPadFourFingerTapEnabled@Input@SystemSettings@@UEAAJPEAUIPropertyValue@Found.c)
 *     ?SetValue@CInputTouchPadRotateEnabled@Input@SystemSettings@@UEAAJ_N@Z @ 0x1801802C0 (-SetValue@CInputTouchPadRotateEnabled@Input@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@CInputTouchPadThreeFingerSlideEnabled@Input@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x180180AE0 (-SetValue@CInputTouchPadThreeFingerSlideEnabled@Input@SystemSettings@@UEAAJPEAUIPropertyValue@Fo.c)
 *     ?SetValue@CInputTouchPadThreeFingerTapEnabled@Input@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x180180D70 (-SetValue@CInputTouchPadThreeFingerTapEnabled@Input@SystemSettings@@UEAAJPEAUIPropertyValue@Foun.c)
 *     ?CUserInfo_SetAllowWriteForAppId@@YAJPEBG@Z @ 0x1801B1B90 (-CUserInfo_SetAllowWriteForAppId@@YAJPEBG@Z.c)
 *     ?SetValue@CDelayLockList@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x1801D73E0 (-SetValue@CDelayLockList@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z.c)
 *     ?SetValue@MultiTaskingSnapAssist@MultiTasking@SystemSettings@@UEAAJ_N@Z @ 0x1801DE1B0 (-SetValue@MultiTaskingSnapAssist@MultiTasking@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@MultiTaskingSnapFill@MultiTasking@SystemSettings@@UEAAJ_N@Z @ 0x1801DE330 (-SetValue@MultiTaskingSnapFill@MultiTasking@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@AltTabFilter@VirtualDesktops@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1801DF300 (-SetValue@AltTabFilter@VirtualDesktops@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Window.c)
 *     ?SetValue@TaskbarFilter@VirtualDesktops@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1801DF520 (-SetValue@TaskbarFilter@VirtualDesktops@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windo.c)
 * Callees:
 *     ?_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x1801F76F4 (-_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 */

__int64 __fastcall SHRegSetDWORDW(HKEY a1, const WCHAR *a2, const WCHAR *a3, int a4)
{
  __int64 result; // rax
  int v5; // [rsp+58h] [rbp+20h] BYREF

  v5 = a4;
  result = _RegSetKeyValue(a1, a2, a3, 4u, (BYTE *)&v5, 4u);
  if ( (int)result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
