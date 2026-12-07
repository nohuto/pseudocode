/*
 * XREFs of ?SetZBand@CToastCenterExperienceManager@@AEAAJXZ
 * Callers:
 *     ?OnIdleStateFlagsChanged@CToastCenterExperienceManager@@UEAAJW4SESSION_IDLE_STATE_FLAGS@@@Z
 *     ?OnViewUncloaking@CToastCenterExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetWindowBand@CSingleViewShellExperience@@QEAAJW4ZBID@@@Z
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 */

__int64 __fastcall CToastCenterExperienceManager::SetZBand(ExperienceManagerUtils **this)
{
  char *v2; // rcx
  int v3; // eax
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v4; // rdx
  unsigned int v5; // edi
  HWND v7; // rax
  const char *v8; // r9
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v2 = (char *)(this + 13);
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
      1287LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\toastcenterexperiencemanager.cpp",
      (const char *)(unsigned int)v3);
    return v5;
  }
  v7 = (HWND)ExperienceManagerUtils::WindowFromViewWrapper(this[16], v4);
  if ( v7 && !SetWindowPos(v7, (HWND)1, 0, 0, 0, 0, 0x13u) )
  {
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x50D,
             (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\toastcenterexperiencemanager.cpp",
             v8);
  }
  else
  {
    return 0LL;
  }
}
