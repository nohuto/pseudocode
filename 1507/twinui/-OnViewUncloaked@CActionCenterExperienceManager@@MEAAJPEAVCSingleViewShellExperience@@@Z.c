/*
 * XREFs of ?OnViewUncloaked@CActionCenterExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1800677E0
 * Callers:
 *     ?ShowView@CSingleViewShellExperience@@AEAAJW4ShowOptions@1@@Z @ 0x18006E3B8 (-ShowView@CSingleViewShellExperience@@AEAAJW4ShowOptions@1@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsSoftLandingState@CActionCenterExperienceManager@@CA_NW4ActionCenterViewState@1@@Z @ 0x180062E74 (-IsSoftLandingState@CActionCenterExperienceManager@@CA_NW4ActionCenterViewState@1@@Z.c)
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x180071C24 (-WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop.c)
 *     ?IsTabletMode@TabletModeHelpers@@YA_NXZ @ 0x1800EE83C (-IsTabletMode@TabletModeHelpers@@YA_NXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801CC56C (-Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall CActionCenterExperienceManager::OnViewUncloaked(
        CActionCenterExperienceManager *this,
        struct CSingleViewShellExperience *a2)
{
  TabletModeHelpers *v3; // rcx
  struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *v5; // rdx
  HWND v6; // rbx
  HWND Window; // rax
  const char *v8; // r9
  int v9; // eax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( !CActionCenterExperienceManager::IsSoftLandingState(*((_DWORD *)this + 48))
    || TabletModeHelpers::IsTabletMode(v3) )
  {
    return 0LL;
  }
  v6 = ExperienceManagerUtils::WindowFromViewWrapper(*((ExperienceManagerUtils **)this + 5), v5);
  Window = GetWindow(*((HWND *)this + 46), 3u);
  if ( SetWindowPos(v6, Window, 0, 0, 0, 0, 0x641Bu) )
  {
    v9 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 4) + 48LL))(
           *((_QWORD *)this + 4),
           *((_QWORD *)this + 46));
    if ( v9 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x504,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp",
        (const char *)(unsigned int)v9);
    return 0LL;
  }
  return wil::details::in1diag3::Return_GetLastErrorPreRelease(
           retaddr,
           (void *)0x501,
           (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp",
           v8);
}
