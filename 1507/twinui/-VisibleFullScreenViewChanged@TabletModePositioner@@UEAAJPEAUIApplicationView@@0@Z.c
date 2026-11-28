/*
 * XREFs of ?VisibleFullScreenViewChanged@TabletModePositioner@@UEAAJPEAUIApplicationView@@0@Z @ 0x180059540
 * Callers:
 *     <none>
 * Callees:
 *     ?IsTabletMode@TabletModePositioner@@AEAA_NXZ @ 0x1800594DC (-IsTabletMode@TabletModePositioner@@AEAA_NXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?ShouldShowLauncher@TabletModePositioner@@AEAA_NXZ @ 0x1804C0CC4 (-ShouldShowLauncher@TabletModePositioner@@AEAA_NXZ.c)
 *     ?ShouldShowSnapAssist@TabletModePositioner@@AEAA_NXZ @ 0x1804C0D24 (-ShouldShowSnapAssist@TabletModePositioner@@AEAA_NXZ.c)
 *     ?ShowLauncherOrSnapAssistInHole@TabletModePositioner@@AEAAJ_N@Z @ 0x1804C0E1C (-ShowLauncherOrSnapAssistInHole@TabletModePositioner@@AEAAJ_N@Z.c)
 *     ?SwitchToEmptyLayoutHelper@TabletModePositioner@@AEAAJW4SwitchToEmptyLayoutFlags@@@Z @ 0x1804C3024 (-SwitchToEmptyLayoutHelper@TabletModePositioner@@AEAAJW4SwitchToEmptyLayoutFlags@@@Z.c)
 *     ?TryClearFullScreenCachedAppLayout@TabletModePositioner@@AEAAXPEAUIApplicationView@@@Z @ 0x1804C3478 (-TryClearFullScreenCachedAppLayout@TabletModePositioner@@AEAAXPEAUIApplicationView@@@Z.c)
 */

__int64 __fastcall TabletModePositioner::VisibleFullScreenViewChanged(
        TabletModePositioner *this,
        struct IApplicationView *a2,
        struct IApplicationView *a3)
{
  TabletModePositioner *v3; // rsi
  __int64 v7; // r8
  int v9; // eax
  unsigned int v10; // ebx
  __int64 v11; // rdx
  int v12; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = (TabletModePositioner *)((char *)this - 152);
  if ( !(unsigned __int8)TabletModePositioner::IsTabletMode((TabletModePositioner *)((char *)this - 152)) )
    return 0LL;
  if ( !v7
    || (*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)this + 4) + 40LL))(*((_QWORD *)this + 4))
    || (v9 = TabletModePositioner::SwitchToEmptyLayoutHelper(v3), v10 = v9, v9 >= 0) )
  {
    if ( !a2 )
      return 0LL;
    TabletModePositioner::TryClearFullScreenCachedAppLayout(v3, a2);
    if ( a3 || !TabletModePositioner::ShouldShowLauncher(v3) && !TabletModePositioner::ShouldShowSnapAssist(v3) )
      return 0LL;
    v9 = TabletModePositioner::ShowLauncherOrSnapAssistInHole(v3, 0);
    v10 = v9;
    if ( v9 >= 0 )
      return 0LL;
    v11 = 1023LL;
  }
  else
  {
    v11 = 1010LL;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v11,
    (unsigned int)"shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
    (const char *)(unsigned int)v9,
    v12);
  return v10;
}
