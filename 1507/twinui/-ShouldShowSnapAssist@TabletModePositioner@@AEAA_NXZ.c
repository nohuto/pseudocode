/*
 * XREFs of ?ShouldShowSnapAssist@TabletModePositioner@@AEAA_NXZ @ 0x1804C0D24
 * Callers:
 *     ?VisibleFullScreenViewChanged@TabletModePositioner@@UEAAJPEAUIApplicationView@@0@Z @ 0x180059540 (-VisibleFullScreenViewChanged@TabletModePositioner@@UEAAJPEAUIApplicationView@@0@Z.c)
 *     ?ApplyLayoutOperationHelper@TabletModePositioner@@AEAAJPEAUIUnknown@@@Z @ 0x1804BCEC0 (-ApplyLayoutOperationHelper@TabletModePositioner@@AEAAJPEAUIUnknown@@@Z.c)
 *     ?ShowLauncherOrSnapAssistInHole@TabletModePositioner@@AEAAJ_N@Z @ 0x1804C0E1C (-ShowLauncherOrSnapAssistInHole@TabletModePositioner@@AEAAJ_N@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?CanShowSwitcherOrLauncher@TabletModePositioner@@AEAA_NXZ @ 0x1804BD728 (-CanShowSwitcherOrLauncher@TabletModePositioner@@AEAA_NXZ.c)
 */

char __fastcall TabletModePositioner::ShouldShowSnapAssist(TabletModePositioner *this)
{
  int v2; // eax
  char v3; // cl

  if ( !TabletModePositioner::CanShowSwitcherOrLauncher(this) )
    return 0;
  v2 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 23) + 80LL))(*((_QWORD *)this + 23), 4LL);
  v3 = 1;
  if ( v2 != 1 )
    return 0;
  return v3;
}
