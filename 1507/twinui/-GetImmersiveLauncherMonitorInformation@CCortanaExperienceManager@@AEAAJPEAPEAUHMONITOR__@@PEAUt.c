/*
 * XREFs of ?GetImmersiveLauncherMonitorInformation@CCortanaExperienceManager@@AEAAJPEAPEAUHMONITOR__@@PEAUtagRECT@@11PEAW4EDGEUI_TRAYSTUCKPLACE@@PEA_N@Z @ 0x18024F25C
 * Callers:
 *     ?CanTransitionFromStart@CCortanaExperienceManager@@UEAAJPEAE@Z @ 0x18024ED10 (-CanTransitionFromStart@CCortanaExperienceManager@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?GetImmersiveLauncherMonitor@CCortanaExperienceManager@@AEAAJPEAPEAUHMONITOR__@@@Z @ 0x180019898 (-GetImmersiveLauncherMonitor@CCortanaExperienceManager@@AEAAJPEAPEAUHMONITOR__@@@Z.c)
 *     ?GetMonitorInformation@CCortanaExperienceManager@@AEAAJPEAUHMONITOR__@@PEAUtagRECT@@11PEAW4EDGEUI_TRAYSTUCKPLACE@@PEA_N@Z @ 0x180047CA4 (-GetMonitorInformation@CCortanaExperienceManager@@AEAAJPEAUHMONITOR__@@PEAUtagRECT@@11PEAW4EDGEU.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CCortanaExperienceManager::GetImmersiveLauncherMonitorInformation(
        CCortanaExperienceManager *this,
        HMONITOR *a2,
        struct tagRECT *a3,
        struct tagRECT *a4,
        struct tagRECT *a5,
        enum EDGEUI_TRAYSTUCKPLACE *a6,
        bool *a7)
{
  int ImmersiveLauncherMonitor; // eax
  unsigned int v12; // ebx
  __int64 v13; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  ImmersiveLauncherMonitor = CCortanaExperienceManager::GetImmersiveLauncherMonitor(this, a2);
  v12 = ImmersiveLauncherMonitor;
  if ( ImmersiveLauncherMonitor < 0 )
  {
    v13 = 1766LL;
LABEL_3:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v13,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
      (const char *)(unsigned int)ImmersiveLauncherMonitor);
    return v12;
  }
  ImmersiveLauncherMonitor = CCortanaExperienceManager::GetMonitorInformation(this, *a2, a3, a4, a5, a6, a7);
  v12 = ImmersiveLauncherMonitor;
  if ( ImmersiveLauncherMonitor < 0 )
  {
    v13 = 1769LL;
    goto LABEL_3;
  }
  return 0LL;
}
