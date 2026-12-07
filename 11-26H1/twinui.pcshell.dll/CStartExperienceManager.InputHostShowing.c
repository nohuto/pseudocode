/*
 * XREFs of ?InputHostShowing@CStartExperienceManager@@UEAAJPEAUHWND__@@PEAUtagRECT@@W4IHM_DISPLAY_MODE@@11@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?IsViewVisible@CStartExperienceManager@@AEBA_NXZ
 *     ?PositionMenu@CStartExperienceManager@@AEAAJPEAVCSingleViewShellExperience@@W4PositionMenuFlags@1@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CStartExperienceManager::InputHostShowing(__int64 a1, __int64 a2, _DWORD *a3, int a4)
{
  _DWORD *v4; // rcx
  int v5; // edx
  int v6; // r9d
  int v7; // r10d
  __int64 v8; // rcx
  __int64 v9; // r11
  int v10; // eax
  unsigned int v11; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = (_DWORD *)(a1 - 72);
  if ( a4 == 3 )
  {
    v5 = a3[1];
    v6 = a3[2];
    v7 = a3[3];
    v4[188] = *a3;
    v4[189] = v5;
    v4[190] = v6;
    v4[191] = v7;
  }
  else
  {
    *((_OWORD *)v4 + 47) = 0LL;
  }
  if ( !CStartExperienceManager::IsViewVisible((CStartExperienceManager *)v4) )
  {
    return 0LL;
  }
  v10 = CStartExperienceManager::PositionMenu(v8, v9 + 248, 1);
  v11 = v10;
  if ( v10 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    1579LL,
    (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp",
    (const char *)(unsigned int)v10);
  return v11;
}
