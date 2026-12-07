/*
 * XREFs of ?SetZBand@CControlCenterExperienceManager@@AEAAJXZ
 * Callers:
 *     ?OnViewCreated@CControlCenterExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetWindowBand@CSingleViewShellExperience@@QEAAJW4ZBID@@@Z
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 */

__int64 __fastcall CControlCenterExperienceManager::SetZBand(ExperienceManagerUtils **this)
{
  char *v2; // rcx
  int v3; // eax
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v4; // rdx
  unsigned int v5; // ebx
  HWND v7; // rax
  const char *v8; // r9
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v2 = (char *)(this + 15);
  if ( !*((_QWORD *)v2 + 3) )
  {
    return 0LL;
  }
  v3 = CSingleViewShellExperience::SetWindowBand((__int64)v2);
  v5 = v3;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1716LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\controlcenterexperiencemanager.cpp",
      (const char *)(unsigned int)v3);
    return v5;
  }
  v7 = (HWND)ExperienceManagerUtils::WindowFromViewWrapper(this[18], v4);
  if ( v7 && !SetWindowPos(v7, HWND_MESSAGE|0x2LL, 0, 0, 0, 0, 0x13u) )
  {
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x6BA,
             (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\controlcenterexperiencemanager.cpp",
             v8);
  }
  else
  {
    return 0LL;
  }
}
