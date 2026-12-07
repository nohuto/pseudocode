/*
 * XREFs of ?MoveToZBand@CPenWorkspaceExperienceManager@@AEAAJW4ZBID@@@Z
 * Callers:
 *     ?HideRemember@CPenWorkspaceExperienceManager@@AEAAJXZ
 *     ?ShowRemember@CPenWorkspaceExperienceManager@@AEAAJXZ
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetWindowBand@CSingleViewShellExperience@@QEAAJW4ZBID@@@Z
 */

__int64 __fastcall CPenWorkspaceExperienceManager::MoveToZBand(__int64 a1)
{
  __int64 v1; // rcx
  int v2; // ebx
  __int64 v3; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = a1 + 144;
  if ( !*(_QWORD *)(v1 + 24) )
  {
    v2 = -2147418113;
    v3 = 2144LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v3,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
      (const char *)(unsigned int)v2);
    return (unsigned int)v2;
  }
  v2 = CSingleViewShellExperience::SetWindowBand(v1);
  if ( v2 < 0 )
  {
    v3 = 2145LL;
    goto LABEL_3;
  }
  return 0LL;
}
