/*
 * XREFs of Template_t @ 0x1802973D8
 * Callers:
 *     ?OnHidden@CImmersiveLauncherApps@@UEAAJH@Z @ 0x18028F5B0 (-OnHidden@CImmersiveLauncherApps@@UEAAJH@Z.c)
 *     ?_RefreshControls@CImmersiveLauncherApps@@AEAAX_N@Z @ 0x180294A64 (-_RefreshControls@CImmersiveLauncherApps@@AEAAX_N@Z.c)
 *     ?GetLastActivatedElementBitmap@CTileHost@@UEAAJPEAPEAUHBITMAP__@@PEAUtagRECT@@@Z @ 0x1802A25D0 (-GetLastActivatedElementBitmap@CTileHost@@UEAAJPEAPEAUHBITMAP__@@PEAUtagRECT@@@Z.c)
 *     ?s_EnableIdleTask@CTileCacheManager@@SAJ_N@Z @ 0x180320C1C (-s_EnableIdleTask@CTileCacheManager@@SAJ_N@Z.c)
 *     ?OnClosing@CAppInstanceView@@UEAAJHPEAPEAUIWaitHandle@@@Z @ 0x1803DD250 (-OnClosing@CAppInstanceView@@UEAAJHPEAPEAUIWaitHandle@@@Z.c)
 *     ?OnPropertyChanged@ActionButtonPropertyChangedETWFirer@@UEAAJPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z @ 0x180432A80 (-OnPropertyChanged@ActionButtonPropertyChangedETWFirer@@UEAAJPEAVElement@DirectUI@@PEBUPropertyI.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 */

ULONG __fastcall Template_t(__int64 a1, const EVENT_DESCRIPTOR *a2, int a3)
{
  int *v4; // [rsp+20h] [rbp-28h] BYREF
  int v5; // [rsp+28h] [rbp-20h]
  int v6; // [rsp+2Ch] [rbp-1Ch]
  int v7; // [rsp+60h] [rbp+18h] BYREF

  v7 = a3;
  v4 = &v7;
  v6 = 0;
  v5 = 4;
  return EventWrite(Microsoft_Windows_Immersive_ShellHandle, a2, 1u, (PEVENT_DATA_DESCRIPTOR)&v4);
}
