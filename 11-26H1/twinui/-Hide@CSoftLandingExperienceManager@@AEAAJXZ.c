/*
 * XREFs of ?Hide@CSoftLandingExperienceManager@@AEAAJXZ @ 0x180201A78
 * Callers:
 *     ?TransitionToState@CSoftLandingExperienceManager@@AEAAJW4SoftLandingViewState@1@@Z @ 0x180206D60 (-TransitionToState@CSoftLandingExperienceManager@@AEAAJW4SoftLandingViewState@1@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?DestroyView@CSingleViewShellExperience@@QEAAJXZ @ 0x1800BEF28 (-DestroyView@CSingleViewShellExperience@@QEAAJXZ.c)
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1800FBF9C (-WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop.c)
 *     ?SetFocusToAnchorUI@CSoftLandingExperienceManager@@AEAAXXZ @ 0x180205878 (-SetFocusToAnchorUI@CSoftLandingExperienceManager@@AEAAXXZ.c)
 */

__int64 __fastcall CSoftLandingExperienceManager::Hide(
        CSoftLandingExperienceManager *this,
        struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *a2)
{
  int (__fastcall ***v3)(ExperienceManagerUtils *, GUID *, __int64 *); // rcx
  HWND v4; // rdi
  int v5; // eax
  unsigned int v6; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = (int (__fastcall ***)(ExperienceManagerUtils *, GUID *, __int64 *))*((_QWORD *)this + 16);
  if ( v3 )
  {
    v4 = (HWND)ExperienceManagerUtils::WindowFromViewWrapper(v3, a2);
    if ( v4 )
    {
      if ( GetForegroundWindow() == v4 )
        CSoftLandingExperienceManager::SetFocusToAnchorUI(this);
    }
  }
  v5 = CSingleViewShellExperience::DestroyView((CSoftLandingExperienceManager *)((char *)this + 104), a2);
  v6 = v5;
  if ( v5 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x28E,
      (int)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
      (const char *)(unsigned int)v5);
  return v6;
}
