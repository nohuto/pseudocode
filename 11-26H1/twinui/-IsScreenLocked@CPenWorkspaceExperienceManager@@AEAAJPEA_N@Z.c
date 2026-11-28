/*
 * XREFs of ?IsScreenLocked@CPenWorkspaceExperienceManager@@AEAAJPEA_N@Z @ 0x1801E8E54
 * Callers:
 *     ?HideRemember@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x1801E896C (-HideRemember@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 *     ?ShowRemember@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x1801EC7DC (-ShowRemember@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800F7C90 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall CPenWorkspaceExperienceManager::IsScreenLocked(CPenWorkspaceExperienceManager *this, bool *a2)
{
  const char *v3; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int pvParam; // [rsp+30h] [rbp+8h] BYREF
  int pvParam_4; // [rsp+34h] [rbp+Ch]

  pvParam_4 = HIDWORD(this);
  pvParam = 0;
  if ( !SystemParametersInfoW(0xAAu, 0, &pvParam, 0) )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x8FB,
             (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
             v3);
  *a2 = pvParam != 0;
  return 0LL;
}
