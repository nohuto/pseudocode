/*
 * XREFs of ?PerformDelayedInitialization@TabletModeController@@UEAAJXZ @ 0x1800C9C10
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SaveMode@TabletModeController@@AEAAXW4_TABLETMODESTATE@@@Z @ 0x1800C94A8 (-SaveMode@TabletModeController@@AEAAXW4_TABLETMODESTATE@@@Z.c)
 *     ?ShouldForceDesktopMode@TabletModeController@@AEAA_NXZ @ 0x1800C96AC (-ShouldForceDesktopMode@TabletModeController@@AEAA_NXZ.c)
 *     ?UpdateHideWallpaperIconsForMode@TabletModeController@@AEAAXW4_TABLETMODESTATE@@@Z @ 0x1800C96C4 (-UpdateHideWallpaperIconsForMode@TabletModeController@@AEAAXW4_TABLETMODESTATE@@@Z.c)
 *     ?SetWindowManagement@TabletModeController@@AEAAJW4_TABLETMODESTATE@@@Z @ 0x1800C996C (-SetWindowManagement@TabletModeController@@AEAAJW4_TABLETMODESTATE@@@Z.c)
 *     ?ForceDesktopMode@TabletModeController@@AEAAJXZ @ 0x1804E1314 (-ForceDesktopMode@TabletModeController@@AEAAJXZ.c)
 *     ?TabletModeToast_ShowToast@@YAJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z @ 0x1804E4240 (-TabletModeToast_ShowToast@@YAJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z.c)
 */

__int64 __fastcall TabletModeController::PerformDelayedInitialization(TabletModeController *this)
{
  char *v1; // rsi
  TabletModeController *v3; // rcx
  int v4; // edi
  int v5; // eax
  __int64 v6; // rcx
  unsigned int v7; // edi
  int v9; // eax
  __int64 v10; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = (char *)this - 32;
  if ( (unsigned __int8)TabletModeController::ShouldForceDesktopMode((TabletModeController *)((char *)this - 32))
    && (v9 = TabletModeController::ForceDesktopMode(v3), v4 = v9, v9 < 0) )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x2AF,
      (__int64)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
      (const char *)(unsigned int)v9);
  }
  else
  {
    v4 = 0;
  }
  if ( v4 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xA1,
      (__int64)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
      (const char *)(unsigned int)v4);
  if ( *((_DWORD *)this + 164) == 5 && (v5 = TabletModeToast_ShowToast(*((unsigned int *)this + 32)), v7 = v5, v5 < 0) )
  {
    v10 = 166LL;
  }
  else
  {
    v5 = TabletModeController::SetWindowManagement((__int64)v1, *((_DWORD *)this + 32));
    v7 = v5;
    if ( v5 >= 0 )
    {
      TabletModeController::SaveMode(v6, *((_DWORD *)this + 32));
      TabletModeController::UpdateHideWallpaperIconsForMode((__int64)v1, (volatile int *)*((unsigned int *)this + 32));
      return 0LL;
    }
    v10 = 174LL;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v10,
    (__int64)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
    (const char *)(unsigned int)v5);
  return v7;
}
