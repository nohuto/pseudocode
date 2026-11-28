/*
 * XREFs of ?PearlRectMayHaveChanged@CCortanaExperienceManager@@UEAAJXZ @ 0x180019A90
 * Callers:
 *     ?PearlRectMayHaveChanged@XamlLauncher@@UEAAJPEAUHMONITOR__@@@Z @ 0x180067300 (-PearlRectMayHaveChanged@XamlLauncher@@UEAAJPEAUHMONITOR__@@@Z.c)
 * Callees:
 *     ?_NotifySpeechTextInputHeightChange@CCortanaExperienceManager@@AEAAJXZ @ 0x1800196B4 (-_NotifySpeechTextInputHeightChange@CCortanaExperienceManager@@AEAAJXZ.c)
 *     ?PositionCortanaWindow@CCortanaExperienceManager@@AEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180047EB0 (-PositionCortanaWindow@CCortanaExperienceManager@@AEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CCortanaExperienceManager::PearlRectMayHaveChanged(CCortanaExperienceManager *this)
{
  int v2; // eax
  unsigned int v3; // ebx
  int v5; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  CCortanaExperienceManager::_NotifySpeechTextInputHeightChange(this);
  v2 = CCortanaExperienceManager::PositionCortanaWindow(this, (CCortanaExperienceManager *)((char *)this + 384));
  v3 = v2;
  if ( v2 < 0 )
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x537,
      (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
      (const char *)(unsigned int)v2,
      v5);
  return v3;
}
