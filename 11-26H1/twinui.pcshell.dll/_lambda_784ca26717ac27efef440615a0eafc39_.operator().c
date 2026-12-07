/*
 * XREFs of _lambda_784ca26717ac27efef440615a0eafc39_::operator()
 * Callers:
 *     ?BuildAdditionalArgsString@CortanaDesktopExperienceView@@AEAAJPEAUHMONITOR__@@HPEAPEAUHSTRING__@@@Z
 * Callees:
 *     ?GetStuckPlace@CortanaDesktopExperienceView@@AEAAJPEAUHMONITOR__@@PEAW4EDGEUI_TRAYSTUCKPLACE@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall lambda_784ca26717ac27efef440615a0eafc39_::operator()(__int64 a1)
{
  HMONITOR *v1; // rdx
  int StuckPlace; // eax
  unsigned int v4; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v7; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(HMONITOR **)(a1 + 8);
  v7 = 0;
  StuckPlace = CortanaDesktopExperienceView::GetStuckPlace(
                 *(CortanaDesktopExperienceView **)a1,
                 *v1,
                 (enum EDGEUI_TRAYSTUCKPLACE *)&v7);
  v4 = StuckPlace;
  if ( StuckPlace >= 0 )
  {
    if ( v7 == 3 )
    {
      **(_BYTE **)(a1 + 16) = 1;
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1808LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\cortanadesktopexperienceview.cpp",
      (const char *)(unsigned int)StuckPlace);
    return v4;
  }
}
