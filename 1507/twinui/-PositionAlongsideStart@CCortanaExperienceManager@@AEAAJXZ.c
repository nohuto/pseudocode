/*
 * XREFs of ?PositionAlongsideStart@CCortanaExperienceManager@@AEAAJXZ @ 0x18001A69C
 * Callers:
 *     ?ShowWithStart@CCortanaExperienceManager@@UEAAJE@Z @ 0x18001A440 (-ShowWithStart@CCortanaExperienceManager@@UEAAJE@Z.c)
 *     ?WorkAreaMayHaveChanged@CCortanaExperienceManager@@UEAAJXZ @ 0x1802502A0 (-WorkAreaMayHaveChanged@CCortanaExperienceManager@@UEAAJXZ.c)
 * Callees:
 *     ?GetImmersiveLauncherMonitor@CCortanaExperienceManager@@AEAAJPEAPEAUHMONITOR__@@@Z @ 0x180019898 (-GetImmersiveLauncherMonitor@CCortanaExperienceManager@@AEAAJPEAPEAUHMONITOR__@@@Z.c)
 *     ?ComputeAndSetPositioningAnchorRect@CCortanaExperienceManager@@AEAAJPEAUHMONITOR__@@@Z @ 0x18001A538 (-ComputeAndSetPositioningAnchorRect@CCortanaExperienceManager@@AEAAJPEAUHMONITOR__@@@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CCortanaExperienceManager::PositionAlongsideStart(CCortanaExperienceManager *this)
{
  int ImmersiveLauncherMonitor; // eax
  unsigned int v3; // ebx
  __int64 v5; // rdx
  int v6; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  HMONITOR v8; // [rsp+38h] [rbp+10h] BYREF

  ImmersiveLauncherMonitor = CCortanaExperienceManager::GetImmersiveLauncherMonitor(this, &v8);
  v3 = ImmersiveLauncherMonitor;
  if ( ImmersiveLauncherMonitor < 0 )
  {
    v5 = 477LL;
  }
  else
  {
    ImmersiveLauncherMonitor = CCortanaExperienceManager::ComputeAndSetPositioningAnchorRect(this, v8);
    v3 = ImmersiveLauncherMonitor;
    if ( ImmersiveLauncherMonitor >= 0 )
      return 0LL;
    v5 = 478LL;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v5,
    (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
    (const char *)(unsigned int)ImmersiveLauncherMonitor,
    v6);
  return v3;
}
