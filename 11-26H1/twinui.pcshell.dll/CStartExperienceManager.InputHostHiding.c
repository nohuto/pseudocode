/*
 * XREFs of ?InputHostHiding@CStartExperienceManager@@UEAAJPEAUHWND__@@W4IHM_DISPLAY_MODE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEmpty@CRect@Geometry@@QEBA_NXZ
 *     ?IsViewVisible@CStartExperienceManager@@AEBA_NXZ
 *     ?PositionMenu@CStartExperienceManager@@AEAAJPEAVCSingleViewShellExperience@@W4PositionMenuFlags@1@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CStartExperienceManager::InputHostHiding(__int64 a1)
{
  __int64 v1; // r8
  __int64 v2; // rcx
  __int64 v3; // r8
  int v4; // eax
  unsigned int v5; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( Geometry::CRect::IsEmpty((Geometry::CRect *)(a1 + 680)) )
  {
    return 0LL;
  }
  *(_OWORD *)(v1 - 72 + 752) = 0LL;
  if ( !CStartExperienceManager::IsViewVisible((CStartExperienceManager *)(v1 - 72)) )
  {
    return 0LL;
  }
  v4 = CStartExperienceManager::PositionMenu(v2, v3 + 248, 1);
  v5 = v4;
  if ( v4 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    1591LL,
    (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp",
    (const char *)(unsigned int)v4);
  return v5;
}
