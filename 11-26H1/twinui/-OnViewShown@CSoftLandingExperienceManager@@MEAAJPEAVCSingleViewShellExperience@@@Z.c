/*
 * XREFs of ?OnViewShown@CSoftLandingExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180203D00
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RegisterForRawInput@CSoftLandingExperienceManager@@AEAAJ_N@Z @ 0x180204B3C (-RegisterForRawInput@CSoftLandingExperienceManager@@AEAAJ_N@Z.c)
 */

__int64 __fastcall CSoftLandingExperienceManager::OnViewShown(
        CSoftLandingExperienceManager *this,
        struct CSingleViewShellExperience *a2)
{
  CSoftLandingExperienceManager *v2; // rcx
  int v3; // eax
  unsigned int v4; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (CSoftLandingExperienceManager *)((char *)this - 88);
  if ( *((_DWORD *)v2 + 80) != 1 )
    return 0LL;
  v3 = CSoftLandingExperienceManager::RegisterForRawInput(v2, 1);
  v4 = v3;
  if ( v3 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x807,
    (int)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
    (const char *)(unsigned int)v3);
  return v4;
}
