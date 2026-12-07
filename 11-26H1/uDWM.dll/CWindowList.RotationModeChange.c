/*
 * XREFs of ?RotationModeChange@CWindowList@@AEAAJPEBUMILCMD_DWM_REDIRECTION_NOTIFYROTATIONMODECHANGE@@@Z
 * Callers:
 *     ?ProcessAsyncDwmMessage@CWindowList@@UEAAJW4DWMCMD@@PEBXI_N@Z
 * Callees:
 *     ??1?$CGuard@VCDwmCS@@@@QEAA@XZ
 *     ?AbortAllAnimations@CAnimationScheduler@@QEAAXXZ
 *     ?AbortAnimation@CLoginTransition@@QEAAXXZ
 *     ?CheckAnyPreference@CDesktopManager@@SA_NK@Z
 *     ?CommitDwmChannel@CCompositor@@QEAAJXZ
 *     ?GetCurrent@TransitionManager@Transitions@Udwm@winrt@@SAPEAV1234@XZ
 *     ?IsWindowAnimationEnabled@CDesktopManager@@SA_NXZ
 *     ?PostTransition@TransitionManager@Transitions@Udwm@winrt@@QEAAXW4ShellTransitionType@234@@Z
 *     ?PreTransition@TransitionManager@Transitions@Udwm@winrt@@QEAAXW4ShellTransitionType@234@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWindowList::RotationModeChange(
        CWindowList *this,
        const struct MILCMD_DWM_REDIRECTION_NOTIFYROTATIONMODECHANGE *a2)
{
  CLoginTransition *v4; // rcx
  int v5; // eax
  unsigned int v6; // ebx
  struct winrt::Udwm::Transitions::TransitionManager *Current; // rax
  const char *v8; // r9
  struct winrt::Udwm::Transitions::TransitionManager *v10; // rax
  const char *v11; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned int v13; // [rsp+40h] [rbp+18h]
  _RTL_CRITICAL_SECTION *v14; // [rsp+48h] [rbp+20h] BYREF

  v14 = &CDesktopManager::s_csDwmInstance;
  EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
  if ( !CDesktopManager::IsWindowAnimationEnabled() || (unsigned __int8)CDesktopManager::CheckAnyPreference(0x10u) )
  {
    LeaveCriticalSection(&CDesktopManager::s_csDwmInstance);
  }
  else
  {
    if ( *((_DWORD *)a2 + 1) )
    {
      CAnimationScheduler::AbortAllAnimations(*((CAnimationScheduler **)CDesktopManager::s_pDesktopManagerInstance + 23));
      v4 = (CLoginTransition *)*((_QWORD *)this + 72);
      if ( v4 )
      {
        CLoginTransition::AbortAnimation(v4);
      }
      v5 = CCompositor::CommitDwmChannel(*((CCompositor **)CDesktopManager::s_pDesktopManagerInstance + 6));
      v6 = v5;
      if ( v5 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          7861LL,
          (__int64)"clientcore\\windows\\dwm\\udwm\\windowlist.cpp",
          (const char *)(unsigned int)v5);
LABEL_8:
        CGuard<CDwmCS>::~CGuard<CDwmCS>(&v14);
        return v6;
      }
      try
      {
        Current = winrt::Udwm::Transitions::TransitionManager::GetCurrent();
        winrt::Udwm::Transitions::TransitionManager::PreTransition(Current);
      }
      catch ( ... )
      {
        v6 = wil::details::in1diag3::Return_CaughtException(
               retaddr,
               (void *)0x1EBA,
               (unsigned int)"clientcore\\windows\\dwm\\udwm\\windowlist.cpp",
               v8);
        goto LABEL_8;
      }
    }
    else
    {
      try
      {
        v10 = winrt::Udwm::Transitions::TransitionManager::GetCurrent();
        winrt::Udwm::Transitions::TransitionManager::PostTransition(v10, 1);
      }
      catch ( ... )
      {
        v13 = wil::details::in1diag3::Return_CaughtException(
                retaddr,
                (void *)0x1EC1,
                (unsigned int)"clientcore\\windows\\dwm\\udwm\\windowlist.cpp",
                v11);
        CGuard<CDwmCS>::~CGuard<CDwmCS>(&v14);
        return v13;
      }
    }
    CGuard<CDwmCS>::~CGuard<CDwmCS>(&v14);
  }
  return 0LL;
}
