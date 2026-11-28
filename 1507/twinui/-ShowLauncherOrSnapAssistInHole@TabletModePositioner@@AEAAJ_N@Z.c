/*
 * XREFs of ?ShowLauncherOrSnapAssistInHole@TabletModePositioner@@AEAAJ_N@Z @ 0x1804C0E1C
 * Callers:
 *     ?VisibleFullScreenViewChanged@TabletModePositioner@@UEAAJPEAUIApplicationView@@0@Z @ 0x180059540 (-VisibleFullScreenViewChanged@TabletModePositioner@@UEAAJPEAUIApplicationView@@0@Z.c)
 *     ?ApplyLayoutOperationHelper@TabletModePositioner@@AEAAJPEAUIUnknown@@@Z @ 0x1804BCEC0 (-ApplyLayoutOperationHelper@TabletModePositioner@@AEAAJPEAUIUnknown@@@Z.c)
 *     ?Run@?$CTaskWrapper@V_lambda_9fcd6b2a3afb83ed31a791506b7167a8_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1804C08B0 (-Run@-$CTaskWrapper@V_lambda_9fcd6b2a3afb83ed31a791506b7167a8_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ShouldShowLauncher@TabletModePositioner@@AEAA_NXZ @ 0x1804C0CC4 (-ShouldShowLauncher@TabletModePositioner@@AEAA_NXZ.c)
 *     ?ShouldShowSnapAssist@TabletModePositioner@@AEAA_NXZ @ 0x1804C0D24 (-ShouldShowSnapAssist@TabletModePositioner@@AEAA_NXZ.c)
 *     ?ShowLauncher@TabletModePositioner@@AEAAJ_N@Z @ 0x1804C0D7C (-ShowLauncher@TabletModePositioner@@AEAAJ_N@Z.c)
 *     ?ShowSnapAssist@TabletModePositioner@@AEAAJXZ @ 0x1804C0E94 (-ShowSnapAssist@TabletModePositioner@@AEAAJXZ.c)
 */

__int64 __fastcall TabletModePositioner::ShowLauncherOrSnapAssistInHole(IUnknown **this, char a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( TabletModePositioner::ShouldShowLauncher((TabletModePositioner *)this) )
  {
    v4 = TabletModePositioner::ShowLauncher(this, a2);
    v5 = v4;
    if ( v4 < 0 )
    {
      v6 = 2255LL;
LABEL_4:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v6,
        (__int64)"shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
        (const char *)(unsigned int)v4);
      return v5;
    }
  }
  else if ( TabletModePositioner::ShouldShowSnapAssist((TabletModePositioner *)this) )
  {
    v4 = TabletModePositioner::ShowSnapAssist((TabletModePositioner *)this);
    v5 = v4;
    if ( v4 < 0 )
    {
      v6 = 2259LL;
      goto LABEL_4;
    }
  }
  return 0LL;
}
