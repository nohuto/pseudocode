/*
 * XREFs of ?OnViewShown@CSoftLandingExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?RegisterForRawInput@CSoftLandingExperienceManager@@AEAAJ_N@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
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
  {
    return 0LL;
  }
  v3 = CSoftLandingExperienceManager::RegisterForRawInput(v2, 1);
  v4 = v3;
  if ( v3 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    2055LL,
    (__int64)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
    (const char *)(unsigned int)v3);
  return v4;
}
