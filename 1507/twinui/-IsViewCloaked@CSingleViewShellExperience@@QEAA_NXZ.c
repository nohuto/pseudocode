/*
 * XREFs of ?IsViewCloaked@CSingleViewShellExperience@@QEAA_NXZ @ 0x180250FFC
 * Callers:
 *     ?IsWindowFullyVisible@CStartExperienceManager@@UEAAJPEAE@Z @ 0x180069520 (-IsWindowFullyVisible@CStartExperienceManager@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?IsWindowCloaked@CSingleViewShellExperience@@AEAA_NPEAUHWND__@@@Z @ 0x180018A90 (-IsWindowCloaked@CSingleViewShellExperience@@AEAA_NPEAUHWND__@@@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x180071C24 (-WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop.c)
 */

char __fastcall CSingleViewShellExperience::IsViewCloaked(
        CSingleViewShellExperience *this,
        struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *a2)
{
  ExperienceManagerUtils *v2; // rcx
  char v3; // bl
  __int64 v4; // r9
  __int64 v5; // rdx
  HWND v6; // rax
  CSingleViewShellExperience *v7; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (ExperienceManagerUtils *)*((_QWORD *)this + 4);
  v3 = 1;
  if ( v2 )
  {
    v6 = (HWND)ExperienceManagerUtils::WindowFromViewWrapper(v2, a2);
    if ( v6 )
      return CSingleViewShellExperience::IsWindowCloaked(v7, v6);
    v4 = 2147943800LL;
    v5 = 246LL;
  }
  else
  {
    v4 = 2147549183LL;
    v5 = 244LL;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v5,
    (__int64)"shell\\twinui\\experiencemanagers\\lib\\singleviewexperience.cpp",
    (const char *)v4);
  return v3;
}
